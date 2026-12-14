#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d7abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7abbu, 5u, 0xae5f79b8ull, 0x0ull);
    c->r[0] = 0xae5f79u;  /* 009d7abb MOV EAX,0xae5f79 */
    s3_instruction(c, 0x009d7ac0u, 5u, 0x890d3e8ull, 0x0ull);
    {   /* 009d7ac0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ac5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d7ac5u);
    s3_instruction(c, 0x009d7ac5u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 009d7ac5 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x009d7acbu, 1u, 0x53ull, 0x0ull);
    {   /* 009d7acb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7accu, 1u, 0x56ull, 0x0ull);
    {   /* 009d7acc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7acdu, 1u, 0x57ull, 0x0ull);
    {   /* 009d7acd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7aceu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7ace LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7ad1u, 2u, 0x16aull, 0x0ull);
    {   /* 009d7ad1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ad4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d7ad4 MOV ESI,ECX */
    s3_instruction(c, 0x009d7ad6u, 5u, 0xfffb2c2ce8ull, 0x0ull);
    {   /* 009d7ad6 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7adbu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009d7adbu);
    s3_instruction(c, 0x009d7adbu, 1u, 0x59ull, 0x0ull);
    {   /* 009d7adb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7adcu, 1u, 0x59ull, 0x0ull);
    {   /* 009d7adc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7addu, 2u, 0x30ffull, 0x0ull);
    {   /* 009d7add PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7adfu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 009d7adf LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009d7ae5u, 5u, 0xffa50dede8ull, 0x0ull);
    {   /* 009d7ae5 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7aeau);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x009d7aeau);
    s3_instruction(c, 0x009d7aeau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d7aea LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7aedu, 5u, 0xffa83ffce8ull, 0x0ull);
    {   /* 009d7aed CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7af2u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x009d7af2u);
    s3_instruction(c, 0x009d7af2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7af2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7af5u, 2u, 0x226aull, 0x0ull);
    {   /* 009d7af5 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7af7u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7af8u, 5u, 0xfffb2c0ae8ull, 0x0ull);
    {   /* 009d7af8 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7afdu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009d7afdu);
    s3_instruction(c, 0x009d7afdu, 1u, 0x59ull, 0x0ull);
    {   /* 009d7afd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7afeu, 1u, 0x59ull, 0x0ull);
    {   /* 009d7afe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7affu, 2u, 0x30ffull, 0x0ull);
    {   /* 009d7aff PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b01u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 009d7b01 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x009d7b07u, 5u, 0xffa50dcbe8ull, 0x0ull);
    {   /* 009d7b07 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b0cu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x009d7b0cu);
    s3_instruction(c, 0x009d7b0cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d7b0c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7b0fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d7b0f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7b11u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7b11 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7b13u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7b1b; }  /* 009d7b13 JE 0x9d7b1b */
    s3_instruction(c, 0x009d7b15u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7b15 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7b17u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b18u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7b18 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7b1bu);
L_009d7b1b: ;
    s3_instruction(c, 0x009d7b1bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7b1b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7b1eu, 1u, 0x53ull, 0x0ull);
    {   /* 009d7b1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b20u, 5u, 0xfffb2be2e8ull, 0x0ull);
    {   /* 009d7b20 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b25u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009d7b25u);
    s3_instruction(c, 0x009d7b25u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7b25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7b26u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7b26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7b27u, 2u, 0x30ffull, 0x0ull);
    {   /* 009d7b27 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b29u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 009d7b29 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009d7b2fu, 5u, 0xffa50da3e8ull, 0x0ull);
    {   /* 009d7b2f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b34u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x009d7b34u);
    s3_instruction(c, 0x009d7b34u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d7b34 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7b37u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7b37 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7b39u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7b41; }  /* 009d7b39 JE 0x9d7b41 */
    s3_instruction(c, 0x009d7b3bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d7b3b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7b3du, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b3eu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d7b3e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7b41u);
L_009d7b41: ;
    s3_instruction(c, 0x009d7b41u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009d7b41 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009d7b46u, 1u, 0x57ull, 0x0ull);
    {   /* 009d7b46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b47u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009d7b47 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d7b4au, 5u, 0xffa2b436e8ull, 0x0ull);
    {   /* 009d7b4a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b4fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d7b4fu);
    s3_instruction(c, 0x009d7b4fu, 1u, 0x57ull, 0x0ull);
    {   /* 009d7b4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009d7b50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d7b53u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d7b53 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d7b56u, 5u, 0xffa2b42ae8ull, 0x0ull);
    {   /* 009d7b56 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b5bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d7b5bu);
    s3_instruction(c, 0x009d7b5bu, 1u, 0x53ull, 0x0ull);
    {   /* 009d7b5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b5cu, 1u, 0x53ull, 0x0ull);
    {   /* 009d7b5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b5du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d7b5d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d7b60u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b61u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d7b61 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d7b64u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b65u, 1u, 0x51ull, 0x0ull);
    {   /* 009d7b65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b66u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d7b66 MOV EAX,ESP */
    s3_instruction(c, 0x009d7b68u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d7b68 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d7b6bu, 5u, 0x107468ull, 0x0ull);
    {   /* 009d7b6b PUSH 0x1074 */
        uint32_t v_ = 0x1074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b70u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b71u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d7b71 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d7b75u, 5u, 0xffdc6c8be8ull, 0x0ull);
    {   /* 009d7b75 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b7au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d7b7au);
    s3_instruction(c, 0x009d7b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7b7a MOV ECX,EAX */
    s3_instruction(c, 0x009d7b7cu, 5u, 0xffa2e711e8ull, 0x0ull);
    {   /* 009d7b7c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b81u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d7b81u);
    s3_instruction(c, 0x009d7b81u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d7b81 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d7b84u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7b85u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d7b85 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d7b89u, 5u, 0xffa2e8e4e8ull, 0x0ull);
    {   /* 009d7b89 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b8eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d7b8eu);
    s3_instruction(c, 0x009d7b8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7b8e MOV ECX,EAX */
    s3_instruction(c, 0x009d7b90u, 5u, 0xffa2aaebe8ull, 0x0ull);
    {   /* 009d7b90 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b95u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d7b95u);
    s3_instruction(c, 0x009d7b95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7b95 MOV ECX,EAX */
    s3_instruction(c, 0x009d7b97u, 5u, 0xffa2bef7e8ull, 0x0ull);
    {   /* 009d7b97 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7b9cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d7b9cu);
    s3_instruction(c, 0x009d7b9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7b9c MOV ECX,EAX */
    s3_instruction(c, 0x009d7b9eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d7b9e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d7ba2u, 5u, 0xffa2b70be8ull, 0x0ull);
    {   /* 009d7ba2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ba7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d7ba7u);
    s3_instruction(c, 0x009d7ba7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7ba7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7baau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7baa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7badu, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 009d7bad LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x009d7bb3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7bb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7bb4u, 5u, 0xffa4696ee8ull, 0x0ull);
    {   /* 009d7bb4 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7bb9u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009d7bb9u);
    s3_instruction(c, 0x009d7bb9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7bb9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7bbbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d7bca; }  /* 009d7bbb JGE 0x9d7bca */
    s3_instruction(c, 0x009d7bbdu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d7bbd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d7bc2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7bca; }  /* 009d7bc2 JE 0x9d7bca */
    s3_instruction(c, 0x009d7bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7bc5u, 5u, 0x8821ae8ull, 0x0ull);
    {   /* 009d7bc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7bcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d7bcau);
L_009d7bca: ;
    s3_instruction(c, 0x009d7bcau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d7bca LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d7bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7bceu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d7bce MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d7bd2u, 5u, 0xffa2ad46e8ull, 0x0ull);
    {   /* 009d7bd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7bd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d7bd7u);
    s3_instruction(c, 0x009d7bd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7bd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7bd9u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7bd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7bdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d7be2; }  /* 009d7bda JGE 0x9d7be2 */
    s3_instruction(c, 0x009d7bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7bddu, 5u, 0x88202e8ull, 0x0ull);
    {   /* 009d7bdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7be2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d7be2u);
L_009d7be2: ;
    s3_instruction(c, 0x009d7be2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d7be2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7be6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009d7be6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d7be9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7beau, 5u, 0xffa2ad2ee8ull, 0x0ull);
    {   /* 009d7bea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7befu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d7befu);
    s3_instruction(c, 0x009d7befu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7bef CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7bf1u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7bf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7bf2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d7bfa; }  /* 009d7bf2 JGE 0x9d7bfa */
    s3_instruction(c, 0x009d7bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7bf5u, 5u, 0x881eae8ull, 0x0ull);
    {   /* 009d7bf5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7bfau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d7bfau);
L_009d7bfa: ;
    s3_instruction(c, 0x009d7bfau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d7bfa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7bfeu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d7bfe LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d7c01u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7c01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c02u, 5u, 0xffa2ad16e8ull, 0x0ull);
    {   /* 009d7c02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d7c07u);
    s3_instruction(c, 0x009d7c07u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7c07 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7c09u, 1u, 0x59ull, 0x0ull);
    {   /* 009d7c09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d7c0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d7c12; }  /* 009d7c0a JGE 0x9d7c12 */
    s3_instruction(c, 0x009d7c0cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7c0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c0du, 5u, 0x881d2e8ull, 0x0ull);
    {   /* 009d7c0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d7c12u);
L_009d7c12: ;
    s3_instruction(c, 0x009d7c12u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009d7c12 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009d7c15u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 009d7c15 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x009d7c1cu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009d7c1c MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009d7c1fu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009d7c1f MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009d7c22u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7c22 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7c25u, 5u, 0x107568ull, 0x0ull);
    {   /* 009d7c25 PUSH 0x1075 */
        uint32_t v_ = 0x1075u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c2au, 1u, 0x50ull, 0x0ull);
    {   /* 009d7c2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c2bu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009d7c2b MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7c32u, 5u, 0xffdc6bcee8ull, 0x0ull);
    {   /* 009d7c32 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c37u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d7c37u);
    s3_instruction(c, 0x009d7c37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7c37 MOV ECX,EAX */
    s3_instruction(c, 0x009d7c39u, 5u, 0xffa2e638e8ull, 0x0ull);
    {   /* 009d7c39 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c3eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009d7c3eu);
    s3_instruction(c, 0x009d7c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c3fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d7c3f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d7c42u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d7c42 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d7c46u, 5u, 0xffa45348e8ull, 0x0ull);
    {   /* 009d7c46 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c4bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d7c4bu);
    s3_instruction(c, 0x009d7c4bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d7c4b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7c4eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7c4e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7c52u, 5u, 0xffa2aa07e8ull, 0x0ull);
    {   /* 009d7c52 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c57u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d7c57u);
    s3_instruction(c, 0x009d7c57u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 009d7c57 MOV EBX,0x5a4 */
    s3_instruction(c, 0x009d7c5cu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 009d7c5c MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x009d7c61u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7c61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c62u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d7c62 MOV ECX,EDI */
    s3_instruction(c, 0x009d7c64u, 5u, 0xffa2b3fce8ull, 0x0ull);
    {   /* 009d7c64 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c69u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d7c69u);
    TAIL_FN(009d7c69); return;
}
void fn_009d7c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7c69u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7c69 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7c6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7c6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7c6eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d7c6e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d7c72u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7c7d; }  /* 009d7c72 JE 0x9d7c7d */
    s3_instruction(c, 0x009d7c74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7c74 MOV ECX,EAX */
    s3_instruction(c, 0x009d7c76u, 5u, 0xffa4dc69e8ull, 0x0ull);
    {   /* 009d7c76 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c7bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009d7c7bu);
    s3_instruction(c, 0x009d7c7bu, 2u, 0x2ebull, 0x0ull);
    goto L_009d7c7f;  /* 009d7c7b JMP 0x9d7c7f */
L_009d7c7d: ;
    s3_instruction(c, 0x009d7c7du, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7c7d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7c7f: ;
    s3_instruction(c, 0x009d7c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c80u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009d7c80 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009d7c86u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7c86 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7c8au, 5u, 0xffa50870e8ull, 0x0ull);
    {   /* 009d7c8a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7c8fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009d7c8fu);
    s3_instruction(c, 0x009d7c8fu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 009d7c8f MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009d7c95u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d7c95 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7c97u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009d7c97 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d7c9au, 1u, 0x52ull, 0x0ull);
    {   /* 009d7c9a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c9bu, 2u, 0x6aull, 0x0ull);
    {   /* 009d7c9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7c9du, 5u, 0x11768ull, 0x0ull);
    {   /* 009d7c9d PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ca2u, 2u, 0x6d6aull, 0x0ull);
    {   /* 009d7ca2 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ca4u, 5u, 0x7d068ull, 0x0ull);
    {   /* 009d7ca4 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ca9u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7ca9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7caau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d7caa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7cadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7cadu);
    s3_instruction(c, 0x009d7cadu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7cad LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7cb0u, 5u, 0x107668ull, 0x0ull);
    {   /* 009d7cb0 PUSH 0x1076 */
        uint32_t v_ = 0x1076u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7cb6u, 5u, 0xffdc6b4ae8ull, 0x0ull);
    {   /* 009d7cb6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7cbbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d7cbbu);
    s3_instruction(c, 0x009d7cbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7cbb MOV ECX,EAX */
    s3_instruction(c, 0x009d7cbdu, 5u, 0xffa2e5b4e8ull, 0x0ull);
    {   /* 009d7cbd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7cc2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009d7cc2u);
    s3_instruction(c, 0x009d7cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7cc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d7cc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d7cc6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d7cc6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d7ccau, 5u, 0xffa452c4e8ull, 0x0ull);
    {   /* 009d7cca CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ccfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d7ccfu);
    s3_instruction(c, 0x009d7ccfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d7ccf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7cd2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7cd2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7cd6u, 5u, 0xffa2a983e8ull, 0x0ull);
    {   /* 009d7cd6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7cdbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d7cdbu);
    s3_instruction(c, 0x009d7cdbu, 1u, 0x53ull, 0x0ull);
    {   /* 009d7cdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7cdcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d7cdc MOV ECX,EDI */
    s3_instruction(c, 0x009d7cdeu, 5u, 0xffa2b382e8ull, 0x0ull);
    {   /* 009d7cde CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ce3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d7ce3u);
    s3_instruction(c, 0x009d7ce3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7ce3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7ce6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7ce6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7ce8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d7ce8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d7cecu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7cf7; }  /* 009d7cec JE 0x9d7cf7 */
    s3_instruction(c, 0x009d7ceeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7cee MOV ECX,EAX */
    s3_instruction(c, 0x009d7cf0u, 5u, 0xffa4dbefe8ull, 0x0ull);
    {   /* 009d7cf0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7cf5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009d7cf5u);
    s3_instruction(c, 0x009d7cf5u, 2u, 0x2ebull, 0x0ull);
    goto L_009d7cf9;  /* 009d7cf5 JMP 0x9d7cf9 */
L_009d7cf7: ;
    s3_instruction(c, 0x009d7cf7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7cf7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7cf9: ;
    s3_instruction(c, 0x009d7cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7cfau, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009d7cfa LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009d7d00u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7d00 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7d04u, 5u, 0xffa507f6e8ull, 0x0ull);
    {   /* 009d7d04 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d09u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009d7d09u);
    s3_instruction(c, 0x009d7d09u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 009d7d09 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d7d0fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d7d0f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7d11u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009d7d11 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d7d14u, 1u, 0x52ull, 0x0ull);
    {   /* 009d7d14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d15u, 2u, 0x6aull, 0x0ull);
    {   /* 009d7d15 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d17u, 5u, 0x11768ull, 0x0ull);
    {   /* 009d7d17 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d1cu, 2u, 0x386aull, 0x0ull);
    {   /* 009d7d1c PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d1eu, 5u, 0x7d168ull, 0x0ull);
    {   /* 009d7d1e PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d23u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7d23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d24u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d7d24 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7d27u);
    TAIL_FN(009d7d27); return;
}
void fn_009d7d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7d27u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7d27 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7d2au, 5u, 0x107768ull, 0x0ull);
    {   /* 009d7d2a PUSH 0x1077 */
        uint32_t v_ = 0x1077u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d30u, 5u, 0xffdc6ad0e8ull, 0x0ull);
    {   /* 009d7d30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d7d35u);
    s3_instruction(c, 0x009d7d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7d35 MOV ECX,EAX */
    s3_instruction(c, 0x009d7d37u, 5u, 0xffa2e53ae8ull, 0x0ull);
    {   /* 009d7d37 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d3cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009d7d3cu);
    s3_instruction(c, 0x009d7d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d3du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d7d3d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d7d40u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009d7d40 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009d7d44u, 5u, 0xffa4524ae8ull, 0x0ull);
    {   /* 009d7d44 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d49u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d7d49u);
    s3_instruction(c, 0x009d7d49u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d7d49 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7d4cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7d4c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7d50u, 5u, 0xffa2a909e8ull, 0x0ull);
    {   /* 009d7d50 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d55u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d7d55u);
    s3_instruction(c, 0x009d7d55u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7d55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d56u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d7d56 MOV ECX,EDI */
    s3_instruction(c, 0x009d7d58u, 5u, 0xffa2b308e8ull, 0x0ull);
    {   /* 009d7d58 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d5du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d7d5du);
    s3_instruction(c, 0x009d7d5du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7d5d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7d60u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d7d60 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7d62u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7d62 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7d64u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009d7d64 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009d7d68u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7d73; }  /* 009d7d68 JE 0x9d7d73 */
    s3_instruction(c, 0x009d7d6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7d6a MOV ECX,EAX */
    s3_instruction(c, 0x009d7d6cu, 5u, 0xffa4db73e8ull, 0x0ull);
    {   /* 009d7d6c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d71u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009d7d71u);
    s3_instruction(c, 0x009d7d71u, 2u, 0x2ebull, 0x0ull);
    goto L_009d7d75;  /* 009d7d71 JMP 0x9d7d75 */
L_009d7d73: ;
    s3_instruction(c, 0x009d7d73u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7d73 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7d75: ;
    s3_instruction(c, 0x009d7d75u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d76u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009d7d76 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009d7d7cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7d7c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7d80u, 5u, 0xffa5077ae8ull, 0x0ull);
    {   /* 009d7d80 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7d85u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009d7d85u);
    s3_instruction(c, 0x009d7d85u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 009d7d85 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009d7d8bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d7d8b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7d8du, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009d7d8d LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d7d90u, 1u, 0x52ull, 0x0ull);
    {   /* 009d7d90 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d91u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7d91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d92u, 2u, 0x386aull, 0x0ull);
    {   /* 009d7d92 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d94u, 5u, 0xa868ull, 0x0ull);
    {   /* 009d7d94 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d99u, 5u, 0x7d268ull, 0x0ull);
    {   /* 009d7d99 PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d9eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d7d9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7d9fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d7d9f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7da2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7da2u);
    s3_instruction(c, 0x009d7da2u, 2u, 0x746aull, 0x0ull);
    {   /* 009d7da2 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7da4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d7da4 MOV ECX,EDI */
    s3_instruction(c, 0x009d7da6u, 5u, 0xffa2b2bae8ull, 0x0ull);
    {   /* 009d7da6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7dabu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d7dabu);
    s3_instruction(c, 0x009d7dabu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7dab MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7daeu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d7dae CMP EAX,EBX */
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
    s3_instruction(c, 0x009d7db0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009d7db0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009d7db4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7dbf; }  /* 009d7db4 JE 0x9d7dbf */
    s3_instruction(c, 0x009d7db6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7db6 MOV ECX,EAX */
    s3_instruction(c, 0x009d7db8u, 5u, 0xffafef16e8ull, 0x0ull);
    {   /* 009d7db8 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7dbdu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009d7dbdu);
    s3_instruction(c, 0x009d7dbdu, 2u, 0x2ebull, 0x0ull);
    goto L_009d7dc1;  /* 009d7dbd JMP 0x9d7dc1 */
L_009d7dbf: ;
    s3_instruction(c, 0x009d7dbfu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7dbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7dc1: ;
    s3_instruction(c, 0x009d7dc1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7dc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7dc2u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009d7dc2 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009d7dc8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7dc8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7dccu, 5u, 0xffa507c6e8ull, 0x0ull);
    {   /* 009d7dcc CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7dd1u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009d7dd1u);
    s3_instruction(c, 0x009d7dd1u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009d7dd1 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d7dd7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d7dd7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7dd9u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ddau, 5u, 0xb368ull, 0x0ull);
    {   /* 009d7dda PUSH 0xb3 */
        uint32_t v_ = 0xb3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ddfu, 2u, 0x586aull, 0x0ull);
    {   /* 009d7ddf PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7de1u, 5u, 0xc168ull, 0x0ull);
    {   /* 009d7de1 PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009d7de6); return;
}
void fn_009d7de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7de6u, 2u, 0x36aull, 0x0ull);
    {   /* 009d7de6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7de8u, 2u, 0x16aull, 0x0ull);
    {   /* 009d7de8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7deau, 5u, 0xbb868ull, 0x0ull);
    {   /* 009d7dea PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7defu, 1u, 0x56ull, 0x0ull);
    {   /* 009d7def PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7df0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d7df0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7df3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7df3u);
    s3_instruction(c, 0x009d7df3u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009d7df3 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d7df9u, 7u, 0xa53440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xa5u));  /* 009d7df9 MOV dword ptr [EAX + 0x34],0xa5 */
    s3_instruction(c, 0x009d7e00u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009d7e00 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d7e06u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e07u, 5u, 0xffafffa0e8ull, 0x0ull);
    {   /* 009d7e07 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e0cu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x009d7e0cu);
    s3_instruction(c, 0x009d7e0cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 009d7e0c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009d7e12u, 5u, 0xffaf0f48e8ull, 0x0ull);
    {   /* 009d7e12 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e17u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x009d7e17u);
    s3_instruction(c, 0x009d7e17u, 4u, 0xff984d83ull, 0x0ull);
    {   /* 009d7e17 OR dword ptr [EBP + -0x68],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7e1bu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7e1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7e1du, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 009d7e1d MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x009d7e23u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d7e23 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d7e26u, 2u, 0xc933ull, 0x0ull);
    {   /* 009d7e26 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7e28u, 5u, 0x159768ull, 0x0ull);
    {   /* 009d7e28 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e2du, 1u, 0x50ull, 0x0ull);
    {   /* 009d7e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e2eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009d7e2e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009d7e32u, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 009d7e32 MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x009d7e38u, 7u, 0xff0000009045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xff000000u));  /* 009d7e38 MOV dword ptr [EBP + -0x70],0xff000000 */
    s3_instruction(c, 0x009d7e3fu, 5u, 0xffdc69c1e8ull, 0x0ull);
    {   /* 009d7e3f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e44u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d7e44u);
    s3_instruction(c, 0x009d7e44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7e44 MOV ECX,EAX */
    s3_instruction(c, 0x009d7e46u, 5u, 0xffa2e447e8ull, 0x0ull);
    {   /* 009d7e46 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e4bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d7e4bu);
    s3_instruction(c, 0x009d7e4bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d7e4b MOV EBX,EAX */
    s3_instruction(c, 0x009d7e4du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d7e4d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d7e4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7e4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7e51u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7e5d; }  /* 009d7e51 JE 0x9d7e5d */
    s3_instruction(c, 0x009d7e53u, 3u, 0x8c083ull, 0x0ull);
    {   /* 009d7e53 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x009d7e56u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e57u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009d7e57 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7e5du);
L_009d7e5d: ;
    s3_instruction(c, 0x009d7e5du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009d7e5d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009d7e60u, 5u, 0xffa2af35e8ull, 0x0ull);
    {   /* 009d7e60 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e65u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009d7e65u);
    s3_instruction(c, 0x009d7e65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d7e65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d7e68u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d7e68 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7e6au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d7e6a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d7e6cu, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 009d7e6c MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x009d7e6fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7e7a; }  /* 009d7e6f JE 0x9d7e7a */
    s3_instruction(c, 0x009d7e71u, 5u, 0xffa2b02fe8ull, 0x0ull);
    {   /* 009d7e71 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e76u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009d7e76u);
    s3_instruction(c, 0x009d7e76u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009d7e76 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7e7a: ;
    s3_instruction(c, 0x009d7e7au, 2u, 0xff6aull, 0x0ull);
    {   /* 009d7e7a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e7cu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009d7e7c PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e81u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 009d7e81 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009d7e87u, 7u, 0x10a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x10u));  /* 009d7e87 MOV dword ptr [EBP + -0x5c],0x10 */
    s3_instruction(c, 0x009d7e8eu, 5u, 0xffa3c784e8ull, 0x0ull);
    {   /* 009d7e8e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e93u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009d7e93u);
    s3_instruction(c, 0x009d7e93u, 5u, 0xb868ull, 0x0ull);
    {   /* 009d7e93 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7e98u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d7e98 MOV ECX,EDI */
    s3_instruction(c, 0x009d7e9au, 5u, 0xffa2b1c6e8ull, 0x0ull);
    {   /* 009d7e9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7e9fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d7e9fu);
    s3_instruction(c, 0x009d7e9fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d7e9f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d7ea2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7ea2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(009d7ea4); return;
}
void fn_009d7ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7ea4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009d7ea4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009d7ea8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7eb3; }  /* 009d7ea8 JE 0x9d7eb3 */
    s3_instruction(c, 0x009d7eaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d7eaa MOV ECX,EAX */
    s3_instruction(c, 0x009d7eacu, 5u, 0xffaf1dc1e8ull, 0x0ull);
    {   /* 009d7eac CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7eb1u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x009d7eb1u);
    s3_instruction(c, 0x009d7eb1u, 2u, 0x2ebull, 0x0ull);
    goto L_009d7eb5;  /* 009d7eb1 JMP 0x9d7eb5 */
L_009d7eb3: ;
    s3_instruction(c, 0x009d7eb3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7eb3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7eb5: ;
    s3_instruction(c, 0x009d7eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7eb6u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009d7eb6 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009d7ebcu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009d7ebc MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009d7ec0u, 5u, 0xffa9ba91e8ull, 0x0ull);
    {   /* 009d7ec0 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ec5u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x009d7ec5u);
    s3_instruction(c, 0x009d7ec5u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d7ec5 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d7ecbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d7ecb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7ecdu, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 009d7ecd LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009d7ed3u, 1u, 0x52ull, 0x0ull);
    {   /* 009d7ed3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ed4u, 2u, 0xd6aull, 0x0ull);
    {   /* 009d7ed4 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ed6u, 5u, 0x9568ull, 0x0ull);
    {   /* 009d7ed6 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7edbu, 2u, 0x396aull, 0x0ull);
    {   /* 009d7edb PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7eddu, 2u, 0xd6aull, 0x0ull);
    {   /* 009d7edd PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7edfu, 5u, 0x3e868ull, 0x0ull);
    {   /* 009d7edf PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ee4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7ee4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ee5u, 3u, 0x850ffull, 0x0ull);
    {   /* 009d7ee5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ee8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7ee8u);
    s3_instruction(c, 0x009d7ee8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 009d7ee8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009d7eeeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d7eee MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d7ef2u, 5u, 0xffa99c5fe8ull, 0x0ull);
    {   /* 009d7ef2 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ef7u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x009d7ef7u);
    s3_instruction(c, 0x009d7ef7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d7ef7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7efbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d7efb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d7efeu, 5u, 0xffa2a75be8ull, 0x0ull);
    {   /* 009d7efe CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7f03u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d7f03u);
    s3_instruction(c, 0x009d7f03u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d7f03 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d7f06u, 1u, 0x5full, 0x0ull);
    {   /* 009d7f06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d7f07u, 1u, 0x5eull, 0x0ull);
    {   /* 009d7f07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d7f08u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d7f08 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d7f0fu, 1u, 0x5bull, 0x0ull);
    {   /* 009d7f0f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d7f10u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d7f10 LEAVE */
    s3_instruction(c, 0x009d7f11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d7f11 RET 0x4 */
}
void fn_009d7f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d7f14u, 5u, 0xae5fccb8ull, 0x0ull);
    c->r[0] = 0xae5fccu;  /* 009d7f14 MOV EAX,0xae5fcc */
    s3_instruction(c, 0x009d7f19u, 5u, 0x88c7ae8ull, 0x0ull);
    {   /* 009d7f19 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7f1eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d7f1eu);
    s3_instruction(c, 0x009d7f1eu, 3u, 0x70ec83ull, 0x0ull);
    {   /* 009d7f1e SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x009d7f21u, 1u, 0x53ull, 0x0ull);
    {   /* 009d7f21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f22u, 1u, 0x56ull, 0x0ull);
    {   /* 009d7f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f23u, 1u, 0x57ull, 0x0ull);
    {   /* 009d7f23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f24u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d7f24 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f27u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009d7f27 MOV EBX,ECX */
    s3_instruction(c, 0x009d7f29u, 5u, 0x85d4e8ull, 0x0ull);
    {   /* 009d7f29 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7f2eu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009d7f2eu);
    s3_instruction(c, 0x009d7f2eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d7f2e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7f31u, 1u, 0x50ull, 0x0ull);
    {   /* 009d7f31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f32u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d7f32 MOV ECX,EBX */
    s3_instruction(c, 0x009d7f34u, 5u, 0xffa4dd13e8ull, 0x0ull);
    {   /* 009d7f34 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7f39u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d7f39u);
    s3_instruction(c, 0x009d7f39u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 009d7f39 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x009d7f3fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d7f3f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7f43u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7f43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7f45u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7f4c; }  /* 009d7f45 JE 0x9d7f4c */
    s3_instruction(c, 0x009d7f47u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009d7f47 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009d7f4au, 2u, 0x2ebull, 0x0ull);
    goto L_009d7f4e;  /* 009d7f4a JMP 0x9d7f4e */
L_009d7f4c: ;
    s3_instruction(c, 0x009d7f4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7f4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7f4e: ;
    s3_instruction(c, 0x009d7f4eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009d7f4e MOV ESI,EAX */
    s3_instruction(c, 0x009d7f50u, 3u, 0xa468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xau);  /* 009d7f50 LEA EAX,dword ptr [ESI + 0xa] */
    s3_instruction(c, 0x009d7f53u, 3u, 0xf63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[6] * 8u);  /* 009d7f53 LEA EDI,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x009d7f56u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009d7f56 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009d7f59u, 2u, 0xe7d1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x1u);  /* 009d7f59 SHL EDI,0x1 */
    s3_instruction(c, 0x009d7f5bu, 7u, 0xb0b3848dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[6] * 4u + 0xb0u);  /* 009d7f5b LEA EAX,dword ptr [EBX + ESI*0x4 + 0xb0] */
    s3_instruction(c, 0x009d7f62u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 009d7f62 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x009d7f65u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 009d7f65 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x009d7f68u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009d7f68 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009d7f6bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d7f6b MOV dword ptr [EBP + -0x18],EAX */
L_009d7f6e: ;
    s3_instruction(c, 0x009d7f6eu, 2u, 0xa6aull, 0x0ull);
    {   /* 009d7f6e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7f70u, 1u, 0x58ull, 0x0ull);
    {   /* 009d7f70 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d7f71u, 3u, 0xdc4539ull, 0x0ull);
    {   /* 009d7f71 CMP dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x009d7f74u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d7f79; }  /* 009d7f74 JGE 0x9d7f79 */
    s3_instruction(c, 0x009d7f76u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009d7f76 MOV EAX,dword ptr [EBP + -0x24] */
L_009d7f79: ;
    s3_instruction(c, 0x009d7f79u, 2u, 0xf03bull, 0x0ull);
    {   /* 009d7f79 CMP ESI,EAX */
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
    s3_instruction(c, 0x009d7f7bu, 6u, 0x26f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d81f0; }  /* 009d7f7b JGE 0x9d81f0 */
    s3_instruction(c, 0x009d7f81u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009d7f81 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d7f84u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009d7f84 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009d7f86u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7f86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7f88u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d7f8f; }  /* 009d7f88 JE 0x9d7f8f */
    s3_instruction(c, 0x009d7f8au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d7f8a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009d7f8du, 2u, 0x2ebull, 0x0ull);
    goto L_009d7f91;  /* 009d7f8d JMP 0x9d7f91 */
L_009d7f8f: ;
    s3_instruction(c, 0x009d7f8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d7f8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d7f91: ;
    s3_instruction(c, 0x009d7f91u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7f91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7f93u, 6u, 0x246840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d81df; }  /* 009d7f93 JE 0x9d81df */
    s3_instruction(c, 0x009d7f99u, 6u, 0xa8b33bull, 0x0ull);
    {   /* 009d7f99 CMP ESI,dword ptr [EBX + 0xa8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0xa8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7f9fu, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8028; }  /* 009d7f9f JNE 0x9d8028 */
    s3_instruction(c, 0x009d7fa5u, 2u, 0x36aull, 0x0ull);
    {   /* 009d7fa5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7fa7u, 5u, 0xff68ull, 0x0ull);
    {   /* 009d7fa7 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7facu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 009d7fac LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009d7fafu, 5u, 0xffa2aff7e8ull, 0x0ull);
    {   /* 009d7faf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7fb4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009d7fb4u);
    s3_instruction(c, 0x009d7fb4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d7fb4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d7fb7u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d7fb7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7fb9u, 6u, 0xd8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd8u));  /* 009d7fb9 MOV EAX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x009d7fbfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d7fbf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d7fc3u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009d7fc3 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009d7fc6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d7fd5; }  /* 009d7fc6 JNE 0x9d7fd5 */
    s3_instruction(c, 0x009d7fc8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d7fc8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7fcdu, 5u, 0x87e12e8ull, 0x0ull);
    {   /* 009d7fcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d7fd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d7fd2u);
    s3_instruction(c, 0x009d7fd2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d7fd2 MOV ECX,dword ptr [EBP + -0x14] */
L_009d7fd5: ;
    s3_instruction(c, 0x009d7fd5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d7fd5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d7fd8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009d7fd8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009d7fdau, 2u, 0xc72bull, 0x0ull);
    {   /* 009d7fda SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x009d7fdcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009d7fdc SUB ESP,0x10 */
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
    s3_instruction(c, 0x009d7fdfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009d7fdf MOV EDI,ESP */
    s3_instruction(c, 0x009d7fe1u, 3u, 0xd875ffull, 0x0ull);
    {   /* 009d7fe1 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7fe4u, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 009d7fe4 LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009d7fe7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d7fe7 MOVSD */
    s3_instruction(c, 0x009d7fe8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d7fe8 MOVSD */
    s3_instruction(c, 0x009d7fe9u, 3u, 0x56c083ull, 0x0ull);
    {   /* 009d7fe9 ADD EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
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
    s3_instruction(c, 0x009d7fecu, 1u, 0x50ull, 0x0ull);
    {   /* 009d7fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7fedu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d7fed MOVSD */
    s3_instruction(c, 0x009d7feeu, 2u, 0x76aull, 0x0ull);
    {   /* 009d7fee PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ff0u, 1u, 0x51ull, 0x0ull);
    {   /* 009d7ff0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d7ff1u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 009d7ff1 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x009d7ff4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d7ff4 MOVSD */
    s3_instruction(c, 0x009d7ff5u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009d7ff5 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d7ffbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d7ffbu);
    s3_instruction(c, 0x009d7ffbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d7ffb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d7ffdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d800d; }  /* 009d7ffd JGE 0x9d800d */
    s3_instruction(c, 0x009d7fffu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009d7fff PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8004u, 3u, 0xd475ffull, 0x0ull);
    {   /* 009d8004 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8007u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8008u, 5u, 0x87de5e8ull, 0x0ull);
    {   /* 009d8008 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d800du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d800du);
L_009d800d: ;
    s3_instruction(c, 0x009d800du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d800d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8011u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 009d8011 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x009d8014u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8015u, 5u, 0xffa2a903e8ull, 0x0ull);
    {   /* 009d8015 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d801au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d801au);
    s3_instruction(c, 0x009d801au, 2u, 0xc085ull, 0x0ull);
    {   /* 009d801a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d801cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d801c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d801du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8025; }  /* 009d801d JGE 0x9d8025 */
    s3_instruction(c, 0x009d801fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d801f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8020u, 5u, 0x87dbfe8ull, 0x0ull);
    {   /* 009d8020 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8025u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8025u);
L_009d8025: ;
    s3_instruction(c, 0x009d8025u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 009d8025 MOV ESI,dword ptr [EBP + -0x20] */
L_009d8028: ;
    s3_instruction(c, 0x009d8028u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009d8028 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d802bu, 4u, 0x86583ull, 0x0ull);
    {   /* 009d802b AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d802fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d802f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8032u, 5u, 0xffa40192e8ull, 0x0ull);
    {   /* 009d8032 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8037u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009d8037u);
    s3_instruction(c, 0x009d8037u, 5u, 0x9e68ull, 0x0ull);
    {   /* 009d8037 PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d803cu, 1u, 0x51ull, 0x0ull);
    {   /* 009d803c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d803du, 6u, 0xdc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xdcu);  /* 009d803d LEA EAX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x009d8043u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8043 MOV ECX,ESP */
    s3_instruction(c, 0x009d8045u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009d8045 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009d8048u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8049u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d8049 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d804du, 5u, 0xffa5042be8ull, 0x0ull);
    {   /* 009d804d CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8052u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x009d8052u);
    s3_instruction(c, 0x009d8052u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d8052 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8055u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8056u, 5u, 0xfffb0c98e8ull, 0x0ull);
    {   /* 009d8056 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d805bu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009d805bu);
    s3_instruction(c, 0x009d805bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d805b ADD ESP,0xc */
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
    s3_instruction(c, 0x009d805eu, 6u, 0xa8b33bull, 0x0ull);
    {   /* 009d805e CMP ESI,dword ptr [EBX + 0xa8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0xa8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8064u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d810b; }  /* 009d8064 JNE 0x9d810b */
    s3_instruction(c, 0x009d806au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d806a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d806du, 1u, 0x50ull, 0x0ull);
    {   /* 009d806d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d806eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009d806e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d8074u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8074u);
    s3_instruction(c, 0x009d8074u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009d8074 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009d8079u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8079 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d807cu, 1u, 0x57ull, 0x0ull);
    {   /* 009d807c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d807du, 1u, 0x50ull, 0x0ull);
    {   /* 009d807d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d807eu, 5u, 0xffa2ab09e8ull, 0x0ull);
    {   /* 009d807e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8083u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d8083u);
    s3_instruction(c, 0x009d8083u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8083 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8085u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8086u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8086 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8087u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d808f; }  /* 009d8087 JGE 0x9d808f */
    s3_instruction(c, 0x009d8089u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d808au, 5u, 0x87d55e8ull, 0x0ull);
    {   /* 009d808a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d808fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d808fu);
L_009d808f: ;
    s3_instruction(c, 0x009d808fu, 1u, 0x57ull, 0x0ull);
    {   /* 009d808f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8090u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 009d8090 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009d8093u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d8093 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d8097u, 5u, 0xffa2aee9e8ull, 0x0ull);
    {   /* 009d8097 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d809cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d809cu);
    s3_instruction(c, 0x009d809cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d809c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d809fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d809f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80a0u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 009d80a0 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009d80a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d80a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d80a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d80a7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d80a7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d80abu, 5u, 0xffa50148e8ull, 0x0ull);
    {   /* 009d80ab CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80b0u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009d80b0u);
    s3_instruction(c, 0x009d80b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009d80b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80b1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d80b1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d80b4u, 5u, 0xffa5016de8ull, 0x0ull);
    {   /* 009d80b4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80b9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009d80b9u);
    s3_instruction(c, 0x009d80b9u, 1u, 0x51ull, 0x0ull);
    {   /* 009d80b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d80ba MOV ECX,ESP */
    s3_instruction(c, 0x009d80bcu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009d80bc MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009d80bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d80bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80c0u, 5u, 0xffa4da18e8ull, 0x0ull);
    {   /* 009d80c0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80c5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d80c5u);
    s3_instruction(c, 0x009d80c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d80c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d80c8u, 3u, 0xe4452bull, 0x0ull);
    {   /* 009d80c8 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009d80cbu, 6u, 0xe08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe0u);  /* 009d80cb LEA ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009d80d1u, 3u, 0x59c083ull, 0x0ull);
    {   /* 009d80d1 ADD EAX,0x59 */
        uint32_t a_ = c->r[0], b_ = 0x59u;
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
    s3_instruction(c, 0x009d80d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d80d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80d5u, 2u, 0xe6aull, 0x0ull);
    {   /* 009d80d5 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80d7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d80d7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d80dbu, 5u, 0xffa503c8e8ull, 0x0ull);
    {   /* 009d80db CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80e0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009d80e0u);
    s3_instruction(c, 0x009d80e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d80e0 MOV ECX,EAX */
    s3_instruction(c, 0x009d80e2u, 5u, 0xffa4f051e8ull, 0x0ull);
    {   /* 009d80e2 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80e7u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009d80e7u);
    s3_instruction(c, 0x009d80e7u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 009d80e7 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009d80eau, 1u, 0x50ull, 0x0ull);
    {   /* 009d80ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80ebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d80eb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d80efu, 5u, 0xffa2a829e8ull, 0x0ull);
    {   /* 009d80ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d80f4u);
    s3_instruction(c, 0x009d80f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d80f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d80f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009d80f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d80f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d80ff; }  /* 009d80f7 JGE 0x9d80ff */
    s3_instruction(c, 0x009d80f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d80f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d80fau, 5u, 0x87ce5e8ull, 0x0ull);
    {   /* 009d80fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d80ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d80ffu);
L_009d80ff: ;
    s3_instruction(c, 0x009d80ffu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d80ff MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d8103u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8103 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d8106u, 5u, 0xb4e9ull, 0x0ull);
    goto L_009d81bf;  /* 009d8106 JMP 0x9d81bf */
L_009d810b: ;
    s3_instruction(c, 0x009d810bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009d810b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009d8111u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d8111 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d8114u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8115u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d8115 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d8117u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8117u);
    s3_instruction(c, 0x009d8117u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d8117 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d811au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d811a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d811fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d811f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8120u, 5u, 0xffa2aa67e8ull, 0x0ull);
    {   /* 009d8120 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8125u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d8125u);
    s3_instruction(c, 0x009d8125u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8125 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8127u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8127 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8128u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8128 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8129u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8131; }  /* 009d8129 JGE 0x9d8131 */
    s3_instruction(c, 0x009d812bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d812b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d812cu, 5u, 0x87cb3e8ull, 0x0ull);
    {   /* 009d812c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8131u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8131u);
L_009d8131: ;
    s3_instruction(c, 0x009d8131u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8131 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d8134u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8135u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d8135 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d8139u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d8139 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d813bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d813bu);
    s3_instruction(c, 0x009d813bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d813b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d813eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d813e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8143u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8144u, 5u, 0xffa2aa43e8ull, 0x0ull);
    {   /* 009d8144 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8149u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d8149u);
    s3_instruction(c, 0x009d8149u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8149 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d814bu, 1u, 0x59ull, 0x0ull);
    {   /* 009d814b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d814cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d814c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d814du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8155; }  /* 009d814d JGE 0x9d8155 */
    s3_instruction(c, 0x009d814fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d814f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8150u, 5u, 0x87c8fe8ull, 0x0ull);
    {   /* 009d8150 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8155u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8155u);
L_009d8155: ;
    s3_instruction(c, 0x009d8155u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d8155 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d8158u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8159u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8159 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d815cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d815c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d815du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d815d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8160u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d8160 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d8164u, 5u, 0xffa5008fe8ull, 0x0ull);
    {   /* 009d8164 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8169u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009d8169u);
    s3_instruction(c, 0x009d8169u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d816au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d816a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d816du, 5u, 0xffa500b4e8ull, 0x0ull);
    {   /* 009d816d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8172u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009d8172u);
    s3_instruction(c, 0x009d8172u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8172 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8173u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8173 MOV ECX,ESP */
    s3_instruction(c, 0x009d8175u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009d8175 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009d8178u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8179u, 5u, 0xffa4d95fe8ull, 0x0ull);
    {   /* 009d8179 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d817eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d817eu);
    s3_instruction(c, 0x009d817eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d817e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8181u, 3u, 0xe4452bull, 0x0ull);
    {   /* 009d8181 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009d8184u, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 009d8184 LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x009d818au, 3u, 0x59c083ull, 0x0ull);
    {   /* 009d818a ADD EAX,0x59 */
        uint32_t a_ = c->r[0], b_ = 0x59u;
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
    s3_instruction(c, 0x009d818du, 1u, 0x50ull, 0x0ull);
    {   /* 009d818d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d818eu, 2u, 0xe6aull, 0x0ull);
    {   /* 009d818e PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8190u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d8190 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d8194u, 5u, 0xffa5030fe8ull, 0x0ull);
    {   /* 009d8194 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8199u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009d8199u);
    s3_instruction(c, 0x009d8199u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8199 MOV ECX,EAX */
    s3_instruction(c, 0x009d819bu, 5u, 0xffa4ef98e8ull, 0x0ull);
    {   /* 009d819b CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81a0u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009d81a0u);
    s3_instruction(c, 0x009d81a0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d81a0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d81a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d81a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d81a4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d81a4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d81a8u, 5u, 0xffa2a770e8ull, 0x0ull);
    {   /* 009d81a8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81adu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d81adu);
    s3_instruction(c, 0x009d81adu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d81ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d81afu, 1u, 0x59ull, 0x0ull);
    {   /* 009d81af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d81b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d81b8; }  /* 009d81b0 JGE 0x9d81b8 */
    s3_instruction(c, 0x009d81b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d81b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d81b3u, 5u, 0x87c2ce8ull, 0x0ull);
    {   /* 009d81b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d81b8u);
L_009d81b8: ;
    s3_instruction(c, 0x009d81b8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d81b8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d81bcu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d81bc LEA EAX,dword ptr [EBP + -0x5c] */
L_009d81bf: ;
    s3_instruction(c, 0x009d81bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d81bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d81c0u, 5u, 0xffa2a758e8ull, 0x0ull);
    {   /* 009d81c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d81c5u);
    s3_instruction(c, 0x009d81c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d81c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d81c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009d81c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d81c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d81d0; }  /* 009d81c8 JGE 0x9d81d0 */
    s3_instruction(c, 0x009d81cau, 1u, 0x50ull, 0x0ull);
    {   /* 009d81ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d81cbu, 5u, 0x87c14e8ull, 0x0ull);
    {   /* 009d81cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d81d0u);
L_009d81d0: ;
    s3_instruction(c, 0x009d81d0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d81d0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d81d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d81d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d81d7u, 5u, 0xffa2e103e8ull, 0x0ull);
    {   /* 009d81d7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d81dcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d81dcu);
    s3_instruction(c, 0x009d81dcu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 009d81dc MOV EDI,dword ptr [EBP + -0x1c] */
L_009d81df: ;
    s3_instruction(c, 0x009d81dfu, 4u, 0x4e84583ull, 0x0ull);
    {   /* 009d81df ADD dword ptr [EBP + -0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x009d81e3u, 1u, 0x46ull, 0x0ull);
    {   /* 009d81e3 INC ESI */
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
    s3_instruction(c, 0x009d81e4u, 4u, 0x12f04583ull, 0x0ull);
    {   /* 009d81e4 ADD dword ptr [EBP + -0x10],0x12 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x009d81e8u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 009d81e8 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x009d81ebu, 5u, 0xfffffd7ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d7f6e;  /* 009d81eb JMP 0x9d7f6e */
L_009d81f0: ;
    s3_instruction(c, 0x009d81f0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d81f0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d81f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d81f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d81f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d81f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d81f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8201; }  /* 009d81f9 JE 0x9d8201 */
    s3_instruction(c, 0x009d81fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d81fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d81fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009d81fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d81feu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d81fe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8201u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8201u);
L_009d8201: ;
    s3_instruction(c, 0x009d8201u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8201 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d8204u, 1u, 0x5full, 0x0ull);
    {   /* 009d8204 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d8205u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8205 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8206u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d8206 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d820du, 1u, 0x5bull, 0x0ull);
    {   /* 009d820d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d820eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d820e LEAVE */
    s3_instruction(c, 0x009d820fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d820f RET 0x4 */
}
void fn_009d8240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8240u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009d8240 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009d8244u, 5u, 0x7d02dull, 0x0ull);
    {   /* 009d8244 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x009d8249u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d825f; }  /* 009d8249 JE 0x9d825f */
    s3_instruction(c, 0x009d824bu, 1u, 0x48ull, 0x0ull);
    {   /* 009d824b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d824cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8258; }  /* 009d824c JE 0x9d8258 */
    s3_instruction(c, 0x009d824eu, 1u, 0x48ull, 0x0ull);
    {   /* 009d824e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d824fu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8264; }  /* 009d824f JNE 0x9d8264 */
    s3_instruction(c, 0x009d8251u, 5u, 0x21de8ull, 0x0ull);
    {   /* 009d8251 CALL 0x9d8473 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8256u);
        CALL_FN(009d8473);
    }
    s3_verify_return(c, 0x009d8256u);
    s3_instruction(c, 0x009d8256u, 2u, 0xcebull, 0x0ull);
    goto L_009d8264;  /* 009d8256 JMP 0x9d8264 */
L_009d8258: ;
    s3_instruction(c, 0x009d8258u, 5u, 0x2eae8ull, 0x0ull);
    {   /* 009d8258 CALL 0x9d8547 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d825du);
        CALL_FN(009d8547);
    }
    s3_verify_return(c, 0x009d825du);
    s3_instruction(c, 0x009d825du, 2u, 0x5ebull, 0x0ull);
    goto L_009d8264;  /* 009d825d JMP 0x9d8264 */
L_009d825f: ;
    s3_instruction(c, 0x009d825fu, 5u, 0x1bbe8ull, 0x0ull);
    {   /* 009d825f CALL 0x9d841f */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8264u);
        CALL_FN(009d841f);
    }
    s3_verify_return(c, 0x009d8264u);
L_009d8264: ;
    s3_instruction(c, 0x009d8264u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d8264 RET 0x4 */
}
void fn_009d833b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d833bu, 1u, 0x55ull, 0x0ull);
    {   /* 009d833b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d833cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d833c MOV EBP,ESP */
    s3_instruction(c, 0x009d833eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d833e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d833fu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 009d833f MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009d8342u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8342 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8343u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009d8343 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8346u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d8346 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8349u, 5u, 0x7e99e8ull, 0x0ull);
    {   /* 009d8349 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d834eu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x009d834eu);
    s3_instruction(c, 0x009d834eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d834e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8350u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d836e; }  /* 009d8350 JE 0x9d836e */
    s3_instruction(c, 0x009d8352u, 2u, 0xf685ull, 0x0ull);
    {   /* 009d8352 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8354u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d835b; }  /* 009d8354 JE 0x9d835b */
    s3_instruction(c, 0x009d8356u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009d8356 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009d8359u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d836e; }  /* 009d8359 JNE 0x9d836e */
L_009d835b: ;
    s3_instruction(c, 0x009d835bu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 009d835b CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009d835fu, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d836b; }  /* 009d835f JLE 0x9d836b */
    s3_instruction(c, 0x009d8361u, 4u, 0x140c7d83ull, 0x0ull);
    {   /* 009d8361 CMP dword ptr [EBP + 0xc],0x14 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8365u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d836b; }  /* 009d8365 JGE 0x9d836b */
    s3_instruction(c, 0x009d8367u, 2u, 0x16aull, 0x0ull);
    {   /* 009d8367 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8369u, 2u, 0x2ebull, 0x0ull);
    goto L_009d836d;  /* 009d8369 JMP 0x9d836d */
L_009d836b: ;
    s3_instruction(c, 0x009d836bu, 2u, 0x26aull, 0x0ull);
    {   /* 009d836b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009d836d: ;
    s3_instruction(c, 0x009d836du, 1u, 0x58ull, 0x0ull);
    {   /* 009d836d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009d836e: ;
    s3_instruction(c, 0x009d836eu, 1u, 0x5eull, 0x0ull);
    {   /* 009d836e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d836fu, 1u, 0x5dull, 0x0ull);
    {   /* 009d836f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009d8370u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d8370 RET 0xc */
}
void fn_009d839b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d839bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d839b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d839cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d839c MOV ESI,ECX */
    s3_instruction(c, 0x009d839eu, 7u, 0xa8be83ull, 0x0ull);
    {   /* 009d839e CMP dword ptr [ESI + 0xa8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x009d83a5u, 1u, 0x57ull, 0x0ull);
    {   /* 009d83a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d83a6u, 2u, 0x287cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d83d0; }  /* 009d83a6 JL 0x9d83d0 */
    s3_instruction(c, 0x009d83a8u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d83a8 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d83aeu, 5u, 0xffb07d4ee8ull, 0x0ull);
    {   /* 009d83ae CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d83b3u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x009d83b3u);
    s3_instruction(c, 0x009d83b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d83b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d83b5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d83c7; }  /* 009d83b5 JE 0x9d83c7 */
    s3_instruction(c, 0x009d83b7u, 7u, 0xff000000a88e83ull, 0x0ull);
    {   /* 009d83b7 OR dword ptr [ESI + 0xa8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d83beu, 2u, 0x6aull, 0x0ull);
    {   /* 009d83be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d83c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d83c0 MOV ECX,ESI */
    s3_instruction(c, 0x009d83c2u, 5u, 0x8102e8ull, 0x0ull);
    {   /* 009d83c2 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d83c7u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d83c7u);
L_009d83c7: ;
    s3_instruction(c, 0x009d83c7u, 7u, 0xa8be83ull, 0x0ull);
    {   /* 009d83c7 CMP dword ptr [ESI + 0xa8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x009d83ceu, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d83f5; }  /* 009d83ce JGE 0x9d83f5 */
L_009d83d0: ;
    s3_instruction(c, 0x009d83d0u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009d83d0 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d83d6u, 6u, 0x8cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x8cu);  /* 009d83d6 LEA EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009d83dcu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009d83dc LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d83dfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d83df MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d83e1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d83e1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d83e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d83e4u);
    s3_instruction(c, 0x009d83e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d83e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d83e6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d83f5; }  /* 009d83e6 JE 0x9d83f5 */
    s3_instruction(c, 0x009d83e8u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009d83e8 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009d83eau, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009d83ea MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009d83edu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 009d83ed LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009d83f0u, 2u, 0x6aull, 0x0ull);
    {   /* 009d83f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d83f2u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009d83f2 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d83f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d83f5u);
L_009d83f5: ;
    s3_instruction(c, 0x009d83f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d83f5 MOV ECX,ESI */
    s3_instruction(c, 0x009d83f7u, 5u, 0x8282e8ull, 0x0ull);
    {   /* 009d83f7 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d83fcu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x009d83fcu);
    s3_instruction(c, 0x009d83fcu, 1u, 0x5full, 0x0ull);
    {   /* 009d83fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d83fdu, 1u, 0x5eull, 0x0ull);
    {   /* 009d83fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d83feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d83fe RET */
}
void fn_009d83ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d83ffu, 1u, 0x56ull, 0x0ull);
    {   /* 009d83ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8400u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8400 MOV ESI,ECX */
    s3_instruction(c, 0x009d8402u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8402 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8404u, 5u, 0x80c0e8ull, 0x0ull);
    {   /* 009d8404 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8409u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d8409u);
    s3_instruction(c, 0x009d8409u, 5u, 0x640c247c83ull, 0x0ull);
    {   /* 009d8409 CMP dword ptr [ESP + 0xc],0x64 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d840eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d841b; }  /* 009d840e JNE 0x9d841b */
    s3_instruction(c, 0x009d8410u, 4u, 0x82474ffull, 0x0ull);
    {   /* 009d8410 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8414u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8414 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8416u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8416 MOV ECX,ESI */
    s3_instruction(c, 0x009d8418u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d8418 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d841bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d841bu);
L_009d841b: ;
    s3_instruction(c, 0x009d841bu, 1u, 0x5eull, 0x0ull);
    {   /* 009d841b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d841cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d841c RET 0xc */
}
void fn_009d841f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d841fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d841f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8420u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8421u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d8421 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8423u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8424u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8425u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8426u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8427u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8427 MOV ESI,ECX */
    s3_instruction(c, 0x009d8429u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8429 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d842au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d842a MOV EAX,ESP */
    s3_instruction(c, 0x009d842cu, 4u, 0x18246489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[4]));  /* 009d842c MOV dword ptr [ESP + 0x18],ESP */
    s3_instruction(c, 0x009d8430u, 5u, 0x107868ull, 0x0ull);
    {   /* 009d8430 PUSH 0x1078 */
        uint32_t v_ = 0x1078u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8435u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8436u, 5u, 0xffdc63cae8ull, 0x0ull);
    {   /* 009d8436 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d843bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d843bu);
    s3_instruction(c, 0x009d843bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d843b MOV ECX,EAX */
    s3_instruction(c, 0x009d843du, 5u, 0xffa2e013e8ull, 0x0ull);
    {   /* 009d843d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8442u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009d8442u);
    s3_instruction(c, 0x009d8442u, 5u, 0xfffba7b6e8ull, 0x0ull);
    {   /* 009d8442 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8447u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x009d8447u);
    s3_instruction(c, 0x009d8447u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009d8447 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009d844au, 3u, 0x6f883ull, 0x0ull);
    {   /* 009d844a CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d844du, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8470; }  /* 009d844d JNE 0x9d8470 */
    s3_instruction(c, 0x009d844fu, 6u, 0xacb6ffull, 0x0ull);
    {   /* 009d844f PUSH dword ptr [ESI + 0xac] */
        uint32_t v_ = rd32((c->r[6] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8455u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009d8455 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009d845bu, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 009d845b LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009d8461u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8462u, 5u, 0x3808de8ull, 0x0ull);
    {   /* 009d8462 CALL 0xa104f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8467u);
        CALL_FN(00a104f4);
    }
    s3_verify_return(c, 0x009d8467u);
    s3_instruction(c, 0x009d8467u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8467 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8469u, 2u, 0x16aull, 0x0ull);
    {   /* 009d8469 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d846bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d846b MOV ECX,ESI */
    s3_instruction(c, 0x009d846du, 3u, 0x3450ffull, 0x0ull);
    {   /* 009d846d CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8470u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8470u);
L_009d8470: ;
    s3_instruction(c, 0x009d8470u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8470 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8471u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8472u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d8472 RET */
}
void fn_009d8473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8473u, 5u, 0xae5fe8b8ull, 0x0ull);
    c->r[0] = 0xae5fe8u;  /* 009d8473 MOV EAX,0xae5fe8 */
    s3_instruction(c, 0x009d8478u, 5u, 0x8871be8ull, 0x0ull);
    {   /* 009d8478 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d847du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d847du);
    s3_instruction(c, 0x009d847du, 3u, 0xcec83ull, 0x0ull);
    {   /* 009d847d SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x009d8480u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8481u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8481 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8482u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8482 MOV ESI,ECX */
    s3_instruction(c, 0x009d8484u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d8484 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d848au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d848a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d848du, 1u, 0x50ull, 0x0ull);
    {   /* 009d848d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d848eu, 5u, 0xffa98ec0e8ull, 0x0ull);
    {   /* 009d848e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8493u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x009d8493u);
    s3_instruction(c, 0x009d8493u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d8493 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8495u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8495 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8496u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8496 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8497u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8497 MOV ECX,EAX */
    s3_instruction(c, 0x009d8499u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009d8499 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009d849cu, 5u, 0xffa9bf73e8ull, 0x0ull);
    {   /* 009d849c CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84a1u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x009d84a1u);
    s3_instruction(c, 0x009d84a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d84a1 MOV ECX,EAX */
    s3_instruction(c, 0x009d84a3u, 5u, 0xffa9c021e8ull, 0x0ull);
    {   /* 009d84a3 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84a8u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x009d84a8u);
    s3_instruction(c, 0x009d84a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d84a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d84a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d84acu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009d84ac MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009d84afu, 5u, 0xffa3fd15e8ull, 0x0ull);
    {   /* 009d84af CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84b4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009d84b4u);
    s3_instruction(c, 0x009d84b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d84b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d84b7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d84b7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d84bbu, 5u, 0xffa2de1fe8ull, 0x0ull);
    {   /* 009d84bb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84c0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d84c0u);
    s3_instruction(c, 0x009d84c0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d84c0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d84c3u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d84c3 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d84c5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d84cc; }  /* 009d84c5 JE 0x9d84cc */
    s3_instruction(c, 0x009d84c7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d84c7 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009d84cau, 2u, 0x2ebull, 0x0ull);
    goto L_009d84ce;  /* 009d84ca JMP 0x9d84ce */
L_009d84cc: ;
    s3_instruction(c, 0x009d84ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d84cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d84ce: ;
    s3_instruction(c, 0x009d84ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 009d84ce CMP EAX,EDI */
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
    s3_instruction(c, 0x009d84d0u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d852d; }  /* 009d84d0 JE 0x9d852d */
    s3_instruction(c, 0x009d84d2u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d84d2 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d84d8u, 1u, 0x57ull, 0x0ull);
    {   /* 009d84d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84d9u, 5u, 0xffaf4034e8ull, 0x0ull);
    {   /* 009d84d9 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84deu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x009d84deu);
    s3_instruction(c, 0x009d84deu, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 009d84de MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x009d84e4u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009d84e4 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d84e7u, 2u, 0x267cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d850f; }  /* 009d84e7 JL 0x9d850f */
    s3_instruction(c, 0x009d84e9u, 1u, 0x57ull, 0x0ull);
    {   /* 009d84e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84eau, 1u, 0x57ull, 0x0ull);
    {   /* 009d84ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84ebu, 1u, 0x57ull, 0x0ull);
    {   /* 009d84eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84ecu, 1u, 0x57ull, 0x0ull);
    {   /* 009d84ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84edu, 1u, 0x51ull, 0x0ull);
    {   /* 009d84ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84eeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d84ee MOV EAX,ESP */
    s3_instruction(c, 0x009d84f0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009d84f0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009d84f3u, 5u, 0x10ac68ull, 0x0ull);
    {   /* 009d84f3 PUSH 0x10ac */
        uint32_t v_ = 0x10acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d84f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d84f9u, 5u, 0xffdc6307e8ull, 0x0ull);
    {   /* 009d84f9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d84feu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d84feu);
    s3_instruction(c, 0x009d84feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d84fe MOV ECX,EAX */
    s3_instruction(c, 0x009d8500u, 5u, 0xffa2df50e8ull, 0x0ull);
    {   /* 009d8500 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8505u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009d8505u);
    s3_instruction(c, 0x009d8505u, 5u, 0xfffba4d3e8ull, 0x0ull);
    {   /* 009d8505 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d850au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009d850au);
    s3_instruction(c, 0x009d850au, 3u, 0x14c483ull, 0x0ull);
    {   /* 009d850a ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009d850du, 2u, 0x1eebull, 0x0ull);
    goto L_009d852d;  /* 009d850d JMP 0x9d852d */
L_009d850f: ;
    s3_instruction(c, 0x009d850fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d850f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8512u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8512 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8513u, 7u, 0xb0868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0xb0u);  /* 009d8513 LEA ECX,dword ptr [ESI + EAX*0x4 + 0xb0] */
    s3_instruction(c, 0x009d851au, 5u, 0xffa3fcaae8ull, 0x0ull);
    {   /* 009d851a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d851fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009d851fu);
    s3_instruction(c, 0x009d851fu, 6u, 0xac86ffull, 0x0ull);
    {   /* 009d851f INC dword ptr [ESI + 0xac] */
        uint32_t ad_ = (c->r[6] + 0xacu);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8525u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8525 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8526u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8526 MOV ECX,ESI */
    s3_instruction(c, 0x009d8528u, 5u, 0x7f9ce8ull, 0x0ull);
    {   /* 009d8528 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d852du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d852du);
L_009d852d: ;
    s3_instruction(c, 0x009d852du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d852d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8531u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d8531 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8534u, 5u, 0xffa2dda6e8ull, 0x0ull);
    {   /* 009d8534 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8539u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d8539u);
    s3_instruction(c, 0x009d8539u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8539 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d853cu, 1u, 0x5full, 0x0ull);
    {   /* 009d853c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d853du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d853d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d8544u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8544 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8545u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d8545 LEAVE */
    s3_instruction(c, 0x009d8546u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d8546 RET */
}
void fn_009d8547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8547u, 5u, 0xae5ffcb8ull, 0x0ull);
    c->r[0] = 0xae5ffcu;  /* 009d8547 MOV EAX,0xae5ffc */
    s3_instruction(c, 0x009d854cu, 5u, 0x88647e8ull, 0x0ull);
    {   /* 009d854c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8551u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d8551u);
    s3_instruction(c, 0x009d8551u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8551 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8552u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8552 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8553u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8553 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8554u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8554 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8555u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8555 MOV ESI,ECX */
    s3_instruction(c, 0x009d8557u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d8557 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8559u, 6u, 0xa8be39ull, 0x0ull);
    {   /* 009d8559 CMP dword ptr [ESI + 0xa8],EDI */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x009d855fu, 6u, 0xa38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d8608; }  /* 009d855f JL 0x9d8608 */
    s3_instruction(c, 0x009d8565u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8565 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8566u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009d8566 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009d8569u, 6u, 0xacbe39ull, 0x0ull);
    {   /* 009d8569 CMP dword ptr [ESI + 0xac],EDI */
        uint32_t ad_ = (c->r[6] + 0xacu);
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
    s3_instruction(c, 0x009d856fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009d856f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009d8572u, 2u, 0x417eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d85b5; }  /* 009d8572 JLE 0x9d85b5 */
    s3_instruction(c, 0x009d8574u, 6u, 0xb09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb0u);  /* 009d8574 LEA EBX,dword ptr [ESI + 0xb0] */
L_009d857a: ;
    s3_instruction(c, 0x009d857au, 6u, 0xa8be39ull, 0x0ull);
    {   /* 009d857a CMP dword ptr [ESI + 0xa8],EDI */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x009d8580u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8594; }  /* 009d8580 JE 0x9d8594 */
    s3_instruction(c, 0x009d8582u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8582 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8583u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d8583 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8585u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d8585 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8588u, 5u, 0xffaa45a0e8ull, 0x0ull);
    {   /* 009d8588 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d858du);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x009d858du);
    s3_instruction(c, 0x009d858du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d858d MOV ECX,EAX */
    s3_instruction(c, 0x009d858fu, 5u, 0xffa3fc35e8ull, 0x0ull);
    {   /* 009d858f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8594u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009d8594u);
L_009d8594: ;
    s3_instruction(c, 0x009d8594u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d8594 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8596u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009d8596 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d859bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d859b MOV ECX,EBX */
    s3_instruction(c, 0x009d859du, 5u, 0xffa3c075e8ull, 0x0ull);
    {   /* 009d859d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d85a2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009d85a2u);
    s3_instruction(c, 0x009d85a2u, 1u, 0x47ull, 0x0ull);
    {   /* 009d85a2 INC EDI */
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
    s3_instruction(c, 0x009d85a3u, 3u, 0x4c383ull, 0x0ull);
    {   /* 009d85a3 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x009d85a6u, 6u, 0xacbe3bull, 0x0ull);
    {   /* 009d85a6 CMP EDI,dword ptr [ESI + 0xac] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xacu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85acu, 2u, 0xcc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d857a; }  /* 009d85ac JL 0x9d857a */
    s3_instruction(c, 0x009d85aeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d85ae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d85b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d85b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85b3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d85bb; }  /* 009d85b3 JNE 0x9d85bb */
L_009d85b5: ;
    s3_instruction(c, 0x009d85b5u, 4u, 0xec6583ull, 0x0ull);
    {   /* 009d85b5 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85b9u, 2u, 0x6ebull, 0x0ull);
    goto L_009d85c1;  /* 009d85b9 JMP 0x9d85c1 */
L_009d85bb: ;
    s3_instruction(c, 0x009d85bbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d85bb MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009d85beu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d85be MOV dword ptr [EBP + -0x14],EAX */
L_009d85c1: ;
    s3_instruction(c, 0x009d85c1u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d85c1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85c3u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 009d85c3 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009d85c6u, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d85e5; }  /* 009d85c6 JLE 0x9d85e5 */
    s3_instruction(c, 0x009d85c8u, 6u, 0xb09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb0u);  /* 009d85c8 LEA EBX,dword ptr [ESI + 0xb0] */
L_009d85ce: ;
    s3_instruction(c, 0x009d85ceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d85ce MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d85d1u, 3u, 0xb8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 4u);  /* 009d85d1 LEA EAX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x009d85d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d85d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d85d5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d85d5 MOV ECX,EBX */
    s3_instruction(c, 0x009d85d7u, 5u, 0xffa3fbede8ull, 0x0ull);
    {   /* 009d85d7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d85dcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009d85dcu);
    s3_instruction(c, 0x009d85dcu, 1u, 0x47ull, 0x0ull);
    {   /* 009d85dc INC EDI */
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
    s3_instruction(c, 0x009d85ddu, 3u, 0x4c383ull, 0x0ull);
    {   /* 009d85dd ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x009d85e0u, 3u, 0xec7d3bull, 0x0ull);
    {   /* 009d85e0 CMP EDI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85e3u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d85ce; }  /* 009d85e3 JL 0x9d85ce */
L_009d85e5: ;
    s3_instruction(c, 0x009d85e5u, 6u, 0xac8effull, 0x0ull);
    {   /* 009d85e5 DEC dword ptr [ESI + 0xac] */
        uint32_t ad_ = (c->r[6] + 0xacu);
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
    s3_instruction(c, 0x009d85ebu, 7u, 0xff000000a88e83ull, 0x0ull);
    {   /* 009d85eb OR dword ptr [ESI + 0xa8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85f2u, 2u, 0x6aull, 0x0ull);
    {   /* 009d85f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d85f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d85f4 MOV ECX,ESI */
    s3_instruction(c, 0x009d85f6u, 5u, 0x7ecee8ull, 0x0ull);
    {   /* 009d85f6 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d85fbu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d85fbu);
    s3_instruction(c, 0x009d85fbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d85fb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d85ffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d85ff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8602u, 5u, 0xffa9c145e8ull, 0x0ull);
    {   /* 009d8602 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8607u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x009d8607u);
    s3_instruction(c, 0x009d8607u, 1u, 0x5bull, 0x0ull);
    {   /* 009d8607 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009d8608: ;
    s3_instruction(c, 0x009d8608u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8608 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d860bu, 1u, 0x5full, 0x0ull);
    {   /* 009d860b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d860cu, 1u, 0x5eull, 0x0ull);
    {   /* 009d860c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d860du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d860d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d8614u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d8614 LEAVE */
    s3_instruction(c, 0x009d8615u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d8615 RET */
}
void fn_009d8649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8649u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d864au, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 009d864a MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009d864eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d864e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d864fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009d864f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8653u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009d8653 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8657u, 5u, 0x7b8be8ull, 0x0ull);
    {   /* 009d8657 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d865cu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x009d865cu);
    s3_instruction(c, 0x009d865cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d865c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d865eu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8674; }  /* 009d865e JE 0x9d8674 */
    s3_instruction(c, 0x009d8660u, 2u, 0xf685ull, 0x0ull);
    {   /* 009d8660 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8662u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8669; }  /* 009d8662 JE 0x9d8669 */
    s3_instruction(c, 0x009d8664u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009d8664 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009d8667u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8674; }  /* 009d8667 JNE 0x9d8674 */
L_009d8669: ;
    s3_instruction(c, 0x009d8669u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d8669 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d866bu, 5u, 0x400c247c83ull, 0x0ull);
    {   /* 009d866b CMP dword ptr [ESP + 0xc],0x40 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8670u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 009d8670 SETGE AL */
    s3_instruction(c, 0x009d8673u, 1u, 0x40ull, 0x0ull);
    {   /* 009d8673 INC EAX */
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
L_009d8674: ;
    s3_instruction(c, 0x009d8674u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8674 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8675u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d8675 RET 0xc */
}
void fn_009d8678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8678u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009d8678 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009d867cu, 5u, 0x3e93dull, 0x0ull);
    {   /* 009d867c CMP EAX,0x3e9 */
        uint32_t a_ = c->r[0], b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8681u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 009d8681 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009d8685u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d86a8; }  /* 009d8685 JE 0x9d86a8 */
    s3_instruction(c, 0x009d8687u, 5u, 0x3ea3dull, 0x0ull);
    {   /* 009d8687 CMP EAX,0x3ea */
        uint32_t a_ = c->r[0], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d868cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d86a8; }  /* 009d868c JE 0x9d86a8 */
    s3_instruction(c, 0x009d868eu, 5u, 0x3e83dull, 0x0ull);
    {   /* 009d868e CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8693u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d86c1; }  /* 009d8693 JNE 0x9d86c1 */
    s3_instruction(c, 0x009d8695u, 6u, 0x1f4fa81ull, 0x0ull);
    {   /* 009d8695 CMP EDX,0x1f4 */
        uint32_t a_ = c->r[2], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d869bu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d86c1; }  /* 009d869b JNE 0x9d86c1 */
    s3_instruction(c, 0x009d869du, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009d869d PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86a1u, 5u, 0x29e8ull, 0x0ull);
    {   /* 009d86a1 CALL 0x9d86cf */
        c->r[4] -= 4; wr32(c->r[4], 0x9d86a6u);
        CALL_FN(009d86cf);
    }
    s3_verify_return(c, 0x009d86a6u);
    s3_instruction(c, 0x009d86a6u, 2u, 0x24ebull, 0x0ull);
    goto L_009d86cc;  /* 009d86a6 JMP 0x9d86cc */
L_009d86a8: ;
    s3_instruction(c, 0x009d86a8u, 6u, 0x12cfa81ull, 0x0ull);
    {   /* 009d86a8 CMP EDX,0x12c */
        uint32_t a_ = c->r[2], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d86aeu, 2u, 0x1172ull, 0x0ull);
    if (c->eflags_cf) { goto L_009d86c1; }  /* 009d86ae JB 0x9d86c1 */
    s3_instruction(c, 0x009d86b0u, 6u, 0x130fa81ull, 0x0ull);
    {   /* 009d86b0 CMP EDX,0x130 */
        uint32_t a_ = c->r[2], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d86b6u, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009d86c1; }  /* 009d86b6 JA 0x9d86c1 */
    s3_instruction(c, 0x009d86b8u, 2u, 0x6aull, 0x0ull);
    {   /* 009d86b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86bau, 5u, 0x7e0ae8ull, 0x0ull);
    {   /* 009d86ba CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d86bfu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d86bfu);
    s3_instruction(c, 0x009d86bfu, 2u, 0xbebull, 0x0ull);
    goto L_009d86cc;  /* 009d86bf JMP 0x9d86cc */
L_009d86c1: ;
    s3_instruction(c, 0x009d86c1u, 3u, 0x64fa83ull, 0x0ull);
    {   /* 009d86c1 CMP EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d86c4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d86cc; }  /* 009d86c4 JNE 0x9d86cc */
    s3_instruction(c, 0x009d86c6u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009d86c6 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009d86c8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d86c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d86c9u, 3u, 0x2052ffull, 0x0ull);
    {   /* 009d86c9 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d86ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d86ccu);
L_009d86cc: ;
    s3_instruction(c, 0x009d86ccu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d86cc RET 0xc */
}
void fn_009d86cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d86cfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d86cf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d86d1u, 3u, 0x3850ffull, 0x0ull);
    {   /* 009d86d1 CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d86d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d86d4u);
    s3_instruction(c, 0x009d86d4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d86d4 RET 0x4 */
}
void fn_009d877b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d877bu, 5u, 0xae6018b8ull, 0x0ull);
    c->r[0] = 0xae6018u;  /* 009d877b MOV EAX,0xae6018 */
    s3_instruction(c, 0x009d8780u, 5u, 0x88413e8ull, 0x0ull);
    {   /* 009d8780 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8785u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d8785u);
    s3_instruction(c, 0x009d8785u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 009d8785 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x009d8788u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8789u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8789 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d878au, 1u, 0x57ull, 0x0ull);
    {   /* 009d878a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d878bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d878b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d878du, 3u, 0x85d39ull, 0x0ull);
    {   /* 009d878d CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x009d8790u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d8790 MOV EDI,ECX */
    s3_instruction(c, 0x009d8792u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 009d8792 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x009d8795u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d87a4; }  /* 009d8795 JNE 0x9d87a4 */
    s3_instruction(c, 0x009d8797u, 6u, 0x94878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x94u));  /* 009d8797 MOV EAX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x009d879du, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 009d879d MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x009d87a0u, 1u, 0x40ull, 0x0ull);
    {   /* 009d87a0 INC EAX */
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
    s3_instruction(c, 0x009d87a1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009d87a1 MOV dword ptr [EBP + 0x8],EAX */
L_009d87a4: ;
    s3_instruction(c, 0x009d87a4u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009d87a4 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009d87aau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009d87aa LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d87adu, 1u, 0x50ull, 0x0ull);
    {   /* 009d87ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d87aeu, 5u, 0xffa4d558e8ull, 0x0ull);
    {   /* 009d87ae CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d87b3u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009d87b3u);
    s3_instruction(c, 0x009d87b3u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 009d87b3 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d87b6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009d87b6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d87b9u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 009d87b9 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x009d87bcu, 5u, 0xffa501f6e8ull, 0x0ull);
    {   /* 009d87bc CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d87c1u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x009d87c1u);
    s3_instruction(c, 0x009d87c1u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009d87c1 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d87c4u, 5u, 0x39efe8ull, 0x0ull);
    {   /* 009d87c4 CALL 0x9dc1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d87c9u);
        recomp_call(c, 0x9dc1b8u);
    }
    s3_verify_return(c, 0x009d87c9u);
    s3_instruction(c, 0x009d87c9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d87c9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d87ccu, 7u, 0x44786848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x447u);  /* 009d87cc LEA EAX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x009d87d3u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 009d87d3 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x009d87dau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d87da MOV dword ptr [EBP + -0x18],EAX */
L_009d87dd: ;
    s3_instruction(c, 0x009d87ddu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009d87dd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d87e0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009d87e0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009d87e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d87e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d87e4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d87ea; }  /* 009d87e4 JNE 0x9d87ea */
    s3_instruction(c, 0x009d87e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d87e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d87e8u, 2u, 0x3ebull, 0x0ull);
    goto L_009d87ed;  /* 009d87e8 JMP 0x9d87ed */
L_009d87ea: ;
    s3_instruction(c, 0x009d87eau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009d87ea MOV EAX,dword ptr [EAX + -0x4] */
L_009d87ed: ;
    s3_instruction(c, 0x009d87edu, 1u, 0x48ull, 0x0ull);
    {   /* 009d87ed DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d87eeu, 3u, 0xf04539ull, 0x0ull);
    {   /* 009d87ee CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x009d87f1u, 6u, 0x1b68f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009d89ad; }  /* 009d87f1 JG 0x9d89ad */
    s3_instruction(c, 0x009d87f7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009d87f7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d87fau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009d87fa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009d87fdu, 3u, 0x875ffull, 0x0ull);
    {   /* 009d87fd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8800u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8800 MOV ECX,ESI */
    s3_instruction(c, 0x009d8802u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8803u, 5u, 0xffa4faefe8ull, 0x0ull);
    {   /* 009d8803 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8808u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x009d8808u);
    s3_instruction(c, 0x009d8808u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009d8808 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d880bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009d880b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009d880eu, 5u, 0xffa500aee8ull, 0x0ull);
    {   /* 009d880e CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8813u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x009d8813u);
    s3_instruction(c, 0x009d8813u, 2u, 0xfb3bull, 0x0ull);
    {   /* 009d8813 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8815u, 6u, 0x184840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d899f; }  /* 009d8815 JE 0x9d899f */
    s3_instruction(c, 0x009d881bu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 009d881b MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d8820u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009d8820 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009d8823u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8823 MOV ECX,ESI */
    s3_instruction(c, 0x009d8825u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009d8825 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009d8828u, 5u, 0xffa4ff10e8ull, 0x0ull);
    {   /* 009d8828 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d882du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009d882du);
    s3_instruction(c, 0x009d882du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009d882d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d8830u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8831u, 5u, 0xffbfc1f5e8ull, 0x0ull);
    {   /* 009d8831 CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8836u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x009d8836u);
    s3_instruction(c, 0x009d8836u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8836 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8838u, 6u, 0x161850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d899f; }  /* 009d8838 JNE 0x9d899f */
    s3_instruction(c, 0x009d883eu, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 009d883e MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009d8841u, 3u, 0x1c470bull, 0x0ull);
    {   /* 009d8841 OR EAX,dword ptr [EDI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[7] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8844u, 6u, 0x155850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d899f; }  /* 009d8844 JNE 0x9d899f */
    s3_instruction(c, 0x009d884au, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 009d884a MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d884fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d884f MOV ECX,ESI */
    s3_instruction(c, 0x009d8851u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009d8851 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009d8854u, 5u, 0xffa4fee4e8ull, 0x0ull);
    {   /* 009d8854 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8859u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009d8859u);
    s3_instruction(c, 0x009d8859u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009d8859 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d885cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d885c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d885du, 5u, 0xffbfc856e8ull, 0x0ull);
    {   /* 009d885d CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8862u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x009d8862u);
    s3_instruction(c, 0x009d8862u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8862 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8864u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8875; }  /* 009d8864 JE 0x9d8875 */
    s3_instruction(c, 0x009d8866u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d8866 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d8868u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d8868 MOV ECX,EDI */
    s3_instruction(c, 0x009d886au, 3u, 0x1450ffull, 0x0ull);
    {   /* 009d886a CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d886du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d886du);
    s3_instruction(c, 0x009d886du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d886d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d886fu, 6u, 0x12a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d899f; }  /* 009d886f JE 0x9d899f */
L_009d8875: ;
    s3_instruction(c, 0x009d8875u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009d8875 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d887bu, 1u, 0x57ull, 0x0ull);
    {   /* 009d887b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d887cu, 5u, 0xffbfa02de8ull, 0x0ull);
    {   /* 009d887c CALL 0x5d28ae */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8881u);
        recomp_call(c, 0x5d28aeu);
    }
    s3_verify_return(c, 0x009d8881u);
    s3_instruction(c, 0x009d8881u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8881 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8883u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8894; }  /* 009d8883 JE 0x9d8894 */
    s3_instruction(c, 0x009d8885u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d8885 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d8887u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d8887 MOV ECX,EDI */
    s3_instruction(c, 0x009d8889u, 3u, 0x1450ffull, 0x0ull);
    {   /* 009d8889 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d888cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d888cu);
    s3_instruction(c, 0x009d888cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d888c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d888eu, 6u, 0x10b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d899f; }  /* 009d888e JE 0x9d899f */
L_009d8894: ;
    s3_instruction(c, 0x009d8894u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009d8894 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d889au, 1u, 0x57ull, 0x0ull);
    {   /* 009d889a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d889bu, 5u, 0xffbfa043e8ull, 0x0ull);
    {   /* 009d889b CALL 0x5d28e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d88a0u);
        recomp_call(c, 0x5d28e3u);
    }
    s3_verify_return(c, 0x009d88a0u);
    s3_instruction(c, 0x009d88a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d88a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d88a2u, 6u, 0xf7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d899f; }  /* 009d88a2 JNE 0x9d899f */
    s3_instruction(c, 0x009d88a8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009d88a8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d88abu, 2u, 0xff6aull, 0x0ull);
    {   /* 009d88ab PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88adu, 5u, 0x3942e8ull, 0x0ull);
    {   /* 009d88ad CALL 0x9dc1f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d88b2u);
        recomp_call(c, 0x9dc1f4u);
    }
    s3_verify_return(c, 0x009d88b2u);
    s3_instruction(c, 0x009d88b2u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 009d88b2 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009d88b5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009d88b5 MOV ESI,EAX */
    s3_instruction(c, 0x009d88b7u, 5u, 0xffa4fe81e8ull, 0x0ull);
    {   /* 009d88b7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d88bcu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009d88bcu);
    s3_instruction(c, 0x009d88bcu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009d88bc MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009d88beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d88be MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d88c1u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 009d88c1 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x009d88c4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009d88c4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009d88c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d88c6 MOV ECX,EDI */
    s3_instruction(c, 0x009d88c8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d88c8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d88cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d88cbu);
    s3_instruction(c, 0x009d88cbu, 1u, 0x57ull, 0x0ull);
    {   /* 009d88cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88ccu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 009d88cc LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009d88cfu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 009d88cf MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x009d88d2u, 5u, 0xffa4f971e8ull, 0x0ull);
    {   /* 009d88d2 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d88d7u);
        recomp_call(c, 0x428248u);
    }
    s3_verify_return(c, 0x009d88d7u);
    s3_instruction(c, 0x009d88d7u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d88d7 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88d9u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009d88d9 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d88dfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009d88df LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d88e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d88e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88e3u, 5u, 0xffbf6d56e8ull, 0x0ull);
    {   /* 009d88e3 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d88e8u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009d88e8u);
    s3_instruction(c, 0x009d88e8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009d88e8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009d88eau, 1u, 0x53ull, 0x0ull);
    {   /* 009d88ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88ebu, 1u, 0x53ull, 0x0ull);
    {   /* 009d88eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 009d88ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009d88ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88efu, 1u, 0x53ull, 0x0ull);
    {   /* 009d88ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88f0u, 1u, 0x53ull, 0x0ull);
    {   /* 009d88f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d88f1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d88f1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d88f4u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 009d88f4 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d88fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d88fau);
    s3_instruction(c, 0x009d88fau, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 009d88fa SHL EAX,0x1 */
    s3_instruction(c, 0x009d88fcu, 3u, 0x3c083ull, 0x0ull);
    {   /* 009d88fc ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x009d88ffu, 3u, 0xfce083ull, 0x0ull);
    {   /* 009d88ff AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8902u, 5u, 0x88889e8ull, 0x0ull);
    {   /* 009d8902 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8907u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d8907u);
    s3_instruction(c, 0x009d8907u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009d8907 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d890du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009d890d MOV EDI,ESP */
    s3_instruction(c, 0x009d890fu, 2u, 0x36ffull, 0x0ull);
    {   /* 009d890f PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8911u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009d8911 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d8914u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8915u, 5u, 0xffbf6d24e8ull, 0x0ull);
    {   /* 009d8915 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d891au);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x009d891au);
    s3_instruction(c, 0x009d891au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009d891a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009d891cu, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 009d891c PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8921u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8921 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8922u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d8922 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8924u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8925u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8925 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8926u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8926 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8927u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8927 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d892bu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 009d892b CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d8931u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8931u);
    s3_instruction(c, 0x009d8931u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8931 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8932u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d8932 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8935u, 5u, 0xffa2a2aee8ull, 0x0ull);
    {   /* 009d8935 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d893au);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x009d893au);
    s3_instruction(c, 0x009d893au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d893a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d893du, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 009d893d LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009d8940u, 5u, 0xffa3af33e8ull, 0x0ull);
    {   /* 009d8940 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8945u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x009d8945u);
    s3_instruction(c, 0x009d8945u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d8945 MOV ECX,EDI */
    s3_instruction(c, 0x009d8947u, 5u, 0xffa2a44ee8ull, 0x0ull);
    {   /* 009d8947 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9d894cu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009d894cu);
    s3_instruction(c, 0x009d894cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d894c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d894fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009d894f CMP ECX,EBX */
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
    s3_instruction(c, 0x009d8951u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 009d8951 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x009d8953u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d895d; }  /* 009d8953 JE 0x9d895d */
    s3_instruction(c, 0x009d8955u, 5u, 0xffa2a54be8ull, 0x0ull);
    {   /* 009d8955 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d895au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009d895au);
    s3_instruction(c, 0x009d895au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009d895a MOV dword ptr [EBP + -0x14],EBX */
L_009d895d: ;
    s3_instruction(c, 0x009d895du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009d895d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d8960u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d8960 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d8963u, 5u, 0xffa2d977e8ull, 0x0ull);
    {   /* 009d8963 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8968u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d8968u);
    s3_instruction(c, 0x009d8968u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d8968 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d896cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009d896c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d896fu, 5u, 0xffa2d96be8ull, 0x0ull);
    {   /* 009d896f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8974u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d8974u);
    s3_instruction(c, 0x009d8974u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 009d8974 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x009d897au, 1u, 0x53ull, 0x0ull);
    {   /* 009d897a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d897bu, 2u, 0x16aull, 0x0ull);
    {   /* 009d897b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d897du, 2u, 0x36ffull, 0x0ull);
    {   /* 009d897d PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d897fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009d897f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d8982u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8983u, 5u, 0xffbfb250e8ull, 0x0ull);
    {   /* 009d8983 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8988u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x009d8988u);
    s3_instruction(c, 0x009d8988u, 2u, 0x30ffull, 0x0ull);
    {   /* 009d8988 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d898au, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 009d898a LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d898du, 5u, 0xffa2c853e8ull, 0x0ull);
    {   /* 009d898d CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8992u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x009d8992u);
    s3_instruction(c, 0x009d8992u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009d8992 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d8995u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d8995 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d8997u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d899f; }  /* 009d8997 JE 0x9d899f */
    s3_instruction(c, 0x009d8999u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8999 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d899bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d899b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d899cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d899c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d899fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d899fu);
L_009d899f: ;
    s3_instruction(c, 0x009d899fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 009d899f INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d89a2u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 009d89a2 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009d89a5u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 009d89a5 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009d89a8u, 5u, 0xfffffe30e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d87dd;  /* 009d89a8 JMP 0x9d87dd */
L_009d89ad: ;
    s3_instruction(c, 0x009d89adu, 7u, 0xff000000d08f83ull, 0x0ull);
    {   /* 009d89ad OR dword ptr [EDI + 0xd0],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0xd0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d89b4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d89b4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d89b7u, 3u, 0xb4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb4u);  /* 009d89b7 LEA ESP,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d89bau, 1u, 0x5full, 0x0ull);
    {   /* 009d89ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d89bbu, 1u, 0x5eull, 0x0ull);
    {   /* 009d89bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d89bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d89bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d89c3u, 1u, 0x5bull, 0x0ull);
    {   /* 009d89c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d89c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d89c4 LEAVE */
    s3_instruction(c, 0x009d89c5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d89c5 RET 0x8 */
}
void fn_009d89c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d89c8u, 5u, 0xae602cb8ull, 0x0ull);
    c->r[0] = 0xae602cu;  /* 009d89c8 MOV EAX,0xae602c */
    s3_instruction(c, 0x009d89cdu, 5u, 0x881c6e8ull, 0x0ull);
    {   /* 009d89cd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d89d2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d89d2u);
    s3_instruction(c, 0x009d89d2u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009d89d2 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x009d89d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d89d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d89d6u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d89d6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d89d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d89d9 MOV ESI,ECX */
    s3_instruction(c, 0x009d89dbu, 5u, 0x7b22e8ull, 0x0ull);
    {   /* 009d89db CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d89e0u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009d89e0u);
    s3_instruction(c, 0x009d89e0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009d89e0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009d89e6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009d89e6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d89e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d89e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d89eau, 5u, 0xffa4d31ce8ull, 0x0ull);
    {   /* 009d89ea CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d89efu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009d89efu);
    s3_instruction(c, 0x009d89efu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 009d89ef CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009d89f3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8a03; }  /* 009d89f3 JE 0x9d8a03 */
    s3_instruction(c, 0x009d89f5u, 2u, 0x6aull, 0x0ull);
    {   /* 009d89f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d89f7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d89f7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d89fau, 5u, 0xffa50245e8ull, 0x0ull);
    {   /* 009d89fa CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d89ffu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009d89ffu);
    s3_instruction(c, 0x009d89ffu, 4u, 0xec6583ull, 0x0ull);
    {   /* 009d89ff AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d8a03: ;
    s3_instruction(c, 0x009d8a03u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d8a03 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a06u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8a06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8a07 MOV ECX,ESI */
    s3_instruction(c, 0x009d8a09u, 5u, 0xffa4d23ee8ull, 0x0ull);
    {   /* 009d8a09 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a0eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d8a0eu);
    s3_instruction(c, 0x009d8a0eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d8a0e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a12u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8a12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d8a13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d8a16 MOV EAX,ESP */
    s3_instruction(c, 0x009d8a18u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009d8a18 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009d8a1au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8a1a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a1du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8a1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a1fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d8a1f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d8a22u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8a2a; }  /* 009d8a22 JE 0x9d8a2a */
    s3_instruction(c, 0x009d8a24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8a24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8a26u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a27u, 3u, 0x451ffull, 0x0ull);
    {   /* 009d8a27 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8a2au);
L_009d8a2a: ;
    s3_instruction(c, 0x009d8a2au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d8a2a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d8a2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8a2c MOV ECX,ESI */
    s3_instruction(c, 0x009d8a2eu, 3u, 0x4450ffull, 0x0ull);
    {   /* 009d8a2e CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8a31u);
    s3_instruction(c, 0x009d8a31u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8a31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a32u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d8a32 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a35u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d8a35 MOV EAX,ESP */
    s3_instruction(c, 0x009d8a37u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009d8a37 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009d8a39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8a39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8a3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a3eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d8a3e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d8a41u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8a49; }  /* 009d8a41 JE 0x9d8a49 */
    s3_instruction(c, 0x009d8a43u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8a43 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8a45u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a46u, 3u, 0x451ffull, 0x0ull);
    {   /* 009d8a46 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8a49u);
L_009d8a49: ;
    s3_instruction(c, 0x009d8a49u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d8a49 MOV ECX,ESI */
    s3_instruction(c, 0x009d8a4bu, 5u, 0x20e8ull, 0x0ull);
    {   /* 009d8a4b CALL 0x9d8a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a50u);
        CALL_FN(009d8a70);
    }
    s3_verify_return(c, 0x009d8a50u);
    s3_instruction(c, 0x009d8a50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8a50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8a53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d8a53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a57u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8a57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8a61; }  /* 009d8a59 JE 0x9d8a61 */
    s3_instruction(c, 0x009d8a5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8a5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8a5du, 1u, 0x50ull, 0x0ull);
    {   /* 009d8a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d8a5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8a61u);
L_009d8a61: ;
    s3_instruction(c, 0x009d8a61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8a61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d8a64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d8a64 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d8a6bu, 1u, 0x5eull, 0x0ull);
    {   /* 009d8a6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8a6cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d8a6c LEAVE */
    s3_instruction(c, 0x009d8a6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d8a6d RET 0x4 */
}
void fn_009d8a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8a70u, 5u, 0xae6080b8ull, 0x0ull);
    c->r[0] = 0xae6080u;  /* 009d8a70 MOV EAX,0xae6080 */
    s3_instruction(c, 0x009d8a75u, 5u, 0x8811ee8ull, 0x0ull);
    {   /* 009d8a75 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8a7au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d8a7au);
    s3_instruction(c, 0x009d8a7au, 3u, 0x50ec83ull, 0x0ull);
    {   /* 009d8a7a SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x009d8a7du, 1u, 0x53ull, 0x0ull);
    {   /* 009d8a7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a7eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d8a7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d8a7f MOV ESI,ECX */
    s3_instruction(c, 0x009d8a81u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8a81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8a82u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 009d8a82 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x009d8a85u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009d8a85 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d8a8bu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009d8a8b MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009d8a8eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d8a8e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8a92u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d8a92 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d8a95u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 009d8a95 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x009d8a98u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009d8a98 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009d8a9bu, 7u, 0x67f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x67u));  /* 009d8a9b MOV dword ptr [EBP + -0x10],0x67 */
L_009d8aa2: ;
    s3_instruction(c, 0x009d8aa2u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 009d8aa2 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009d8aa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8aa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8aaau, 6u, 0x293840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d8d43; }  /* 009d8aaa JE 0x9d8d43 */
    s3_instruction(c, 0x009d8ab0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009d8ab0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d8ab3u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009d8ab3 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8ab6u, 6u, 0x287830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009d8d43; }  /* 009d8ab6 JAE 0x9d8d43 */
    s3_instruction(c, 0x009d8abcu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009d8abc MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d8abfu, 4u, 0xd46583ull, 0x0ull);
    {   /* 009d8abf AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8ac3u, 2u, 0xd803ull, 0x0ull);
    {   /* 009d8ac3 ADD EBX,EAX */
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
    s3_instruction(c, 0x009d8ac5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009d8ac5 MOV EAX,ECX */
    s3_instruction(c, 0x009d8ac7u, 6u, 0xd08639ull, 0x0ull);
    {   /* 009d8ac7 CMP dword ptr [ESI + 0xd0],EAX */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x009d8acdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8acd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d8ad1u, 6u, 0x84850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8b5b; }  /* 009d8ad1 JNE 0x9d8b5b */
    s3_instruction(c, 0x009d8ad7u, 2u, 0x36aull, 0x0ull);
    {   /* 009d8ad7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ad9u, 5u, 0xff68ull, 0x0ull);
    {   /* 009d8ad9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8adeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009d8ade LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d8ae1u, 5u, 0xffa2a4c5e8ull, 0x0ull);
    {   /* 009d8ae1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8ae6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x009d8ae6u);
    s3_instruction(c, 0x009d8ae6u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 009d8ae6 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x009d8aecu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009d8aec MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009d8aefu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8aef MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8af2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8af2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8af4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d8af4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d8af8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8b07; }  /* 009d8af8 JNE 0x9d8b07 */
    s3_instruction(c, 0x009d8afau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d8afa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8affu, 5u, 0x872e0e8ull, 0x0ull);
    {   /* 009d8aff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8b04u);
    s3_instruction(c, 0x009d8b04u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8b04 MOV EAX,dword ptr [EBP + 0x8] */
L_009d8b07: ;
    s3_instruction(c, 0x009d8b07u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 009d8b07 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8b0au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8b0a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8b0cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009d8b0c SUB ESP,0x10 */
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
    s3_instruction(c, 0x009d8b0fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009d8b0f MOV EDI,ESP */
    s3_instruction(c, 0x009d8b11u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009d8b11 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b14u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 009d8b14 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d8b17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d8b17 MOVSD */
    s3_instruction(c, 0x009d8b18u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d8b18 MOVSD */
    s3_instruction(c, 0x009d8b19u, 3u, 0xfdc283ull, 0x0ull);
    {   /* 009d8b19 ADD EDX,-0x3 */
        uint32_t a_ = c->r[2], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x009d8b1cu, 1u, 0x52ull, 0x0ull);
    {   /* 009d8b1c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d8b1d MOVSD */
    s3_instruction(c, 0x009d8b1eu, 5u, 0x11268ull, 0x0ull);
    {   /* 009d8b1e PUSH 0x112 */
        uint32_t v_ = 0x112u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b23u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b24u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009d8b24 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009d8b27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009d8b27 MOVSD */
    s3_instruction(c, 0x009d8b28u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009d8b28 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8b2eu);
    s3_instruction(c, 0x009d8b2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8b2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8b30u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8b40; }  /* 009d8b30 JGE 0x9d8b40 */
    s3_instruction(c, 0x009d8b32u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009d8b32 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b37u, 3u, 0xd875ffull, 0x0ull);
    {   /* 009d8b37 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b3au, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b3bu, 5u, 0x872b2e8ull, 0x0ull);
    {   /* 009d8b3b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b40u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d8b40u);
L_009d8b40: ;
    s3_instruction(c, 0x009d8b40u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d8b40 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d8b43u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b44u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8b44 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d8b48u, 5u, 0xffa29dd0e8ull, 0x0ull);
    {   /* 009d8b48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d8b4du);
    s3_instruction(c, 0x009d8b4du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8b4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8b4fu, 1u, 0x59ull, 0x0ull);
    {   /* 009d8b4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8b50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8b58; }  /* 009d8b50 JGE 0x9d8b58 */
    s3_instruction(c, 0x009d8b52u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b53u, 5u, 0x8728ce8ull, 0x0ull);
    {   /* 009d8b53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8b58u);
L_009d8b58: ;
    s3_instruction(c, 0x009d8b58u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 009d8b58 MOV ESI,dword ptr [EBP + -0x20] */
L_009d8b5b: ;
    s3_instruction(c, 0x009d8b5bu, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 009d8b5b MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009d8b5eu, 1u, 0x51ull, 0x0ull);
    {   /* 009d8b5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b5fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d8b5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b60u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d8b60 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8b62u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d8b62 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d8b64u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8b64 MOV ECX,ESP */
    s3_instruction(c, 0x009d8b66u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8b66 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8b69u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 009d8b69 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x009d8b6cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8b78; }  /* 009d8b6c JE 0x9d8b78 */
    s3_instruction(c, 0x009d8b6eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d8b6e ADD EAX,0x4 */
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
    s3_instruction(c, 0x009d8b71u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b72u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009d8b72 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8b78u);
L_009d8b78: ;
    s3_instruction(c, 0x009d8b78u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8b78 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d8b7cu, 5u, 0xffa4f877e8ull, 0x0ull);
    {   /* 009d8b7c CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b81u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009d8b81u);
    s3_instruction(c, 0x009d8b81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8b81 MOV ECX,EAX */
    s3_instruction(c, 0x009d8b83u, 5u, 0xffbf1630e8ull, 0x0ull);
    {   /* 009d8b83 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b88u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x009d8b88u);
    s3_instruction(c, 0x009d8b88u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8b88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b89u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b8au, 1u, 0x57ull, 0x0ull);
    {   /* 009d8b8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b8bu, 1u, 0x57ull, 0x0ull);
    {   /* 009d8b8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b8cu, 1u, 0x57ull, 0x0ull);
    {   /* 009d8b8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b8du, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 009d8b8d LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009d8b90u, 5u, 0xffa4f6afe8ull, 0x0ull);
    {   /* 009d8b90 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b95u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x009d8b95u);
    s3_instruction(c, 0x009d8b95u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009d8b95 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8b97 MOV ECX,EAX */
    s3_instruction(c, 0x009d8b99u, 3u, 0x452ffull, 0x0ull);
    {   /* 009d8b99 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8b9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8b9cu);
    s3_instruction(c, 0x009d8b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8b9du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d8b9d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8ba0u, 3u, 0x1fc083ull, 0x0ull);
    {   /* 009d8ba0 ADD EAX,0x1f */
        uint32_t a_ = c->r[0], b_ = 0x1fu;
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
    s3_instruction(c, 0x009d8ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ba4u, 5u, 0xef68ull, 0x0ull);
    {   /* 009d8ba4 PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ba9u, 2u, 0x33ffull, 0x0ull);
    {   /* 009d8ba9 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8babu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d8bab LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8baeu, 1u, 0x51ull, 0x0ull);
    {   /* 009d8bae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bafu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8baf MOV ECX,ESP */
    s3_instruction(c, 0x009d8bb1u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8bb1 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bb5u, 5u, 0xffa4f623e8ull, 0x0ull);
    {   /* 009d8bb5 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8bbau);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009d8bbau);
    s3_instruction(c, 0x009d8bbau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8bba MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d8bbeu, 5u, 0xffa4f835e8ull, 0x0ull);
    {   /* 009d8bbe CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8bc3u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x009d8bc3u);
    s3_instruction(c, 0x009d8bc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8bc3 MOV ECX,EAX */
    s3_instruction(c, 0x009d8bc5u, 5u, 0xffbfd88ee8ull, 0x0ull);
    {   /* 009d8bc5 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8bcau);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x009d8bcau);
    s3_instruction(c, 0x009d8bcau, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 009d8bca MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x009d8bcdu, 2u, 0xcf3bull, 0x0ull);
    {   /* 009d8bcd CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8bcfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8bd8; }  /* 009d8bcf JE 0x9d8bd8 */
    s3_instruction(c, 0x009d8bd1u, 5u, 0xffa32755e8ull, 0x0ull);
    {   /* 009d8bd1 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8bd6u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x009d8bd6u);
    s3_instruction(c, 0x009d8bd6u, 2u, 0x2ebull, 0x0ull);
    goto L_009d8bda;  /* 009d8bd6 JMP 0x9d8bda */
L_009d8bd8: ;
    s3_instruction(c, 0x009d8bd8u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d8bd8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d8bda: ;
    s3_instruction(c, 0x009d8bdau, 2u, 0xff6aull, 0x0ull);
    {   /* 009d8bda PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d8bdd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8be0u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 009d8be0 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x009d8be3u, 5u, 0xffa3ba2fe8ull, 0x0ull);
    {   /* 009d8be3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8be8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009d8be8u);
    s3_instruction(c, 0x009d8be8u, 5u, 0x8d68ull, 0x0ull);
    {   /* 009d8be8 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bedu, 1u, 0x51ull, 0x0ull);
    {   /* 009d8bed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8beeu, 6u, 0xbc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xbcu);  /* 009d8bee LEA EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009d8bf4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8bf4 MOV ECX,ESP */
    s3_instruction(c, 0x009d8bf6u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8bf6 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8bfau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d8bfa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d8bfeu, 5u, 0xffa4f87ae8ull, 0x0ull);
    {   /* 009d8bfe CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c03u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x009d8c03u);
    s3_instruction(c, 0x009d8c03u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d8c03 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8c06u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c07u, 5u, 0xfffb00e7e8ull, 0x0ull);
    {   /* 009d8c07 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c0cu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009d8c0cu);
    s3_instruction(c, 0x009d8c0cu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009d8c0c MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009d8c12u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d8c12 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d8c15u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8c15 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d8c18u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c19u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d8c19 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8c1bu);
    s3_instruction(c, 0x009d8c1bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8c1b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d8c1eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d8c1e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c23u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c24u, 5u, 0xffa29f63e8ull, 0x0ull);
    {   /* 009d8c24 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c29u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d8c29u);
    s3_instruction(c, 0x009d8c29u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8c29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8c2bu, 1u, 0x59ull, 0x0ull);
    {   /* 009d8c2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8c2cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d8c2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8c2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8c35; }  /* 009d8c2d JGE 0x9d8c35 */
    s3_instruction(c, 0x009d8c2fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c30u, 5u, 0x871afe8ull, 0x0ull);
    {   /* 009d8c30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8c35u);
L_009d8c35: ;
    s3_instruction(c, 0x009d8c35u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8c35 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d8c38u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c39u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d8c39 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d8c3du, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d8c3d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8c3fu);
    s3_instruction(c, 0x009d8c3fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8c3f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d8c42u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d8c42 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c47u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c48u, 5u, 0xffa29f3fe8ull, 0x0ull);
    {   /* 009d8c48 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c4du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d8c4du);
    s3_instruction(c, 0x009d8c4du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8c4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8c4fu, 1u, 0x59ull, 0x0ull);
    {   /* 009d8c4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8c50u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8c50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8c51u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8c59; }  /* 009d8c51 JGE 0x9d8c59 */
    s3_instruction(c, 0x009d8c53u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c54u, 5u, 0x8718be8ull, 0x0ull);
    {   /* 009d8c54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8c59u);
L_009d8c59: ;
    s3_instruction(c, 0x009d8c59u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8c59 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d8c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c5du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8c5d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d8c60u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c61u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d8c61 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8c64u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d8c64 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d8c68u, 5u, 0xffa4f58be8ull, 0x0ull);
    {   /* 009d8c68 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c6du);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009d8c6du);
    s3_instruction(c, 0x009d8c6du, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c6eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d8c6e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8c71u, 5u, 0xffa4f5b0e8ull, 0x0ull);
    {   /* 009d8c71 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c76u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009d8c76u);
    s3_instruction(c, 0x009d8c76u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8c76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c77u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8c77 MOV ECX,ESP */
    s3_instruction(c, 0x009d8c79u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8c79 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c7du, 5u, 0xffa4ce5be8ull, 0x0ull);
    {   /* 009d8c7d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c82u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d8c82u);
    s3_instruction(c, 0x009d8c82u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 009d8c82 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d8c85u, 1u, 0x57ull, 0x0ull);
    {   /* 009d8c85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c86u, 5u, 0x11868ull, 0x0ull);
    {   /* 009d8c86 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8c8bu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 009d8c8b LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009d8c91u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d8c91 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d8c95u, 5u, 0xffa4f80ee8ull, 0x0ull);
    {   /* 009d8c95 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8c9au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009d8c9au);
    s3_instruction(c, 0x009d8c9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8c9a MOV ECX,EAX */
    s3_instruction(c, 0x009d8c9cu, 5u, 0xffa4e497e8ull, 0x0ull);
    {   /* 009d8c9c CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8ca1u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009d8ca1u);
    s3_instruction(c, 0x009d8ca1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009d8ca1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d8ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ca5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009d8ca5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009d8ca9u, 5u, 0xffa29c6fe8ull, 0x0ull);
    {   /* 009d8ca9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8caeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d8caeu);
    s3_instruction(c, 0x009d8caeu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8cae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8cb0u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8cb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8cb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8cb9; }  /* 009d8cb1 JGE 0x9d8cb9 */
    s3_instruction(c, 0x009d8cb3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8cb4u, 5u, 0x8712be8ull, 0x0ull);
    {   /* 009d8cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8cb9u);
L_009d8cb9: ;
    s3_instruction(c, 0x009d8cb9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d8cb9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d8cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8cbdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d8cbd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d8cc1u, 5u, 0xffa29c57e8ull, 0x0ull);
    {   /* 009d8cc1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8cc6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d8cc6u);
    s3_instruction(c, 0x009d8cc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8cc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8cc8u, 1u, 0x59ull, 0x0ull);
    {   /* 009d8cc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d8cc9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d8cd1; }  /* 009d8cc9 JGE 0x9d8cd1 */
    s3_instruction(c, 0x009d8ccbu, 1u, 0x50ull, 0x0ull);
    {   /* 009d8ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8cccu, 5u, 0x87113e8ull, 0x0ull);
    {   /* 009d8ccc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8cd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d8cd1u);
L_009d8cd1: ;
    s3_instruction(c, 0x009d8cd1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d8cd1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d8cd3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009d8cd3 CDQ */
    s3_instruction(c, 0x009d8cd4u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 009d8cd4 MOV ECX,0xf4240 */
    s3_instruction(c, 0x009d8cd9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9d8cd9u);  /* 009d8cd9 IDIV ECX */
    s3_instruction(c, 0x009d8cdbu, 3u, 0x2f883ull, 0x0ull);
    {   /* 009d8cdb CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8cdeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8cea; }  /* 009d8cde JE 0x9d8cea */
    s3_instruction(c, 0x009d8ce0u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009d8ce0 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8ce3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8cea; }  /* 009d8ce3 JE 0x9d8cea */
    s3_instruction(c, 0x009d8ce5u, 3u, 0x4f883ull, 0x0ull);
    {   /* 009d8ce5 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8ce8u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8d2b; }  /* 009d8ce8 JNE 0x9d8d2b */
L_009d8cea: ;
    s3_instruction(c, 0x009d8ceau, 3u, 0x185b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x18u));  /* 009d8cea MOV EBX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009d8cedu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d8ced MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d8cefu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d8cef MOV ECX,EBX */
    s3_instruction(c, 0x009d8cf1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d8cf1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8cf4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8cf4u);
    s3_instruction(c, 0x009d8cf4u, 2u, 0x6aull, 0x0ull);
    {   /* 009d8cf4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8cf6u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8cf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8cf7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d8cf7 MOV EBX,EAX */
    s3_instruction(c, 0x009d8cf9u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 009d8cf9 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x009d8cffu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8cff MOV ECX,ESP */
    s3_instruction(c, 0x009d8d01u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8d01 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8d04u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d05u, 5u, 0xffa4f4b8e8ull, 0x0ull);
    {   /* 009d8d05 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d0au);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x009d8d0au);
    s3_instruction(c, 0x009d8d0au, 1u, 0x53ull, 0x0ull);
    {   /* 009d8d0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d0bu, 3u, 0x11c783ull, 0x0ull);
    {   /* 009d8d0b ADD EDI,0x11 */
        uint32_t a_ = c->r[7], b_ = 0x11u;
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
    s3_instruction(c, 0x009d8d0eu, 1u, 0x57ull, 0x0ull);
    {   /* 009d8d0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d0fu, 5u, 0xed68ull, 0x0ull);
    {   /* 009d8d0f PUSH 0xed */
        uint32_t v_ = 0xedu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d14u, 1u, 0x51ull, 0x0ull);
    {   /* 009d8d14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d15u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d8d15 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8d18u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8d18 MOV ECX,ESP */
    s3_instruction(c, 0x009d8d1au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009d8d1a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009d8d1du, 1u, 0x50ull, 0x0ull);
    {   /* 009d8d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d1eu, 5u, 0xffa4f4bae8ull, 0x0ull);
    {   /* 009d8d1e CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d23u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x009d8d23u);
    s3_instruction(c, 0x009d8d23u, 5u, 0xfffaf61de8ull, 0x0ull);
    {   /* 009d8d23 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d28u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x009d8d28u);
    s3_instruction(c, 0x009d8d28u, 3u, 0x18c483ull, 0x0ull);
    {   /* 009d8d28 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_009d8d2b: ;
    s3_instruction(c, 0x009d8d2bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009d8d2b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8d2eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d8d2e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d8d32u, 5u, 0xffa2d5a8e8ull, 0x0ull);
    {   /* 009d8d32 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d37u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d8d37u);
    s3_instruction(c, 0x009d8d37u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d8d37 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8d3bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009d8d3b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009d8d3eu, 5u, 0xffa2d59ce8ull, 0x0ull);
    {   /* 009d8d3e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d43u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009d8d43u);
L_009d8d43: ;
    s3_instruction(c, 0x009d8d43u, 4u, 0x1ce44583ull, 0x0ull);
    {   /* 009d8d43 ADD dword ptr [EBP + -0x1c],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x009d8d47u, 4u, 0x28f04583ull, 0x0ull);
    {   /* 009d8d47 ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x009d8d4bu, 3u, 0xe845ffull, 0x0ull);
    {   /* 009d8d4b INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8d4eu, 7u, 0x107f07d81ull, 0x0ull);
    {   /* 009d8d4e CMP dword ptr [EBP + -0x10],0x107 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x107u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8d55u, 6u, 0xfffffd478c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d8aa2; }  /* 009d8d55 JL 0x9d8aa2 */
    s3_instruction(c, 0x009d8d5bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d8d5b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d8d5eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d8d5e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8d62u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d8d62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8d64u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8d6c; }  /* 009d8d64 JE 0x9d8d6c */
    s3_instruction(c, 0x009d8d66u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d8d66 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d8d68u, 1u, 0x50ull, 0x0ull);
    {   /* 009d8d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d69u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d8d69 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d8d6cu);
L_009d8d6c: ;
    s3_instruction(c, 0x009d8d6cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8d6c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d8d6fu, 1u, 0x5full, 0x0ull);
    {   /* 009d8d6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d8d70u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8d70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8d71u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d8d71 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d8d78u, 1u, 0x5bull, 0x0ull);
    {   /* 009d8d78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d8d79u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d8d79 LEAVE */
    s3_instruction(c, 0x009d8d7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d8d7a RET 0x4 */
}
void fn_009d8d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8d7du, 5u, 0xae60a6b8ull, 0x0ull);
    c->r[0] = 0xae60a6u;  /* 009d8d7d MOV EAX,0xae60a6 */
    s3_instruction(c, 0x009d8d82u, 5u, 0x87e11e8ull, 0x0ull);
    {   /* 009d8d82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d8d87u);
    s3_instruction(c, 0x009d8d87u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009d8d87 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x009d8d8au, 1u, 0x53ull, 0x0ull);
    {   /* 009d8d8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d8bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d8d8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d8cu, 5u, 0x6e868ull, 0x0ull);
    {   /* 009d8d8c PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8d91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009d8d91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009d8d96u, 5u, 0xffa2a2cae8ull, 0x0ull);
    {   /* 009d8d96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8d9bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d8d9bu);
    TAIL_FN(009d8d9b); return;
}
void fn_009d8d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d8d9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8d9b MOV ECX,EAX */
    s3_instruction(c, 0x009d8d9du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009d8d9d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009d8da0u, 2u, 0xf633ull, 0x0ull);
    {   /* 009d8da0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8da2u, 2u, 0xce3bull, 0x0ull);
    {   /* 009d8da2 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8da4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009d8da4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009d8da7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d8db0; }  /* 009d8da7 JE 0x9d8db0 */
    s3_instruction(c, 0x009d8da9u, 5u, 0xfffca3ffe8ull, 0x0ull);
    {   /* 009d8da9 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8daeu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x009d8daeu);
    s3_instruction(c, 0x009d8daeu, 2u, 0x2ebull, 0x0ull);
    goto L_009d8db2;  /* 009d8dae JMP 0x9d8db2 */
L_009d8db0: ;
    s3_instruction(c, 0x009d8db0u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d8db0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d8db2: ;
    s3_instruction(c, 0x009d8db2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d8db2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8db6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 009d8db6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009d8db9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d8db9 NEG EAX */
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
    s3_instruction(c, 0x009d8dbbu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d8dbb SBB EAX,EAX */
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
    s3_instruction(c, 0x009d8dbdu, 2u, 0xc123ull, 0x0ull);
    {   /* 009d8dbd AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8dbfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8dbf MOV ECX,EAX */
    s3_instruction(c, 0x009d8dc1u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 009d8dc1 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x009d8dc4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009d8dc4 NEG ECX */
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
    s3_instruction(c, 0x009d8dc6u, 2u, 0xc91bull, 0x0ull);
    {   /* 009d8dc6 SBB ECX,ECX */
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
    s3_instruction(c, 0x009d8dc8u, 2u, 0xc823ull, 0x0ull);
    {   /* 009d8dc8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8dcau, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 009d8dca MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x009d8dcdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d8dcd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d8dd0u, 5u, 0xffa4fbf8e8ull, 0x0ull);
    {   /* 009d8dd0 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8dd5u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x009d8dd5u);
    s3_instruction(c, 0x009d8dd5u, 2u, 0x16aull, 0x0ull);
    {   /* 009d8dd5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8dd7u, 1u, 0x5bull, 0x0ull);
    {   /* 009d8dd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d8dd8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8dd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8dd9u, 1u, 0x53ull, 0x0ull);
    {   /* 009d8dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ddau, 1u, 0x51ull, 0x0ull);
    {   /* 009d8dda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8ddbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d8ddb MOV ECX,ESP */
    s3_instruction(c, 0x009d8dddu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d8ddd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d8de0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d8de0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8de2u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d8de2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8de5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d8de5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d8de8u, 5u, 0xffa4ffc6e8ull, 0x0ull);
    {   /* 009d8de8 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8dedu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009d8dedu);
    s3_instruction(c, 0x009d8dedu, 1u, 0x56ull, 0x0ull);
    {   /* 009d8ded PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8deeu, 2u, 0x26aull, 0x0ull);
    {   /* 009d8dee PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8df0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d8df0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d8df3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d8df3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d8df6u, 5u, 0xffa4f88de8ull, 0x0ull);
    {   /* 009d8df6 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8dfbu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x009d8dfbu);
    s3_instruction(c, 0x009d8dfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d8dfb MOV ECX,EAX */
    s3_instruction(c, 0x009d8dfdu, 5u, 0xfffd3750e8ull, 0x0ull);
    {   /* 009d8dfd CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8e02u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x009d8e02u);
    s3_instruction(c, 0x009d8e02u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d8e02 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8e05u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e06u, 2u, 0xa6aull, 0x0ull);
    {   /* 009d8e06 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e08u, 1u, 0x56ull, 0x0ull);
    {   /* 009d8e08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e09u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009d8e09 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e0cu, 1u, 0x53ull, 0x0ull);
    {   /* 009d8e0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e0du, 3u, 0xc75ffull, 0x0ull);
    {   /* 009d8e0d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d8e10u, 5u, 0xfffd391de8ull, 0x0ull);
    {   /* 009d8e10 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8e15u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x009d8e15u);
    s3_instruction(c, 0x009d8e15u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d8e15 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8e18u, 5u, 0xfffcb01be8ull, 0x0ull);
    {   /* 009d8e18 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8e1du);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x009d8e1du);
    s3_instruction(c, 0x009d8e1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009d8e1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8e20u, 5u, 0xffb14d7ce8ull, 0x0ull);
    {   /* 009d8e20 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8e25u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x009d8e25u);
    s3_instruction(c, 0x009d8e25u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d8e25 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d8e27u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d8e32; }  /* 009d8e27 JNE 0x9d8e32 */
    s3_instruction(c, 0x009d8e29u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d8e29 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d8e2cu, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 009d8e2c MOV ESI,dword ptr [EAX + 0xd8] */
L_009d8e32: ;
    s3_instruction(c, 0x009d8e32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d8e32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d8e36u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009d8e36 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d8e39u, 5u, 0xffa4fbace8ull, 0x0ull);
    {   /* 009d8e39 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x9d8e3eu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x009d8e3eu);
    s3_instruction(c, 0x009d8e3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d8e3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d8e41u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009d8e41 MOV EAX,ESI */
    s3_instruction(c, 0x009d8e43u, 1u, 0x5eull, 0x0ull);
    {   /* 009d8e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d8e44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d8e44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d8e4bu, 1u, 0x5bull, 0x0ull);
    {   /* 009d8e4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d8e4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d8e4c LEAVE */
    s3_instruction(c, 0x009d8e4du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d8e4d RET 0xc */
}
void fn_009d9267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9267u, 5u, 0xae625eb8ull, 0x0ull);
    c->r[0] = 0xae625eu;  /* 009d9267 MOV EAX,0xae625e */
    s3_instruction(c, 0x009d926cu, 5u, 0x87927e8ull, 0x0ull);
    {   /* 009d926c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9271u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d9271u);
    s3_instruction(c, 0x009d9271u, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 009d9271 SUB ESP,0xc4 */
        uint32_t a_ = c->r[4], b_ = 0xc4u;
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
    s3_instruction(c, 0x009d9277u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9277 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9278u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9279u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9279 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d927au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d927a MOV ESI,ECX */
    s3_instruction(c, 0x009d927cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009d927c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009d9281u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9281 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9282u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009d9282 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9285u, 5u, 0xffa29cfbe8ull, 0x0ull);
    {   /* 009d9285 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d928au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d928au);
    s3_instruction(c, 0x009d928au, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d928a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d928cu, 1u, 0x57ull, 0x0ull);
    {   /* 009d928c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d928du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009d928d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9290u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d9290 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d9293u, 5u, 0xffa29cede8ull, 0x0ull);
    {   /* 009d9293 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9298u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9298u);
    s3_instruction(c, 0x009d9298u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9298 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9299u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9299 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d929au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d929a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d929du, 1u, 0x50ull, 0x0ull);
    {   /* 009d929d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d929eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d929e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d92a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d92a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92a2u, 1u, 0x51ull, 0x0ull);
    {   /* 009d92a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92a3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d92a3 MOV EAX,ESP */
    s3_instruction(c, 0x009d92a5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009d92a5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009d92a8u, 5u, 0x107968ull, 0x0ull);
    {   /* 009d92a8 PUSH 0x1079 */
        uint32_t v_ = 0x1079u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92adu, 1u, 0x50ull, 0x0ull);
    {   /* 009d92ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d92ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d92b2u, 5u, 0xffdc554ee8ull, 0x0ull);
    {   /* 009d92b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d92b7u);
    s3_instruction(c, 0x009d92b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d92b7 MOV ECX,EAX */
    s3_instruction(c, 0x009d92b9u, 5u, 0xffa2cfd4e8ull, 0x0ull);
    {   /* 009d92b9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92beu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d92beu);
    s3_instruction(c, 0x009d92beu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d92be LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d92c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d92c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92c2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d92c2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d92c6u, 5u, 0xffa2d1a7e8ull, 0x0ull);
    {   /* 009d92c6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92cbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d92cbu);
    s3_instruction(c, 0x009d92cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d92cb MOV ECX,EAX */
    s3_instruction(c, 0x009d92cdu, 5u, 0xffa293aee8ull, 0x0ull);
    {   /* 009d92cd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92d2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d92d2u);
    s3_instruction(c, 0x009d92d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d92d2 MOV ECX,EAX */
    s3_instruction(c, 0x009d92d4u, 5u, 0xffa2a7bae8ull, 0x0ull);
    {   /* 009d92d4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92d9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d92d9u);
    s3_instruction(c, 0x009d92d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d92d9 MOV ECX,EAX */
    s3_instruction(c, 0x009d92dbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d92db MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d92dfu, 5u, 0xffa29fcee8ull, 0x0ull);
    {   /* 009d92df CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92e4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d92e4u);
    s3_instruction(c, 0x009d92e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009d92e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009d92e7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d92e7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d92eau, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 009d92ea LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x009d92f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009d92f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d92f1u, 5u, 0xffa45231e8ull, 0x0ull);
    {   /* 009d92f1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d92f6u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009d92f6u);
    s3_instruction(c, 0x009d92f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d92f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d92f8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9307; }  /* 009d92f8 JGE 0x9d9307 */
    s3_instruction(c, 0x009d92fau, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d92fa CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d92ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9307; }  /* 009d92ff JE 0x9d9307 */
    s3_instruction(c, 0x009d9301u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9302u, 5u, 0x86adde8ull, 0x0ull);
    {   /* 009d9302 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9307u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9307u);
L_009d9307: ;
    s3_instruction(c, 0x009d9307u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d9307 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d930au, 1u, 0x50ull, 0x0ull);
    {   /* 009d930a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d930bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d930b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d930fu, 5u, 0xffa29609e8ull, 0x0ull);
    {   /* 009d930f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9314u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9314u);
    s3_instruction(c, 0x009d9314u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9314 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9316u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9316 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9317u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d931f; }  /* 009d9317 JGE 0x9d931f */
    s3_instruction(c, 0x009d9319u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d931au, 5u, 0x86ac5e8ull, 0x0ull);
    {   /* 009d931a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d931fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d931fu);
L_009d931f: ;
    s3_instruction(c, 0x009d931fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d931f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9322u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9323u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009d9323 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009d9326u, 5u, 0xffa295f2e8ull, 0x0ull);
    {   /* 009d9326 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d932bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d932bu);
    s3_instruction(c, 0x009d932bu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d932b CMP EAX,EBX */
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
    s3_instruction(c, 0x009d932du, 1u, 0x59ull, 0x0ull);
    {   /* 009d932d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d932eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9336; }  /* 009d932e JGE 0x9d9336 */
    s3_instruction(c, 0x009d9330u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9331u, 5u, 0x86aaee8ull, 0x0ull);
    {   /* 009d9331 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9336u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9336u);
L_009d9336: ;
    s3_instruction(c, 0x009d9336u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d9336 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d933au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d933a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d933du, 1u, 0x50ull, 0x0ull);
    {   /* 009d933d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d933eu, 5u, 0xffa295dae8ull, 0x0ull);
    {   /* 009d933e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9343u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9343u);
    s3_instruction(c, 0x009d9343u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9343 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9345u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9345 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9346u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d934e; }  /* 009d9346 JGE 0x9d934e */
    s3_instruction(c, 0x009d9348u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9349u, 5u, 0x86a96e8ull, 0x0ull);
    {   /* 009d9349 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d934eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d934eu);
L_009d934e: ;
    s3_instruction(c, 0x009d934eu, 1u, 0x57ull, 0x0ull);
    {   /* 009d934e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d934fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009d934f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9352u, 5u, 0xffa29c2ee8ull, 0x0ull);
    {   /* 009d9352 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9357u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9357u);
    s3_instruction(c, 0x009d9357u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9357 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9358u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009d9358 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d935bu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009d935b MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d9362u, 5u, 0xffa29c1ee8ull, 0x0ull);
    {   /* 009d9362 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9367u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9367u);
    s3_instruction(c, 0x009d9367u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9368u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9368 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9369u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d9369 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d936cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d936c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d936du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d936d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9370u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9371u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9371 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9372u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d9372 MOV EAX,ESP */
    s3_instruction(c, 0x009d9374u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009d9374 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009d9377u, 5u, 0x107a68ull, 0x0ull);
    {   /* 009d9377 PUSH 0x107a */
        uint32_t v_ = 0x107au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d937cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d937c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d937du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d937d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d9381u, 5u, 0xffdc547fe8ull, 0x0ull);
    {   /* 009d9381 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9386u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d9386u);
    s3_instruction(c, 0x009d9386u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9386 MOV ECX,EAX */
    s3_instruction(c, 0x009d9388u, 5u, 0xffa2cf05e8ull, 0x0ull);
    {   /* 009d9388 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d938du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d938du);
    s3_instruction(c, 0x009d938du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d938d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d9390u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9391u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d9391 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d9395u, 5u, 0xffa2d0d8e8ull, 0x0ull);
    {   /* 009d9395 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d939au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d939au);
    s3_instruction(c, 0x009d939au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d939a MOV ECX,EAX */
    s3_instruction(c, 0x009d939cu, 5u, 0xffa292dfe8ull, 0x0ull);
    {   /* 009d939c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93a1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d93a1u);
    s3_instruction(c, 0x009d93a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d93a1 MOV ECX,EAX */
    s3_instruction(c, 0x009d93a3u, 5u, 0xffa2a6ebe8ull, 0x0ull);
    {   /* 009d93a3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93a8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d93a8u);
    s3_instruction(c, 0x009d93a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d93a8 MOV ECX,EAX */
    s3_instruction(c, 0x009d93aau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009d93aa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009d93aeu, 5u, 0xffa29effe8ull, 0x0ull);
    {   /* 009d93ae CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93b3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d93b3u);
    s3_instruction(c, 0x009d93b3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009d93b3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009d93b6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d93b6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d93b9u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 009d93b9 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x009d93bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d93bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d93c0u, 5u, 0xffa45162e8ull, 0x0ull);
    {   /* 009d93c0 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93c5u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009d93c5u);
    s3_instruction(c, 0x009d93c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d93c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d93c7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d93d6; }  /* 009d93c7 JGE 0x9d93d6 */
    s3_instruction(c, 0x009d93c9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d93c9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d93ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d93d6; }  /* 009d93ce JE 0x9d93d6 */
    s3_instruction(c, 0x009d93d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009d93d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d93d1u, 5u, 0x86a0ee8ull, 0x0ull);
    {   /* 009d93d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d93d6u);
L_009d93d6: ;
    s3_instruction(c, 0x009d93d6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d93d6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d93d9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d93d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d93dau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009d93da MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009d93deu, 5u, 0xffa2953ae8ull, 0x0ull);
    {   /* 009d93de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d93e3u);
    s3_instruction(c, 0x009d93e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d93e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d93e5u, 1u, 0x59ull, 0x0ull);
    {   /* 009d93e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d93e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d93ee; }  /* 009d93e6 JGE 0x9d93ee */
    s3_instruction(c, 0x009d93e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009d93e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d93e9u, 5u, 0x869f6e8ull, 0x0ull);
    {   /* 009d93e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d93eeu);
L_009d93ee: ;
    s3_instruction(c, 0x009d93eeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d93ee LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d93f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d93f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d93f2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009d93f2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009d93f6u, 5u, 0xffa29522e8ull, 0x0ull);
    {   /* 009d93f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d93fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d93fbu);
    s3_instruction(c, 0x009d93fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d93fb CMP EAX,EBX */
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
    s3_instruction(c, 0x009d93fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009d93fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d93feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9406; }  /* 009d93fe JGE 0x9d9406 */
    s3_instruction(c, 0x009d9400u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9401u, 5u, 0x869dee8ull, 0x0ull);
    {   /* 009d9401 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9406u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9406u);
L_009d9406: ;
    s3_instruction(c, 0x009d9406u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d9406 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d940au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d940a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d940du, 1u, 0x50ull, 0x0ull);
    {   /* 009d940d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d940eu, 5u, 0xffa2950ae8ull, 0x0ull);
    {   /* 009d940e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9413u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9413u);
    s3_instruction(c, 0x009d9413u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9413 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9415u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9415 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9416u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d941e; }  /* 009d9416 JGE 0x9d941e */
    s3_instruction(c, 0x009d9418u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9419u, 5u, 0x869c6e8ull, 0x0ull);
    {   /* 009d9419 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d941eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d941eu);
L_009d941e: ;
    s3_instruction(c, 0x009d941eu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 009d941e MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x009d9421u, 7u, 0x1cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 009d9421 MOV dword ptr [EBP + -0x34],0x1 */
    s3_instruction(c, 0x009d9428u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 009d9428 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x009d942bu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 009d942b MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x009d942eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d942e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d9431u, 5u, 0x107b68ull, 0x0ull);
    {   /* 009d9431 PUSH 0x107b */
        uint32_t v_ = 0x107bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9436u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9437u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 009d9437 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d943eu, 5u, 0xffdc53c2e8ull, 0x0ull);
    {   /* 009d943e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9443u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d9443u);
    s3_instruction(c, 0x009d9443u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9443 MOV ECX,EAX */
    s3_instruction(c, 0x009d9445u, 5u, 0xffa2ce2ce8ull, 0x0ull);
    {   /* 009d9445 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d944au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009d944au);
    s3_instruction(c, 0x009d944au, 1u, 0x50ull, 0x0ull);
    {   /* 009d944a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d944bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009d944b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d944eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009d944e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009d9452u, 5u, 0xffa43b3ce8ull, 0x0ull);
    {   /* 009d9452 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9457u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d9457u);
    s3_instruction(c, 0x009d9457u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d9457 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d945au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d945a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d945eu, 5u, 0xffa291fbe8ull, 0x0ull);
    {   /* 009d945e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9463u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d9463u);
    s3_instruction(c, 0x009d9463u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 009d9463 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x009d9468u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009d9468 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d946du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d946d MOV ECX,EDI */
    s3_instruction(c, 0x009d946fu, 5u, 0xffa29bf1e8ull, 0x0ull);
    {   /* 009d946f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9474u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d9474u);
    TAIL_FN(009d9474); return;
}
void fn_009d9474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9474u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d9474 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d9477u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9477 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9479u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009d9479 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009d947du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9488; }  /* 009d947d JE 0x9d9488 */
    s3_instruction(c, 0x009d947fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d947f MOV ECX,EAX */
    s3_instruction(c, 0x009d9481u, 5u, 0xffa4c45ee8ull, 0x0ull);
    {   /* 009d9481 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9486u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009d9486u);
    s3_instruction(c, 0x009d9486u, 2u, 0x2ebull, 0x0ull);
    goto L_009d948a;  /* 009d9486 JMP 0x9d948a */
L_009d9488: ;
    s3_instruction(c, 0x009d9488u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9488 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d948a: ;
    s3_instruction(c, 0x009d948au, 1u, 0x50ull, 0x0ull);
    {   /* 009d948a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d948bu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009d948b LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009d9491u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d9491 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d9495u, 5u, 0xffa4f065e8ull, 0x0ull);
    {   /* 009d9495 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d949au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009d949au);
    s3_instruction(c, 0x009d949au, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 009d949a MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009d94a0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d94a0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d94a2u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 009d94a2 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d94a5u, 1u, 0x52ull, 0x0ull);
    {   /* 009d94a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94a6u, 1u, 0x53ull, 0x0ull);
    {   /* 009d94a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94a7u, 5u, 0x10968ull, 0x0ull);
    {   /* 009d94a7 PUSH 0x109 */
        uint32_t v_ = 0x109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94acu, 5u, 0x13068ull, 0x0ull);
    {   /* 009d94ac PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94b1u, 2u, 0x26aull, 0x0ull);
    {   /* 009d94b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94b3u, 1u, 0x56ull, 0x0ull);
    {   /* 009d94b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94b4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d94b4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d94b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d94b7u);
    s3_instruction(c, 0x009d94b7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d94b7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d94bau, 5u, 0x107c68ull, 0x0ull);
    {   /* 009d94ba PUSH 0x107c */
        uint32_t v_ = 0x107cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009d94bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94c0u, 5u, 0xffdc5340e8ull, 0x0ull);
    {   /* 009d94c0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d94c5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d94c5u);
    s3_instruction(c, 0x009d94c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d94c5 MOV ECX,EAX */
    s3_instruction(c, 0x009d94c7u, 5u, 0xffa2cdaae8ull, 0x0ull);
    {   /* 009d94c7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d94ccu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009d94ccu);
    s3_instruction(c, 0x009d94ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009d94cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94cdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009d94cd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d94d0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009d94d0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009d94d4u, 5u, 0xffa43abae8ull, 0x0ull);
    {   /* 009d94d4 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d94d9u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d94d9u);
    s3_instruction(c, 0x009d94d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d94d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d94dcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d94dc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d94e0u, 5u, 0xffa29179e8ull, 0x0ull);
    {   /* 009d94e0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d94e5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d94e5u);
    s3_instruction(c, 0x009d94e5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009d94e5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d94eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d94ea MOV ECX,EDI */
    s3_instruction(c, 0x009d94ecu, 5u, 0xffa29b74e8ull, 0x0ull);
    {   /* 009d94ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d94f1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d94f1u);
    s3_instruction(c, 0x009d94f1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d94f1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d94f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d94f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d94f6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009d94f6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009d94fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9505; }  /* 009d94fa JE 0x9d9505 */
    s3_instruction(c, 0x009d94fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d94fc MOV ECX,EAX */
    s3_instruction(c, 0x009d94feu, 5u, 0xffa4c3e1e8ull, 0x0ull);
    {   /* 009d94fe CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9503u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009d9503u);
    s3_instruction(c, 0x009d9503u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9507;  /* 009d9503 JMP 0x9d9507 */
L_009d9505: ;
    s3_instruction(c, 0x009d9505u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9505 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9507: ;
    s3_instruction(c, 0x009d9507u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9508u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 009d9508 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x009d950eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d950e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d9512u, 5u, 0xffa4efe8e8ull, 0x0ull);
    {   /* 009d9512 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9517u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009d9517u);
    s3_instruction(c, 0x009d9517u, 6u, 0x5f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f8u));  /* 009d9517 MOV ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x009d951du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d951d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d951fu, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 009d951f LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d9522u, 1u, 0x52ull, 0x0ull);
    {   /* 009d9522 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9523u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9523 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9524u, 5u, 0x10968ull, 0x0ull);
    {   /* 009d9524 PUSH 0x109 */
        uint32_t v_ = 0x109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9529u, 5u, 0x18068ull, 0x0ull);
    {   /* 009d9529 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d952eu, 5u, 0x7d068ull, 0x0ull);
    {   /* 009d952e PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9533u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9533 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009d9534); return;
}
void fn_009d9534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9534u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d9534 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9537u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9537u);
    s3_instruction(c, 0x009d9537u, 2u, 0x686aull, 0x0ull);
    {   /* 009d9537 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9539u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9539 MOV ECX,EDI */
    s3_instruction(c, 0x009d953bu, 5u, 0xffa29b25e8ull, 0x0ull);
    {   /* 009d953b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9540u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d9540u);
    s3_instruction(c, 0x009d9540u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d9540 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d9543u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9543 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9545u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009d9545 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009d9549u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9554; }  /* 009d9549 JE 0x9d9554 */
    s3_instruction(c, 0x009d954bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d954b MOV ECX,EAX */
    s3_instruction(c, 0x009d954du, 5u, 0xffb03fade8ull, 0x0ull);
    {   /* 009d954d CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9552u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x009d9552u);
    s3_instruction(c, 0x009d9552u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9556;  /* 009d9552 JMP 0x9d9556 */
L_009d9554: ;
    s3_instruction(c, 0x009d9554u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9554 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9556: ;
    s3_instruction(c, 0x009d9556u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009d9556 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009d955cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d955c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d955du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d955d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d9561u, 5u, 0xffa4efe7e8ull, 0x0ull);
    {   /* 009d9561 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9566u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x009d9566u);
    s3_instruction(c, 0x009d9566u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 009d9566 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009d956cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d956c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d956eu, 1u, 0x53ull, 0x0ull);
    {   /* 009d956e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d956fu, 5u, 0xde68ull, 0x0ull);
    {   /* 009d956f PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9574u, 2u, 0x416aull, 0x0ull);
    {   /* 009d9574 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9576u, 5u, 0xeb68ull, 0x0ull);
    {   /* 009d9576 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d957bu, 2u, 0x26aull, 0x0ull);
    {   /* 009d957b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d957du, 5u, 0x3e868ull, 0x0ull);
    {   /* 009d957d PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9582u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9582 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9583u, 3u, 0x850ffull, 0x0ull);
    {   /* 009d9583 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9586u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9586u);
    s3_instruction(c, 0x009d9586u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9586 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d958bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009d958b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d958eu, 5u, 0xffa299f2e8ull, 0x0ull);
    {   /* 009d958e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9593u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9593u);
    s3_instruction(c, 0x009d9593u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9593 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9598u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009d9598 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d959bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009d959b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009d959fu, 5u, 0xffa299e1e8ull, 0x0ull);
    {   /* 009d959f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95a4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d95a4u);
    s3_instruction(c, 0x009d95a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009d95a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95a5u, 1u, 0x53ull, 0x0ull);
    {   /* 009d95a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95a6u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d95a6 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d95a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d95a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95aau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d95aa LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d95adu, 1u, 0x50ull, 0x0ull);
    {   /* 009d95ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95aeu, 1u, 0x51ull, 0x0ull);
    {   /* 009d95ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95afu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d95af MOV EAX,ESP */
    s3_instruction(c, 0x009d95b1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009d95b1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009d95b4u, 5u, 0x107d68ull, 0x0ull);
    {   /* 009d95b4 PUSH 0x107d */
        uint32_t v_ = 0x107du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d95b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95bau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009d95ba MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009d95beu, 5u, 0xffdc5242e8ull, 0x0ull);
    {   /* 009d95be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d95c3u);
    s3_instruction(c, 0x009d95c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d95c3 MOV ECX,EAX */
    s3_instruction(c, 0x009d95c5u, 5u, 0xffa2ccc8e8ull, 0x0ull);
    {   /* 009d95c5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95cau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d95cau);
    s3_instruction(c, 0x009d95cau, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 009d95ca LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009d95d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009d95d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d95d1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009d95d1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009d95d5u, 5u, 0xffa2ce98e8ull, 0x0ull);
    {   /* 009d95d5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95dau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d95dau);
    s3_instruction(c, 0x009d95dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d95da MOV ECX,EAX */
    s3_instruction(c, 0x009d95dcu, 5u, 0xffa2909fe8ull, 0x0ull);
    {   /* 009d95dc CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95e1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d95e1u);
    s3_instruction(c, 0x009d95e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d95e1 MOV ECX,EAX */
    s3_instruction(c, 0x009d95e3u, 5u, 0xffa2a4abe8ull, 0x0ull);
    {   /* 009d95e3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95e8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d95e8u);
    s3_instruction(c, 0x009d95e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d95e8 MOV ECX,EAX */
    s3_instruction(c, 0x009d95eau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009d95ea MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009d95eeu, 5u, 0xffa29cbfe8ull, 0x0ull);
    {   /* 009d95ee CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d95f3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d95f3u);
    TAIL_FN(009d95f3); return;
}
void fn_009d95f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d95f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d95f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d95f5u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 009d95f5 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x009d95f8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009d95f8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009d95fbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d961a; }  /* 009d95fb JE 0x9d961a */
    s3_instruction(c, 0x009d95fdu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009d95fd LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009d9600u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9601u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009d9601 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d9604u, 5u, 0xffa2bca4e8ull, 0x0ull);
    {   /* 009d9604 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9609u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009d9609u);
    s3_instruction(c, 0x009d9609u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9609 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d960bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d961a; }  /* 009d960b JGE 0x9d961a */
    s3_instruction(c, 0x009d960du, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d960d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d9612u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d961a; }  /* 009d9612 JE 0x9d961a */
    s3_instruction(c, 0x009d9614u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9615u, 5u, 0x867cae8ull, 0x0ull);
    {   /* 009d9615 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d961au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d961au);
L_009d961a: ;
    s3_instruction(c, 0x009d961au, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 009d961a LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009d9620u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9621u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009d9621 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009d9625u, 5u, 0xffa292f3e8ull, 0x0ull);
    {   /* 009d9625 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d962au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d962au);
    s3_instruction(c, 0x009d962au, 2u, 0xc33bull, 0x0ull);
    {   /* 009d962a CMP EAX,EBX */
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
    s3_instruction(c, 0x009d962cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d962c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d962du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9635; }  /* 009d962d JGE 0x9d9635 */
    s3_instruction(c, 0x009d962fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d962f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9630u, 5u, 0x867afe8ull, 0x0ull);
    {   /* 009d9630 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9635u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9635u);
L_009d9635: ;
    s3_instruction(c, 0x009d9635u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009d9635 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009d9638u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9639u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009d9639 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009d963du, 5u, 0xffa292dbe8ull, 0x0ull);
    {   /* 009d963d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9642u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9642u);
    s3_instruction(c, 0x009d9642u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9642 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9644u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9645u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d964d; }  /* 009d9645 JGE 0x9d964d */
    s3_instruction(c, 0x009d9647u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9648u, 5u, 0x86797e8ull, 0x0ull);
    {   /* 009d9648 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d964du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d964du);
L_009d964d: ;
    s3_instruction(c, 0x009d964du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009d964d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009d9650u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9651u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009d9651 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009d9655u, 5u, 0xffa292c3e8ull, 0x0ull);
    {   /* 009d9655 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d965au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d965au);
    s3_instruction(c, 0x009d965au, 2u, 0xc33bull, 0x0ull);
    {   /* 009d965a CMP EAX,EBX */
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
    s3_instruction(c, 0x009d965cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d965c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d965du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9665; }  /* 009d965d JGE 0x9d9665 */
    s3_instruction(c, 0x009d965fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d965f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9660u, 5u, 0x8677fe8ull, 0x0ull);
    {   /* 009d9660 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9665u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9665u);
L_009d9665: ;
    s3_instruction(c, 0x009d9665u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9665 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d966au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009d966a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d966du, 5u, 0xffa29913e8ull, 0x0ull);
    {   /* 009d966d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9672u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9672u);
    s3_instruction(c, 0x009d9672u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d9672 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9677u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 009d9677 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009d967du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009d967d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009d9681u, 5u, 0xffa298ffe8ull, 0x0ull);
    {   /* 009d9681 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9686u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009d9686u);
    s3_instruction(c, 0x009d9686u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9687u, 1u, 0x53ull, 0x0ull);
    {   /* 009d9687 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9688u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d9688 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d968bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d968b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d968cu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009d968c LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009d9692u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9693u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9694u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d9694 MOV EAX,ESP */
    s3_instruction(c, 0x009d9696u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009d9696 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009d9699u, 5u, 0x107e68ull, 0x0ull);
    {   /* 009d9699 PUSH 0x107e */
        uint32_t v_ = 0x107eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d969eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d969e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d969fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009d969f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009d96a3u, 5u, 0xffdc515de8ull, 0x0ull);
    {   /* 009d96a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d96a8u);
    s3_instruction(c, 0x009d96a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d96a8 MOV ECX,EAX */
    s3_instruction(c, 0x009d96aau, 5u, 0xffa2cbe3e8ull, 0x0ull);
    {   /* 009d96aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d96afu);
    TAIL_FN(009d96af); return;
}
static void body_009d96af(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9d9750u: goto L_009d9750;
    default: break;
    }
    s3_instruction(c, 0x009d96afu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 009d96af LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009d96b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d96b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d96b6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009d96b6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009d96bau, 5u, 0xffa2cdb3e8ull, 0x0ull);
    {   /* 009d96ba CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96bfu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d96bfu);
    s3_instruction(c, 0x009d96bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d96bf MOV ECX,EAX */
    s3_instruction(c, 0x009d96c1u, 5u, 0xffa28fbae8ull, 0x0ull);
    {   /* 009d96c1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96c6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d96c6u);
    s3_instruction(c, 0x009d96c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d96c6 MOV ECX,EAX */
    s3_instruction(c, 0x009d96c8u, 5u, 0xffa2a3c6e8ull, 0x0ull);
    {   /* 009d96c8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96cdu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d96cdu);
    s3_instruction(c, 0x009d96cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d96cd MOV ECX,EAX */
    s3_instruction(c, 0x009d96cfu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009d96cf MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009d96d3u, 5u, 0xffa29bdae8ull, 0x0ull);
    {   /* 009d96d3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96d8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d96d8u);
    s3_instruction(c, 0x009d96d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d96d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d96dau, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 009d96da MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x009d96ddu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009d96dd MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009d96e0u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d96ff; }  /* 009d96e0 JE 0x9d96ff */
    s3_instruction(c, 0x009d96e2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d96e2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d96e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d96e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d96e6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009d96e6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d96e9u, 5u, 0xffa2bbbfe8ull, 0x0ull);
    {   /* 009d96e9 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96eeu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009d96eeu);
    s3_instruction(c, 0x009d96eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d96ee CMP EAX,EBX */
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
    s3_instruction(c, 0x009d96f0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d96ff; }  /* 009d96f0 JGE 0x9d96ff */
    s3_instruction(c, 0x009d96f2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d96f2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d96f7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d96ff; }  /* 009d96f7 JE 0x9d96ff */
    s3_instruction(c, 0x009d96f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d96f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d96fau, 5u, 0x866e5e8ull, 0x0ull);
    {   /* 009d96fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d96ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d96ffu);
L_009d96ff: ;
    s3_instruction(c, 0x009d96ffu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 009d96ff LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009d9705u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9706u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009d9706 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009d970au, 5u, 0xffa2920ee8ull, 0x0ull);
    {   /* 009d970a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d970fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d970fu);
    s3_instruction(c, 0x009d970fu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d970f CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9711u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9711 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9712u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d971a; }  /* 009d9712 JGE 0x9d971a */
    s3_instruction(c, 0x009d9714u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9715u, 5u, 0x866cae8ull, 0x0ull);
    {   /* 009d9715 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d971au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d971au);
L_009d971a: ;
    s3_instruction(c, 0x009d971au, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009d971a LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009d9720u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9721u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009d9721 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009d9725u, 5u, 0xffa291f3e8ull, 0x0ull);
    {   /* 009d9725 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d972au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d972au);
    s3_instruction(c, 0x009d972au, 2u, 0xc33bull, 0x0ull);
    {   /* 009d972a CMP EAX,EBX */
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
    s3_instruction(c, 0x009d972cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d972c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d972du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9735; }  /* 009d972d JGE 0x9d9735 */
    s3_instruction(c, 0x009d972fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d972f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9730u, 5u, 0x866afe8ull, 0x0ull);
    {   /* 009d9730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9735u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9735u);
L_009d9735: ;
    s3_instruction(c, 0x009d9735u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009d9735 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009d9738u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9739u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d9739 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d973du, 5u, 0xffa291dbe8ull, 0x0ull);
    {   /* 009d973d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9742u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9742u);
    s3_instruction(c, 0x009d9742u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9742 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9744u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9745u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d974d; }  /* 009d9745 JGE 0x9d974d */
    s3_instruction(c, 0x009d9747u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9748u, 5u, 0x86697e8ull, 0x0ull);
    {   /* 009d9748 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d974du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d974du);
L_009d974d: ;
    s3_instruction(c, 0x009d974du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009d974d MOV dword ptr [EBP + -0x10],EBX */
L_009d9750: ;
    s3_instruction(c, 0x009d9750u, 2u, 0x206aull, 0x0ull);
    {   /* 009d9750 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9752u, 1u, 0x58ull, 0x0ull);
    {   /* 009d9752 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d9753u, 5u, 0x87a38e8ull, 0x0ull);
    {   /* 009d9753 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9758u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d9758u);
    s3_instruction(c, 0x009d9758u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d9758 MOV EAX,ESP */
    s3_instruction(c, 0x009d975au, 1u, 0x53ull, 0x0ull);
    {   /* 009d975a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d975bu, 1u, 0x53ull, 0x0ull);
    {   /* 009d975b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d975cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d975c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d975du, 3u, 0xf075ffull, 0x0ull);
    {   /* 009d975d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9760u, 5u, 0xffa4ef3de8ull, 0x0ull);
    {   /* 009d9760 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9765u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x009d9765u);
    s3_instruction(c, 0x009d9765u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9765 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9766u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d9766 MOV ECX,ESP */
    s3_instruction(c, 0x009d9768u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d9768 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d976bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d976b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(009d976c); return;
}
void fn_009d96af(X86 *RECOMP_CTX c) { body_009d96af(c, 0u); }
void fn_009d9750(X86 *RECOMP_CTX c) { body_009d96af(c, 0x9d9750u); }
void fn_009d976c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d976cu, 5u, 0xffa4c36ce8ull, 0x0ull);
    {   /* 009d976c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9771u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d9771u);
    s3_instruction(c, 0x009d9771u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d9771 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d9777u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9778u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009d9778 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d977bu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d977b MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d977fu, 5u, 0xffa28eb7e8ull, 0x0ull);
    {   /* 009d977f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9784u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009d9784u);
    s3_instruction(c, 0x009d9784u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9784 MOV ECX,EAX */
    s3_instruction(c, 0x009d9786u, 5u, 0xffa2a1aae8ull, 0x0ull);
    {   /* 009d9786 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d978bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009d978bu);
    s3_instruction(c, 0x009d978bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d978b MOV ECX,EAX */
    s3_instruction(c, 0x009d978du, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009d978d MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009d9791u, 5u, 0xffa29b1ce8ull, 0x0ull);
    {   /* 009d9791 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9796u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d9796u);
    s3_instruction(c, 0x009d9796u, 2u, 0x206aull, 0x0ull);
    {   /* 009d9796 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9798u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 009d9798 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x009d979bu, 1u, 0x58ull, 0x0ull);
    {   /* 009d979b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d979cu, 5u, 0x879efe8ull, 0x0ull);
    {   /* 009d979c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97a1u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d97a1u);
    s3_instruction(c, 0x009d97a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d97a1 MOV EAX,ESP */
    s3_instruction(c, 0x009d97a3u, 1u, 0x53ull, 0x0ull);
    {   /* 009d97a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009d97a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d97a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97a6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009d97a6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97a9u, 5u, 0xffa4eef4e8ull, 0x0ull);
    {   /* 009d97a9 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97aeu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x009d97aeu);
    s3_instruction(c, 0x009d97aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009d97ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d97afu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d97af MOV ECX,ESP */
    s3_instruction(c, 0x009d97b1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d97b1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d97b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009d97b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97b5u, 5u, 0xffa4c323e8ull, 0x0ull);
    {   /* 009d97b5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97bau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009d97bau);
    s3_instruction(c, 0x009d97bau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d97ba LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d97bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009d97bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009d97be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d97c1u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009d97c1 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009d97c5u, 5u, 0xffa28e71e8ull, 0x0ull);
    {   /* 009d97c5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97cau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009d97cau);
    s3_instruction(c, 0x009d97cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d97ca MOV ECX,EAX */
    s3_instruction(c, 0x009d97ccu, 5u, 0xffa2a164e8ull, 0x0ull);
    {   /* 009d97cc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97d1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009d97d1u);
    s3_instruction(c, 0x009d97d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d97d1 MOV ECX,EAX */
    s3_instruction(c, 0x009d97d3u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009d97d3 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009d97d7u, 5u, 0xffa29ad6e8ull, 0x0ull);
    {   /* 009d97d7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97dcu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d97dcu);
    s3_instruction(c, 0x009d97dcu, 2u, 0x16aull, 0x0ull);
    {   /* 009d97dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97deu, 1u, 0x51ull, 0x0ull);
    {   /* 009d97de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97dfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d97df MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d97e2u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009d97e2 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009d97e5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d97e5 MOV ECX,ESP */
    s3_instruction(c, 0x009d97e7u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009d97e7 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009d97eau, 1u, 0x50ull, 0x0ull);
    {   /* 009d97ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97ebu, 5u, 0xffa4f5dce8ull, 0x0ull);
    {   /* 009d97eb CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x9d97f0u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x009d97f0u);
    s3_instruction(c, 0x009d97f0u, 1u, 0x51ull, 0x0ull);
    {   /* 009d97f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97f1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d97f1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d97f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d97f4 MOV ECX,ESP */
    s3_instruction(c, 0x009d97f6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009d97f6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009d97f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d97f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d97fau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009d97fa MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009d97feu, 5u, 0xffa4f5c9e8ull, 0x0ull);
    {   /* 009d97fe CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9803u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x009d9803u);
    s3_instruction(c, 0x009d9803u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009d9803 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009d9809u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009d9809 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009d980du, 5u, 0xffa4ed37e8ull, 0x0ull);
    {   /* 009d980d CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9812u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x009d9812u);
    s3_instruction(c, 0x009d9812u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9812 MOV ECX,EAX */
    s3_instruction(c, 0x009d9814u, 5u, 0xffb048c9e8ull, 0x0ull);
    {   /* 009d9814 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9819u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x009d9819u);
    s3_instruction(c, 0x009d9819u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d9819 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d981cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d981c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d981du, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009d981d MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009d9821u, 5u, 0xffa290f7e8ull, 0x0ull);
    {   /* 009d9821 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9826u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9826u);
    s3_instruction(c, 0x009d9826u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9826 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9827u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9827 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9829u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(009d9831); return; }  /* 009d9829 JGE 0x9d9831 */
    s3_instruction(c, 0x009d982bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d982b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009d982c); return;
}
static void body_009d982c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9d9831u: goto L_009d9831;
    default: break;
    }
    s3_instruction(c, 0x009d982cu, 5u, 0x865b3e8ull, 0x0ull);
    {   /* 009d982c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9831u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9831u);
L_009d9831: ;
    s3_instruction(c, 0x009d9831u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d9831 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d9837u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9838u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d9838 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d983cu, 5u, 0xffa290dce8ull, 0x0ull);
    {   /* 009d983c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9841u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9841u);
    s3_instruction(c, 0x009d9841u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9841 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9843u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9843 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9844u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d984c; }  /* 009d9844 JGE 0x9d984c */
    s3_instruction(c, 0x009d9846u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9847u, 5u, 0x86598e8ull, 0x0ull);
    {   /* 009d9847 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d984cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d984cu);
L_009d984c: ;
    s3_instruction(c, 0x009d984cu, 3u, 0xf045ffull, 0x0ull);
    {   /* 009d984c INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d984fu, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 009d984f CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9853u, 6u, 0xfffffef78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN2(009d9750); return; }  /* 009d9853 JL 0x9d9750 */
    s3_instruction(c, 0x009d9859u, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 009d9859 MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009d985fu, 2u, 0x746aull, 0x0ull);
    {   /* 009d985f PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9861u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9861 MOV ECX,EDI */
    s3_instruction(c, 0x009d9863u, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 009d9863 MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x009d986au, 3u, 0x385889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[3]));  /* 009d986a MOV dword ptr [EAX + 0x38],EBX */
    s3_instruction(c, 0x009d986du, 5u, 0xffa297f3e8ull, 0x0ull);
    {   /* 009d986d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9872u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d9872u);
    s3_instruction(c, 0x009d9872u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d9872 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d9875u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9875 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9877u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009d9877 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009d987bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9886; }  /* 009d987b JE 0x9d9886 */
    s3_instruction(c, 0x009d987du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d987d MOV ECX,EAX */
    s3_instruction(c, 0x009d987fu, 5u, 0xffafd44fe8ull, 0x0ull);
    {   /* 009d987f CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9884u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009d9884u);
    s3_instruction(c, 0x009d9884u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9888;  /* 009d9884 JMP 0x9d9888 */
L_009d9886: ;
    s3_instruction(c, 0x009d9886u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9886 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9888: ;
    s3_instruction(c, 0x009d9888u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9889u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009d9889 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009d988fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d988f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d9893u, 5u, 0xffa4ecffe8ull, 0x0ull);
    {   /* 009d9893 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9898u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009d9898u);
    s3_instruction(c, 0x009d9898u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009d9898 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d989eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d989e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d98a0u, 1u, 0x53ull, 0x0ull);
    {   /* 009d98a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98a1u, 2u, 0x4b6aull, 0x0ull);
    {   /* 009d98a1 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98a3u, 5u, 0xc568ull, 0x0ull);
    {   /* 009d98a3 PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98a8u, 5u, 0xd268ull, 0x0ull);
    {   /* 009d98a8 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98adu, 2u, 0x36aull, 0x0ull);
    {   /* 009d98ad PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98afu, 2u, 0x16aull, 0x0ull);
    {   /* 009d98af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98b1u, 5u, 0x3e968ull, 0x0ull);
    {   /* 009d98b1 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98b6u, 1u, 0x56ull, 0x0ull);
    {   /* 009d98b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98b7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d98b7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d98bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d98bau);
    s3_instruction(c, 0x009d98bau, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 009d98ba MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009d98c0u, 2u, 0x746aull, 0x0ull);
    {   /* 009d98c0 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98c2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d98c2 MOV ECX,EDI */
    s3_instruction(c, 0x009d98c4u, 7u, 0x463440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x46u));  /* 009d98c4 MOV dword ptr [EAX + 0x34],0x46 */
    s3_instruction(c, 0x009d98cbu, 5u, 0xffa29795e8ull, 0x0ull);
    {   /* 009d98cb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d98d0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d98d0u);
    s3_instruction(c, 0x009d98d0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d98d0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d98d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d98d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d98d5u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009d98d5 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009d98d9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d98e4; }  /* 009d98d9 JE 0x9d98e4 */
    s3_instruction(c, 0x009d98dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d98db MOV ECX,EAX */
    s3_instruction(c, 0x009d98ddu, 5u, 0xffafd3f1e8ull, 0x0ull);
    {   /* 009d98dd CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d98e2u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009d98e2u);
    s3_instruction(c, 0x009d98e2u, 2u, 0x2ebull, 0x0ull);
    goto L_009d98e6;  /* 009d98e2 JMP 0x9d98e6 */
L_009d98e4: ;
    s3_instruction(c, 0x009d98e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d98e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d98e6: ;
    s3_instruction(c, 0x009d98e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009d98e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(009d98e7); return;
}
void fn_009d982c(X86 *RECOMP_CTX c) { body_009d982c(c, 0u); }
void fn_009d9831(X86 *RECOMP_CTX c) { body_009d982c(c, 0x9d9831u); }
void fn_009d98e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d98e7u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009d98e7 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009d98edu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d98ed MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d98f1u, 5u, 0xffa4eca1e8ull, 0x0ull);
    {   /* 009d98f1 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d98f6u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009d98f6u);
    s3_instruction(c, 0x009d98f6u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009d98f6 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d98fcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d98fc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d98feu, 1u, 0x53ull, 0x0ull);
    {   /* 009d98fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d98ffu, 5u, 0x9d68ull, 0x0ull);
    {   /* 009d98ff PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9904u, 2u, 0x636aull, 0x0ull);
    {   /* 009d9904 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9906u, 5u, 0x1b968ull, 0x0ull);
    {   /* 009d9906 PUSH 0x1b9 */
        uint32_t v_ = 0x1b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d990bu, 2u, 0x36aull, 0x0ull);
    {   /* 009d990b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d990du, 2u, 0x16aull, 0x0ull);
    {   /* 009d990d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d990fu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 009d990f PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9914u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9914 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9915u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d9915 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9918u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9918u);
    s3_instruction(c, 0x009d9918u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009d9918 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009d991eu, 2u, 0x746aull, 0x0ull);
    {   /* 009d991e PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9920u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d9920 MOV ECX,EDI */
    s3_instruction(c, 0x009d9922u, 7u, 0x923440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x92u));  /* 009d9922 MOV dword ptr [EAX + 0x34],0x92 */
    s3_instruction(c, 0x009d9929u, 5u, 0xffa29737e8ull, 0x0ull);
    {   /* 009d9929 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d992eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009d992eu);
    s3_instruction(c, 0x009d992eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009d992e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009d9931u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9931 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9933u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009d9933 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009d9937u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9942; }  /* 009d9937 JE 0x9d9942 */
    s3_instruction(c, 0x009d9939u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9939 MOV ECX,EAX */
    s3_instruction(c, 0x009d993bu, 5u, 0xffafd393e8ull, 0x0ull);
    {   /* 009d993b CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9940u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009d9940u);
    s3_instruction(c, 0x009d9940u, 2u, 0x2ebull, 0x0ull);
    goto L_009d9944;  /* 009d9940 JMP 0x9d9944 */
L_009d9942: ;
    s3_instruction(c, 0x009d9942u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d9942 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d9944: ;
    s3_instruction(c, 0x009d9944u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9945u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 009d9945 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x009d994bu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d994b MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d994fu, 5u, 0xffa4ec43e8ull, 0x0ull);
    {   /* 009d994f CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9954u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009d9954u);
    s3_instruction(c, 0x009d9954u, 6u, 0x6008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x600u));  /* 009d9954 MOV ECX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x009d995au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d995a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d995cu, 1u, 0x53ull, 0x0ull);
    {   /* 009d995c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d995du, 2u, 0x5a6aull, 0x0ull);
    {   /* 009d995d PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d995fu, 1u, 0x5full, 0x0ull);
    {   /* 009d995f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d9960u, 1u, 0x57ull, 0x0ull);
    {   /* 009d9960 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9961u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009d9961 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9963u, 5u, 0xd268ull, 0x0ull);
    {   /* 009d9963 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9968u, 2u, 0x36aull, 0x0ull);
    {   /* 009d9968 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d996au, 2u, 0x16aull, 0x0ull);
    {   /* 009d996a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d996cu, 5u, 0x7d168ull, 0x0ull);
    {   /* 009d996c PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9971u, 1u, 0x56ull, 0x0ull);
    {   /* 009d9971 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9972u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d9972 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9975u);
    s3_instruction(c, 0x009d9975u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 009d9975 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x009d997bu, 3u, 0x347889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[7]));  /* 009d997b MOV dword ptr [EAX + 0x34],EDI */
    s3_instruction(c, 0x009d997eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d997e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d9981u, 2u, 0x126aull, 0x0ull);
    {   /* 009d9981 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9983u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9984u, 5u, 0xfffb0d7ee8ull, 0x0ull);
    {   /* 009d9984 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9989u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009d9989u);
    s3_instruction(c, 0x009d9989u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9989 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d998au, 1u, 0x59ull, 0x0ull);
    {   /* 009d998a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d998bu, 2u, 0x30ffull, 0x0ull);
    {   /* 009d998b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d998du, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 009d998d LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009d9993u, 5u, 0xffa4ef3fe8ull, 0x0ull);
    {   /* 009d9993 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9998u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x009d9998u);
    s3_instruction(c, 0x009d9998u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009d9998 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d999bu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d999b CMP EAX,EBX */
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
    s3_instruction(c, 0x009d999du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009d99a5); return; }  /* 009d999d JE 0x9d99a5 */
    s3_instruction(c, 0x009d999fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d999f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d99a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d99a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d99a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d99a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d99a5u);
    TAIL_FN(009d99a5); return;
}
void fn_009d99a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d99a5u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009d99a5 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009d99abu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d99ab LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d99aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009d99ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99afu, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d99af CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d99b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d99b1u);
    s3_instruction(c, 0x009d99b1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d99b1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d99b4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d99b4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d99b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99bau, 5u, 0xffa291cde8ull, 0x0ull);
    {   /* 009d99ba CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d99bfu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d99bfu);
    s3_instruction(c, 0x009d99bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d99bf CMP EAX,EBX */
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
    s3_instruction(c, 0x009d99c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009d99c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d99c2u, 1u, 0x59ull, 0x0ull);
    {   /* 009d99c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d99c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d99cb; }  /* 009d99c3 JGE 0x9d99cb */
    s3_instruction(c, 0x009d99c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d99c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99c6u, 5u, 0x86419e8ull, 0x0ull);
    {   /* 009d99c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d99cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d99cbu);
L_009d99cb: ;
    s3_instruction(c, 0x009d99cbu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d99cb LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d99d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009d99d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99d2u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009d99d2 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009d99d6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d99d6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d99d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d99d8u);
    s3_instruction(c, 0x009d99d8u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d99d8 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d99deu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009d99de PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d99e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99e4u, 5u, 0xffa291a3e8ull, 0x0ull);
    {   /* 009d99e4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d99e9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009d99e9u);
    s3_instruction(c, 0x009d99e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d99e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d99ebu, 1u, 0x59ull, 0x0ull);
    {   /* 009d99eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d99ecu, 1u, 0x59ull, 0x0ull);
    {   /* 009d99ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d99edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d99f5; }  /* 009d99ed JGE 0x9d99f5 */
    s3_instruction(c, 0x009d99efu, 1u, 0x50ull, 0x0ull);
    {   /* 009d99ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99f0u, 5u, 0x863efe8ull, 0x0ull);
    {   /* 009d99f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d99f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d99f5u);
L_009d99f5: ;
    s3_instruction(c, 0x009d99f5u, 1u, 0x53ull, 0x0ull);
    {   /* 009d99f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009d99f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99f7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d99f7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d99fau, 1u, 0x50ull, 0x0ull);
    {   /* 009d99fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d99fbu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d99fb LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d9a01u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a02u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9a02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a03u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d9a03 MOV EAX,ESP */
    s3_instruction(c, 0x009d9a05u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009d9a05 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009d9a08u, 5u, 0x4e568ull, 0x0ull);
    {   /* 009d9a08 PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a0du, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a0eu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009d9a0e MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009d9a12u, 5u, 0xffdc4deee8ull, 0x0ull);
    {   /* 009d9a12 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a17u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009d9a17u);
    s3_instruction(c, 0x009d9a17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9a17 MOV ECX,EAX */
    s3_instruction(c, 0x009d9a19u, 5u, 0xffa2c874e8ull, 0x0ull);
    {   /* 009d9a19 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a1eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009d9a1eu);
    s3_instruction(c, 0x009d9a1eu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009d9a1e LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009d9a24u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a25u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009d9a25 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009d9a29u, 5u, 0xffa2ca44e8ull, 0x0ull);
    {   /* 009d9a29 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a2eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009d9a2eu);
    s3_instruction(c, 0x009d9a2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9a2e MOV ECX,EAX */
    s3_instruction(c, 0x009d9a30u, 5u, 0xffa28c4be8ull, 0x0ull);
    {   /* 009d9a30 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a35u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009d9a35u);
    s3_instruction(c, 0x009d9a35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9a35 MOV ECX,EAX */
    s3_instruction(c, 0x009d9a37u, 5u, 0xffa2a057e8ull, 0x0ull);
    {   /* 009d9a37 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a3cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009d9a3cu);
    s3_instruction(c, 0x009d9a3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d9a3c MOV ECX,EAX */
    s3_instruction(c, 0x009d9a3eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009d9a3e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009d9a42u, 5u, 0xffa2986be8ull, 0x0ull);
    {   /* 009d9a42 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a47u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009d9a47u);
    s3_instruction(c, 0x009d9a47u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009d9a47 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009d9a4au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009d9a4a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d9a4du, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 009d9a4d LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x009d9a53u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a54u, 5u, 0xffa2b854e8ull, 0x0ull);
    {   /* 009d9a54 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a59u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009d9a59u);
    s3_instruction(c, 0x009d9a59u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9a59 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9a5bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(009d9a6a); return; }  /* 009d9a5b JGE 0x9d9a6a */
    s3_instruction(c, 0x009d9a5du, 5u, 0x800040023dull, 0x0ull);
    {   /* 009d9a5d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009d9a62u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009d9a6a); return; }  /* 009d9a62 JE 0x9d9a6a */
    s3_instruction(c, 0x009d9a64u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009d9a65); return;
}
static void body_009d9a65(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9d9a6au: goto L_009d9a6a;
    default: break;
    }
    s3_instruction(c, 0x009d9a65u, 5u, 0x8637ae8ull, 0x0ull);
    {   /* 009d9a65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9a6au);
L_009d9a6a: ;
    s3_instruction(c, 0x009d9a6au, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009d9a6a LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009d9a70u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a71u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009d9a71 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009d9a75u, 5u, 0xffa28ea3e8ull, 0x0ull);
    {   /* 009d9a75 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a7au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9a7au);
    s3_instruction(c, 0x009d9a7au, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9a7a CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9a7cu, 1u, 0x59ull, 0x0ull);
    {   /* 009d9a7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9a7du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9a85; }  /* 009d9a7d JGE 0x9d9a85 */
    s3_instruction(c, 0x009d9a7fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a80u, 5u, 0x8635fe8ull, 0x0ull);
    {   /* 009d9a80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9a85u);
L_009d9a85: ;
    s3_instruction(c, 0x009d9a85u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009d9a85 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009d9a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a8cu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009d9a8c MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009d9a90u, 5u, 0xffa28e88e8ull, 0x0ull);
    {   /* 009d9a90 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9a95u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9a95u);
    s3_instruction(c, 0x009d9a95u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9a95 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9a97u, 1u, 0x59ull, 0x0ull);
    {   /* 009d9a97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9a98u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9aa0; }  /* 009d9a98 JGE 0x9d9aa0 */
    s3_instruction(c, 0x009d9a9au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9a9bu, 5u, 0x86344e8ull, 0x0ull);
    {   /* 009d9a9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9aa0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9aa0u);
L_009d9aa0: ;
    s3_instruction(c, 0x009d9aa0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009d9aa0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009d9aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9aa4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009d9aa4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009d9aa8u, 5u, 0xffa28e70e8ull, 0x0ull);
    {   /* 009d9aa8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9aadu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d9aadu);
    s3_instruction(c, 0x009d9aadu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9aad CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9aafu, 1u, 0x59ull, 0x0ull);
    {   /* 009d9aaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d9ab0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d9ab8; }  /* 009d9ab0 JGE 0x9d9ab8 */
    s3_instruction(c, 0x009d9ab2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ab3u, 5u, 0x8632ce8ull, 0x0ull);
    {   /* 009d9ab3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9ab8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d9ab8u);
L_009d9ab8: ;
    s3_instruction(c, 0x009d9ab8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009d9ab8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d9abbu, 7u, 0xff000000d08e83ull, 0x0ull);
    {   /* 009d9abb OR dword ptr [ESI + 0xd0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xd0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9ac2u, 7u, 0xff000000cc8e83ull, 0x0ull);
    {   /* 009d9ac2 OR dword ptr [ESI + 0xcc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9ac9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9ac9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9acbu, 6u, 0xdc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 009d9acb MOV dword ptr [ESI + 0xdc],EBX */
    s3_instruction(c, 0x009d9ad1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009d9ad1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009d9ad5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9add; }  /* 009d9ad5 JE 0x9d9add */
    s3_instruction(c, 0x009d9ad7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d9ad7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9ad9u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9adau, 3u, 0x851ffull, 0x0ull);
    {   /* 009d9ada CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9addu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9addu);
L_009d9add: ;
    s3_instruction(c, 0x009d9addu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009d9add MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d9ae0u, 2u, 0xc33bull, 0x0ull);
    {   /* 009d9ae0 CMP EAX,EBX */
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
    s3_instruction(c, 0x009d9ae2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009d9ae2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009d9ae6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9aee; }  /* 009d9ae6 JE 0x9d9aee */
    s3_instruction(c, 0x009d9ae8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d9ae8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9aeau, 1u, 0x50ull, 0x0ull);
    {   /* 009d9aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9aebu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d9aeb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9aeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9aeeu);
L_009d9aee: ;
    s3_instruction(c, 0x009d9aeeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d9aee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9af2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009d9af2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d9af5u, 5u, 0xffa28b64e8ull, 0x0ull);
    {   /* 009d9af5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9afau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d9afau);
    s3_instruction(c, 0x009d9afau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d9afa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d9afdu, 6u, 0xffffff24a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff24u);  /* 009d9afd LEA ESP,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009d9b03u, 1u, 0x5full, 0x0ull);
    {   /* 009d9b03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d9b04u, 1u, 0x5eull, 0x0ull);
    {   /* 009d9b04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d9b05u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d9b05 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d9b0cu, 1u, 0x5bull, 0x0ull);
    {   /* 009d9b0c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d9b0du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d9b0d LEAVE */
    s3_instruction(c, 0x009d9b0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d9b0e RET 0x4 */
}
void fn_009d9a65(X86 *RECOMP_CTX c) { body_009d9a65(c, 0u); }
void fn_009d9a6a(X86 *RECOMP_CTX c) { body_009d9a65(c, 0x9d9a6au); }
void fn_009d9b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9b11u, 5u, 0xae6270b8ull, 0x0ull);
    c->r[0] = 0xae6270u;  /* 009d9b11 MOV EAX,0xae6270 */
    s3_instruction(c, 0x009d9b16u, 5u, 0x8707de8ull, 0x0ull);
    {   /* 009d9b16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d9b1bu);
    s3_instruction(c, 0x009d9b1bu, 1u, 0x51ull, 0x0ull);
    {   /* 009d9b1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b1cu, 1u, 0x56ull, 0x0ull);
    {   /* 009d9b1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b1du, 3u, 0x875ffull, 0x0ull);
    {   /* 009d9b1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b20u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d9b20 MOV ESI,ECX */
    s3_instruction(c, 0x009d9b22u, 5u, 0xffffeea1e8ull, 0x0ull);
    {   /* 009d9b22 CALL 0x9d89c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b27u);
        CALL_FN(009d89c8);
    }
    s3_verify_return(c, 0x009d9b27u);
    s3_instruction(c, 0x009d9b27u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d9b27 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9b2au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d9b2b MOV ECX,ESI */
    s3_instruction(c, 0x009d9b2du, 5u, 0xffa4c11ae8ull, 0x0ull);
    {   /* 009d9b2d CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b32u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d9b32u);
    s3_instruction(c, 0x009d9b32u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d9b32 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b36u, 1u, 0x51ull, 0x0ull);
    {   /* 009d9b36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d9b37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9b3au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009d9b3a MOV EAX,ESP */
    s3_instruction(c, 0x009d9b3cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009d9b3c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009d9b3eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9b3e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9b41u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9b41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b43u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d9b43 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d9b46u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9b4e; }  /* 009d9b46 JE 0x9d9b4e */
    s3_instruction(c, 0x009d9b48u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d9b48 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9b4au, 1u, 0x50ull, 0x0ull);
    {   /* 009d9b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b4bu, 3u, 0x451ffull, 0x0ull);
    {   /* 009d9b4b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b4eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9b4eu);
L_009d9b4e: ;
    s3_instruction(c, 0x009d9b4eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d9b4e MOV ECX,ESI */
    s3_instruction(c, 0x009d9b50u, 5u, 0x511e8ull, 0x0ull);
    {   /* 009d9b50 CALL 0x9da066 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b55u);
        CALL_FN(009da066);
    }
    s3_verify_return(c, 0x009d9b55u);
    s3_instruction(c, 0x009d9b55u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d9b55 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d9b58u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d9b58 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d9b5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b5eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9b66; }  /* 009d9b5e JE 0x9d9b66 */
    s3_instruction(c, 0x009d9b60u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d9b60 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d9b62u, 1u, 0x50ull, 0x0ull);
    {   /* 009d9b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b63u, 3u, 0x851ffull, 0x0ull);
    {   /* 009d9b63 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9b66u);
L_009d9b66: ;
    s3_instruction(c, 0x009d9b66u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d9b66 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d9b69u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d9b69 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d9b70u, 1u, 0x5eull, 0x0ull);
    {   /* 009d9b70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d9b71u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d9b71 LEAVE */
    s3_instruction(c, 0x009d9b72u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d9b72 RET 0x4 */
}
void fn_009d9b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9b75u, 1u, 0x55ull, 0x0ull);
    {   /* 009d9b75 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b76u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d9b76 MOV EBP,ESP */
    s3_instruction(c, 0x009d9b78u, 7u, 0x7d1087d81ull, 0x0ull);
    {   /* 009d9b78 CMP dword ptr [EBP + 0x8],0x7d1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b7fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9b9c; }  /* 009d9b7f JNE 0x9d9b9c */
    s3_instruction(c, 0x009d9b81u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 009d9b81 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b88u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_009d9b9c; }  /* 009d9b88 JB 0x9d9b9c */
    s3_instruction(c, 0x009d9b8au, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 009d9b8a CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9b91u, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009d9b9c; }  /* 009d9b91 JA 0x9d9b9c */
    s3_instruction(c, 0x009d9b93u, 2u, 0x6aull, 0x0ull);
    {   /* 009d9b93 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b95u, 5u, 0x692fe8ull, 0x0ull);
    {   /* 009d9b95 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9b9au);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d9b9au);
    s3_instruction(c, 0x009d9b9au, 2u, 0xeebull, 0x0ull);
    goto L_009d9baa;  /* 009d9b9a JMP 0x9d9baa */
L_009d9b9c: ;
    s3_instruction(c, 0x009d9b9cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009d9b9c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9b9fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009d9b9f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ba2u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d9ba2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9ba5u, 5u, 0xffffeacee8ull, 0x0ull);
    {   /* 009d9ba5 CALL 0x9d8678 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9baau);
        CALL_FN(009d8678);
    }
    s3_verify_return(c, 0x009d9baau);
L_009d9baa: ;
    s3_instruction(c, 0x009d9baau, 1u, 0x5dull, 0x0ull);
    {   /* 009d9baa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009d9babu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009d9bab RET 0xc */
}
void fn_009d9c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d9c52u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009d9c52 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009d9c56u, 5u, 0x7d03dull, 0x0ull);
    {   /* 009d9c56 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9c5bu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d9c76; }  /* 009d9c5b JE 0x9d9c76 */
    s3_instruction(c, 0x009d9c5du, 3u, 0x1f883ull, 0x0ull);
    {   /* 009d9c5d CMP EAX,0x1 */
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
    s3_instruction(c, 0x009d9c60u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c6b; }  /* 009d9c60 JNE 0x9d9c6b */
    s3_instruction(c, 0x009d9c62u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d9c62 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d9c64u, 2u, 0x16aull, 0x0ull);
    {   /* 009d9c64 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009d9c66: ;
    s3_instruction(c, 0x009d9c66u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009d9c66 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d9c69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d9c69u);
    s3_instruction(c, 0x009d9c69u, 2u, 0x10ebull, 0x0ull);
    goto L_009d9c7b;  /* 009d9c69 JMP 0x9d9c7b */
L_009d9c6b: ;
    s3_instruction(c, 0x009d9c6bu, 3u, 0x2f883ull, 0x0ull);
    {   /* 009d9c6b CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d9c6eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d9c7b; }  /* 009d9c6e JNE 0x9d9c7b */
    s3_instruction(c, 0x009d9c70u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009d9c70 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009d9c72u, 2u, 0x26aull, 0x0ull);
    {   /* 009d9c72 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d9c74u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d9c66;  /* 009d9c74 JMP 0x9d9c66 */
L_009d9c76: ;
    s3_instruction(c, 0x009d9c76u, 5u, 0x707e8ull, 0x0ull);
    {   /* 009d9c76 CALL 0x9da382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d9c7bu);
        CALL_FN(009da382);
    }
    s3_verify_return(c, 0x009d9c7bu);
L_009d9c7b: ;
    s3_instruction(c, 0x009d9c7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d9c7b RET 0x4 */
}
void fn_009da066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da066u, 5u, 0xae6304b8ull, 0x0ull);
    c->r[0] = 0xae6304u;  /* 009da066 MOV EAX,0xae6304 */
    s3_instruction(c, 0x009da06bu, 5u, 0x86b28e8ull, 0x0ull);
    {   /* 009da06b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da070u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009da070u);
    s3_instruction(c, 0x009da070u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 009da070 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x009da073u, 1u, 0x53ull, 0x0ull);
    {   /* 009da073 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da074u, 1u, 0x56ull, 0x0ull);
    {   /* 009da074 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da075u, 1u, 0x57ull, 0x0ull);
    {   /* 009da075 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da076u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009da076 MOV ESI,ECX */
    s3_instruction(c, 0x009da078u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 009da078 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x009da07eu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 009da07e MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x009da081u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009da081 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da085u, 4u, 0xe86583ull, 0x0ull);
    {   /* 009da085 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da089u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 009da089 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009da08fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009da08f MOV ECX,EAX */
    s3_instruction(c, 0x009da091u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 009da091 SHL ECX,0x2 */
    s3_instruction(c, 0x009da094u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009da094 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009da097u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 009da097 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x009da09au, 7u, 0x40ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x40u));  /* 009da09a MOV dword ptr [EBP + -0x14],0x40 */
L_009da0a1: ;
    s3_instruction(c, 0x009da0a1u, 6u, 0x6048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x604u));  /* 009da0a1 MOV ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x009da0a7u, 2u, 0xc985ull, 0x0ull);
    {   /* 009da0a7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da0a9u, 6u, 0x10a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009da1b9; }  /* 009da0a9 JE 0x9da1b9 */
    s3_instruction(c, 0x009da0afu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 009da0af MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009da0b2u, 2u, 0xd003ull, 0x0ull);
    {   /* 009da0b2 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x009da0b4u, 3u, 0xfc513bull, 0x0ull);
    {   /* 009da0b4 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da0b7u, 6u, 0xfc830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009da1b9; }  /* 009da0b7 JAE 0x9da1b9 */
    s3_instruction(c, 0x009da0bdu, 4u, 0xf06583ull, 0x0ull);
    {   /* 009da0bd AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da0c1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009da0c1 MOV EAX,ECX */
    s3_instruction(c, 0x009da0c3u, 3u, 0xe44503ull, 0x0ull);
    {   /* 009da0c3 ADD EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x009da0c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009da0c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009da0c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009da0c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0cau, 5u, 0xffa3e0fae8ull, 0x0ull);
    {   /* 009da0ca CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da0cfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009da0cfu);
    s3_instruction(c, 0x009da0cfu, 5u, 0x8d68ull, 0x0ull);
    {   /* 009da0cf PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0d4u, 1u, 0x51ull, 0x0ull);
    {   /* 009da0d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0d5u, 6u, 0xbcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xbcu);  /* 009da0d5 LEA EDI,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009da0dbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009da0db MOV ECX,ESP */
    s3_instruction(c, 0x009da0ddu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009da0dd MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009da0e0u, 1u, 0x57ull, 0x0ull);
    {   /* 009da0e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0e1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009da0e1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009da0e5u, 5u, 0xffa4e393e8ull, 0x0ull);
    {   /* 009da0e5 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x9da0eau);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x009da0eau);
    s3_instruction(c, 0x009da0eau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009da0ea LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009da0edu, 1u, 0x50ull, 0x0ull);
    {   /* 009da0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0eeu, 5u, 0xfffaec00e8ull, 0x0ull);
    {   /* 009da0ee CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da0f3u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009da0f3u);
    s3_instruction(c, 0x009da0f3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009da0f3 ADD ESP,0xc */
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
    s3_instruction(c, 0x009da0f6u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009da0f6 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009da0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009da0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da0fau, 2u, 0xd3ffull, 0x0ull);
    {   /* 009da0fa CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x9da0fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da0fcu);
    s3_instruction(c, 0x009da0fcu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009da0fc LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009da0ffu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009da0ff PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da104u, 1u, 0x50ull, 0x0ull);
    {   /* 009da104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da105u, 5u, 0xffa28a82e8ull, 0x0ull);
    {   /* 009da105 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9da10au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009da10au);
    s3_instruction(c, 0x009da10au, 2u, 0xc085ull, 0x0ull);
    {   /* 009da10a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da10cu, 1u, 0x59ull, 0x0ull);
    {   /* 009da10c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da10du, 1u, 0x59ull, 0x0ull);
    {   /* 009da10d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da10eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da116; }  /* 009da10e JGE 0x9da116 */
    s3_instruction(c, 0x009da110u, 1u, 0x50ull, 0x0ull);
    {   /* 009da110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da111u, 5u, 0x85ccee8ull, 0x0ull);
    {   /* 009da111 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da116u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da116u);
L_009da116: ;
    s3_instruction(c, 0x009da116u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009da116 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009da119u, 1u, 0x50ull, 0x0ull);
    {   /* 009da119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da11au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009da11a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009da11eu, 2u, 0xd3ffull, 0x0ull);
    {   /* 009da11e CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x9da120u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da120u);
    s3_instruction(c, 0x009da120u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009da120 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009da123u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009da123 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da128u, 1u, 0x50ull, 0x0ull);
    {   /* 009da128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da129u, 5u, 0xffa28a5ee8ull, 0x0ull);
    {   /* 009da129 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9da12eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009da12eu);
    s3_instruction(c, 0x009da12eu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da12e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da130u, 1u, 0x59ull, 0x0ull);
    {   /* 009da130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da131u, 1u, 0x59ull, 0x0ull);
    {   /* 009da131 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da132u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da13a; }  /* 009da132 JGE 0x9da13a */
    s3_instruction(c, 0x009da134u, 1u, 0x50ull, 0x0ull);
    {   /* 009da134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da135u, 5u, 0x85caae8ull, 0x0ull);
    {   /* 009da135 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da13au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da13au);
L_009da13a: ;
    s3_instruction(c, 0x009da13au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009da13a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009da13du, 1u, 0x50ull, 0x0ull);
    {   /* 009da13d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da13eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009da13e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009da141u, 1u, 0x50ull, 0x0ull);
    {   /* 009da141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da142u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009da142 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009da145u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009da145 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009da149u, 5u, 0xffa4e0aae8ull, 0x0ull);
    {   /* 009da149 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da14eu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x009da14eu);
    s3_instruction(c, 0x009da14eu, 1u, 0x50ull, 0x0ull);
    {   /* 009da14e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da14fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009da14f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009da152u, 5u, 0xffa4e0cfe8ull, 0x0ull);
    {   /* 009da152 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da157u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009da157u);
    s3_instruction(c, 0x009da157u, 1u, 0x51ull, 0x0ull);
    {   /* 009da157 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da158u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009da158 MOV ECX,ESP */
    s3_instruction(c, 0x009da15au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009da15a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009da15du, 1u, 0x50ull, 0x0ull);
    {   /* 009da15d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da15eu, 5u, 0xffa4b97ae8ull, 0x0ull);
    {   /* 009da15e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9da163u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009da163u);
    s3_instruction(c, 0x009da163u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009da163 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da166u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009da166 MOV ECX,EDI */
    s3_instruction(c, 0x009da168u, 2u, 0xb6aull, 0x0ull);
    {   /* 009da168 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da16au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009da16a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009da16eu, 5u, 0xffa4e335e8ull, 0x0ull);
    {   /* 009da16e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da173u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x009da173u);
    s3_instruction(c, 0x009da173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009da173 MOV ECX,EAX */
    s3_instruction(c, 0x009da175u, 5u, 0xffa4cfbee8ull, 0x0ull);
    {   /* 009da175 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da17au);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x009da17au);
    s3_instruction(c, 0x009da17au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009da17a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009da17du, 1u, 0x50ull, 0x0ull);
    {   /* 009da17d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da17eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009da17e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009da182u, 5u, 0xffa28796e8ull, 0x0ull);
    {   /* 009da182 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9da187u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009da187u);
    s3_instruction(c, 0x009da187u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da187 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da189u, 1u, 0x59ull, 0x0ull);
    {   /* 009da189 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da18au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da192; }  /* 009da18a JGE 0x9da192 */
    s3_instruction(c, 0x009da18cu, 1u, 0x50ull, 0x0ull);
    {   /* 009da18c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da18du, 5u, 0x85c52e8ull, 0x0ull);
    {   /* 009da18d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da192u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da192u);
L_009da192: ;
    s3_instruction(c, 0x009da192u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009da192 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009da195u, 1u, 0x50ull, 0x0ull);
    {   /* 009da195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da196u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009da196 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009da19au, 5u, 0xffa2877ee8ull, 0x0ull);
    {   /* 009da19a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9da19fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009da19fu);
    s3_instruction(c, 0x009da19fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009da19f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1a1u, 1u, 0x59ull, 0x0ull);
    {   /* 009da1a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da1a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009da1aa; }  /* 009da1a2 JGE 0x9da1aa */
    s3_instruction(c, 0x009da1a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009da1a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da1a5u, 5u, 0x85c3ae8ull, 0x0ull);
    {   /* 009da1a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da1aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009da1aau);
L_009da1aa: ;
    s3_instruction(c, 0x009da1aau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009da1aa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009da1ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009da1b1u, 5u, 0xffa2c129e8ull, 0x0ull);
    {   /* 009da1b1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9da1b6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009da1b6u);
    s3_instruction(c, 0x009da1b6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009da1b6 MOV EAX,dword ptr [EBP + -0x20] */
L_009da1b9: ;
    s3_instruction(c, 0x009da1b9u, 4u, 0x12ec4583ull, 0x0ull);
    {   /* 009da1b9 ADD dword ptr [EBP + -0x14],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x009da1bdu, 3u, 0xe845ffull, 0x0ull);
    {   /* 009da1bd INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1c0u, 4u, 0x4e44583ull, 0x0ull);
    {   /* 009da1c0 ADD dword ptr [EBP + -0x1c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x009da1c4u, 7u, 0x9aec7d81ull, 0x0ull);
    {   /* 009da1c4 CMP dword ptr [EBP + -0x14],0x9a */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x9au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1cbu, 6u, 0xfffffed08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009da0a1; }  /* 009da1cb JL 0x9da0a1 */
    s3_instruction(c, 0x009da1d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009da1d1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009da1d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009da1d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da1d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da1dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da1e2; }  /* 009da1da JE 0x9da1e2 */
    s3_instruction(c, 0x009da1dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009da1dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009da1deu, 1u, 0x50ull, 0x0ull);
    {   /* 009da1de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da1dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 009da1df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9da1e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da1e2u);
L_009da1e2: ;
    s3_instruction(c, 0x009da1e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009da1e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009da1e5u, 1u, 0x5full, 0x0ull);
    {   /* 009da1e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009da1e6u, 1u, 0x5eull, 0x0ull);
    {   /* 009da1e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009da1e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009da1e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009da1eeu, 1u, 0x5bull, 0x0ull);
    {   /* 009da1ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009da1efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009da1ef LEAVE */
    s3_instruction(c, 0x009da1f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da1f0 RET 0x4 */
}
void fn_009da382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da382u, 5u, 0xae6328b8ull, 0x0ull);
    c->r[0] = 0xae6328u;  /* 009da382 MOV EAX,0xae6328 */
    s3_instruction(c, 0x009da387u, 5u, 0x8680ce8ull, 0x0ull);
    {   /* 009da387 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da38cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009da38cu);
    s3_instruction(c, 0x009da38cu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 009da38c SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x009da38fu, 1u, 0x53ull, 0x0ull);
    {   /* 009da38f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da390u, 1u, 0x56ull, 0x0ull);
    {   /* 009da390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da391u, 1u, 0x57ull, 0x0ull);
    {   /* 009da391 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da392u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009da392 MOV EDI,ECX */
    s3_instruction(c, 0x009da394u, 6u, 0xd0b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0xd0u));  /* 009da394 MOV ESI,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x009da39au, 2u, 0xdb33ull, 0x0ull);
    {   /* 009da39a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da39cu, 2u, 0xf33bull, 0x0ull);
    {   /* 009da39c CMP ESI,EBX */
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
    s3_instruction(c, 0x009da39eu, 6u, 0x1e88c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009da58c; }  /* 009da39e JL 0x9da58c */
    s3_instruction(c, 0x009da3a4u, 6u, 0xb4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb4u));  /* 009da3a4 MOV EAX,dword ptr [EDI + 0xb4] */
    s3_instruction(c, 0x009da3aau, 2u, 0xc33bull, 0x0ull);
    {   /* 009da3aa CMP EAX,EBX */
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
    s3_instruction(c, 0x009da3acu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da3b2; }  /* 009da3ac JNE 0x9da3b2 */
    s3_instruction(c, 0x009da3aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 009da3ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da3b0u, 2u, 0x3ebull, 0x0ull);
    goto L_009da3b5;  /* 009da3b0 JMP 0x9da3b5 */
L_009da3b2: ;
    s3_instruction(c, 0x009da3b2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009da3b2 MOV EAX,dword ptr [EAX + -0x4] */
L_009da3b5: ;
    s3_instruction(c, 0x009da3b5u, 2u, 0xf03bull, 0x0ull);
    {   /* 009da3b5 CMP ESI,EAX */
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
    s3_instruction(c, 0x009da3b7u, 6u, 0x1cf830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009da58c; }  /* 009da3b7 JAE 0x9da58c */
    s3_instruction(c, 0x009da3bdu, 6u, 0xdc9f39ull, 0x0ull);
    {   /* 009da3bd CMP dword ptr [EDI + 0xdc],EBX */
        uint32_t ad_ = (c->r[7] + 0xdcu);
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
    s3_instruction(c, 0x009da3c3u, 6u, 0x1c3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009da58c; }  /* 009da3c3 JNE 0x9da58c */
    s3_instruction(c, 0x009da3c9u, 6u, 0xb0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb0u));  /* 009da3c9 MOV EAX,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x009da3cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009da3cf CMP EAX,EBX */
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
    s3_instruction(c, 0x009da3d1u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da401; }  /* 009da3d1 JE 0x9da401 */
    s3_instruction(c, 0x009da3d3u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 009da3d3 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x009da3d6u, 2u, 0x2976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009da401; }  /* 009da3d6 JBE 0x9da401 */
    s3_instruction(c, 0x009da3d8u, 1u, 0x53ull, 0x0ull);
    {   /* 009da3d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3d9u, 1u, 0x53ull, 0x0ull);
    {   /* 009da3d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3dau, 1u, 0x53ull, 0x0ull);
    {   /* 009da3da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3dbu, 1u, 0x53ull, 0x0ull);
    {   /* 009da3db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3dcu, 1u, 0x51ull, 0x0ull);
    {   /* 009da3dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3ddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009da3dd MOV EAX,ESP */
    s3_instruction(c, 0x009da3dfu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009da3df MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009da3e2u, 5u, 0x107f68ull, 0x0ull);
    {   /* 009da3e2 PUSH 0x107f */
        uint32_t v_ = 0x107fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009da3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da3e8u, 5u, 0xffdc4418e8ull, 0x0ull);
    {   /* 009da3e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da3edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009da3edu);
    s3_instruction(c, 0x009da3edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009da3ed MOV ECX,EAX */
    s3_instruction(c, 0x009da3efu, 5u, 0xffa2c061e8ull, 0x0ull);
    {   /* 009da3ef CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da3f4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009da3f4u);
    s3_instruction(c, 0x009da3f4u, 5u, 0xfffb85e4e8ull, 0x0ull);
    {   /* 009da3f4 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9da3f9u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009da3f9u);
    s3_instruction(c, 0x009da3f9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009da3f9 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009da3fcu, 5u, 0x18be9ull, 0x0ull);
    goto L_009da58c;  /* 009da3fc JMP 0x9da58c */
L_009da401: ;
    s3_instruction(c, 0x009da401u, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 009da401 IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x009da404u, 6u, 0xb4b703ull, 0x0ull);
    {   /* 009da404 ADD ESI,dword ptr [EDI + 0xb4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0xb4u));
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
    s3_instruction(c, 0x009da40au, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 009da40a MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009da40du, 2u, 0xc33bull, 0x0ull);
    {   /* 009da40d CMP EAX,EBX */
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
    s3_instruction(c, 0x009da40fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009da40f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009da412u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da41e; }  /* 009da412 JE 0x9da41e */
    s3_instruction(c, 0x009da414u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009da414 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009da417u, 1u, 0x50ull, 0x0ull);
    {   /* 009da417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da418u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009da418 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9da41eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009da41eu);
L_009da41e: ;
    s3_instruction(c, 0x009da41eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009da41e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009da421u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009da421 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009da424u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009da424 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009da426u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009da426 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009da429u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009da429 CDQ */
    s3_instruction(c, 0x009da42au, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 009da42a MOV ECX,0xf4240 */
    s3_instruction(c, 0x009da42fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9da42fu);  /* 009da42f IDIV ECX */
    s3_instruction(c, 0x009da431u, 3u, 0xd475ffull, 0x0ull);
    {   /* 009da431 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da434u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 009da434 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009da437u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009da437 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009da43au, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 009da43a MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x009da441u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009da441 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009da444u, 5u, 0xffb18cfbe8ull, 0x0ull);
    {   /* 009da444 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da449u);
        recomp_call(c, 0x4f3144u);
    }
    s3_verify_return(c, 0x009da449u);
    s3_instruction(c, 0x009da449u, 2u, 0xc085ull, 0x0ull);
    {   /* 009da449 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da44bu, 1u, 0x59ull, 0x0ull);
    {   /* 009da44b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009da44cu, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da493; }  /* 009da44c JNE 0x9da493 */
    s3_instruction(c, 0x009da44eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009da44e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da451u, 5u, 0x35e68ull, 0x0ull);
    {   /* 009da451 PUSH 0x35e */
        uint32_t v_ = 0x35eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da456u, 1u, 0x50ull, 0x0ull);
    {   /* 009da456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da457u, 5u, 0xffdc43a9e8ull, 0x0ull);
    {   /* 009da457 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da45cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009da45cu);
    s3_instruction(c, 0x009da45cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009da45c MOV ECX,EAX */
    s3_instruction(c, 0x009da45eu, 5u, 0xffa2bff2e8ull, 0x0ull);
    {   /* 009da45e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da463u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009da463u);
    s3_instruction(c, 0x009da463u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009da463 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009da465u, 1u, 0x56ull, 0x0ull);
    {   /* 009da465 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da466u, 1u, 0x56ull, 0x0ull);
    {   /* 009da466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da467u, 1u, 0x50ull, 0x0ull);
    {   /* 009da467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da468u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009da468 MOV ECX,EDI */
    s3_instruction(c, 0x009da46au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009da46a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009da46eu, 5u, 0xffffe90ae8ull, 0x0ull);
    {   /* 009da46e CALL 0x9d8d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x9da473u);
        CALL_FN(009d8d7d);
    }
    s3_verify_return(c, 0x009da473u);
    s3_instruction(c, 0x009da473u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009da473 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009da476u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009da476 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009da479u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009da479 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009da47cu, 5u, 0xffa2be5ee8ull, 0x0ull);
    {   /* 009da47c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9da481u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009da481u);
    s3_instruction(c, 0x009da481u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 009da481 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009da484u, 6u, 0xf08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009da57a; }  /* 009da484 JLE 0x9da57a */
    s3_instruction(c, 0x009da48au, 3u, 0xec7539ull, 0x0ull);
    {   /* 009da48a CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da48du, 6u, 0xe78f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009da57a; }  /* 009da48d JG 0x9da57a */
L_009da493: ;
    s3_instruction(c, 0x009da493u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009da493 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009da499u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009da499 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009da49cu, 1u, 0x50ull, 0x0ull);
    {   /* 009da49c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da49du, 5u, 0xffa4b869e8ull, 0x0ull);
    {   /* 009da49d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9da4a2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009da4a2u);
    s3_instruction(c, 0x009da4a2u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 009da4a2 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x009da4a5u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 009da4a5 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009da4a8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da4b3; }  /* 009da4a8 JE 0x9da4b3 */
    s3_instruction(c, 0x009da4aau, 1u, 0x53ull, 0x0ull);
    {   /* 009da4aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4abu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009da4ab LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009da4aeu, 5u, 0xffa4e791e8ull, 0x0ull);
    {   /* 009da4ae CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da4b3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009da4b3u);
L_009da4b3: ;
    s3_instruction(c, 0x009da4b3u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 009da4b3 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x009da4b6u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_009da57a; }  /* 009da4b6 JE 0x9da57a */
    s3_instruction(c, 0x009da4bcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009da4bc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4bfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009da4bf LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009da4c2u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009da4c2 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009da4c5 MOV ECX,ESI */
    s3_instruction(c, 0x009da4c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009da4c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4c8u, 5u, 0xffa4de2ae8ull, 0x0ull);
    {   /* 009da4c8 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da4cdu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x009da4cdu);
    s3_instruction(c, 0x009da4cdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009da4cd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009da4d0u, 3u, 0xd4453bull, 0x0ull);
    {   /* 009da4d0 CMP EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da4d3u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 009da4d3 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009da4d7u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 009da4d7 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x009da4dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da4e8; }  /* 009da4da JE 0x9da4e8 */
    s3_instruction(c, 0x009da4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 009da4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4ddu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009da4dd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009da4e0u, 5u, 0xffa4e56be8ull, 0x0ull);
    {   /* 009da4e0 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da4e5u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x009da4e5u);
    s3_instruction(c, 0x009da4e5u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009da4e5 MOV dword ptr [EBP + -0x1c],EBX */
L_009da4e8: ;
    s3_instruction(c, 0x009da4e8u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 009da4e8 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009da4ebu, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009da57a; }  /* 009da4eb JNE 0x9da57a */
    s3_instruction(c, 0x009da4f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009da4f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4f2u, 1u, 0x53ull, 0x0ull);
    {   /* 009da4f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4f3u, 1u, 0x53ull, 0x0ull);
    {   /* 009da4f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4f4u, 1u, 0x53ull, 0x0ull);
    {   /* 009da4f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4f5u, 1u, 0x51ull, 0x0ull);
    {   /* 009da4f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da4f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009da4f6 MOV EAX,ESP */
    s3_instruction(c, 0x009da4f8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009da4f8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009da4fbu, 5u, 0x10ae68ull, 0x0ull);
    {   /* 009da4fb PUSH 0x10ae */
        uint32_t v_ = 0x10aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da500u, 1u, 0x50ull, 0x0ull);
    {   /* 009da500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da501u, 5u, 0xffdc42ffe8ull, 0x0ull);
    {   /* 009da501 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da506u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009da506u);
    s3_instruction(c, 0x009da506u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009da506 MOV ECX,EAX */
    s3_instruction(c, 0x009da508u, 5u, 0xffa2bf48e8ull, 0x0ull);
    {   /* 009da508 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da50du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009da50du);
    s3_instruction(c, 0x009da50du, 5u, 0xfffb86ebe8ull, 0x0ull);
    {   /* 009da50d CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x9da512u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x009da512u);
    s3_instruction(c, 0x009da512u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009da512 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009da515u, 3u, 0x6f883ull, 0x0ull);
    {   /* 009da515 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da518u, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009da57a; }  /* 009da518 JNE 0x9da57a */
    s3_instruction(c, 0x009da51au, 5u, 0x8a68ull, 0x0ull);
    {   /* 009da51a PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da51fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009da51f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da522u, 5u, 0xffd124a7e8ull, 0x0ull);
    {   /* 009da522 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9da527u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009da527u);
    s3_instruction(c, 0x009da527u, 2u, 0x66aull, 0x0ull);
    {   /* 009da527 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da529u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009da529 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da52cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009da52c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009da530u, 5u, 0xffa2c014e8ull, 0x0ull);
    {   /* 009da530 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da535u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009da535u);
    s3_instruction(c, 0x009da535u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009da535 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da538u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009da538 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da53bu, 5u, 0xffa4da34e8ull, 0x0ull);
    {   /* 009da53b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da540u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x009da540u);
    s3_instruction(c, 0x009da540u, 3u, 0xd875ffull, 0x0ull);
    {   /* 009da540 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da543u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009da543 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da546u, 5u, 0xffa2c05be8ull, 0x0ull);
    {   /* 009da546 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da54bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x009da54bu);
    s3_instruction(c, 0x009da54bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009da54b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da54eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009da54e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da551u, 5u, 0xffa4da1ee8ull, 0x0ull);
    {   /* 009da551 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da556u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x009da556u);
    s3_instruction(c, 0x009da556u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009da556 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009da55cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009da55c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009da55fu, 1u, 0x50ull, 0x0ull);
    {   /* 009da55f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da560u, 5u, 0xffabbe16e8ull, 0x0ull);
    {   /* 009da560 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9da565u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009da565u);
    s3_instruction(c, 0x009da565u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009da565 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009da568u, 10u, 0x1000000dc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xdcu), (uint32_t)(0x1u));  /* 009da568 MOV dword ptr [EDI + 0xdc],0x1 */
    s3_instruction(c, 0x009da572u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009da572 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009da575u, 5u, 0xffa4e777e8ull, 0x0ull);
    {   /* 009da575 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da57au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009da57au);
L_009da57a: ;
    s3_instruction(c, 0x009da57au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009da57a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009da57eu, 3u, 0xd45d39ull, 0x0ull);
    {   /* 009da57e CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x009da581u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009da58c; }  /* 009da581 JE 0x9da58c */
    s3_instruction(c, 0x009da583u, 1u, 0x53ull, 0x0ull);
    {   /* 009da583 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009da584u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009da584 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009da587u, 5u, 0xffa4e4c4e8ull, 0x0ull);
    {   /* 009da587 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9da58cu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x009da58cu);
L_009da58c: ;
    s3_instruction(c, 0x009da58cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009da58c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009da58fu, 1u, 0x5full, 0x0ull);
    {   /* 009da58f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009da590u, 1u, 0x5eull, 0x0ull);
    {   /* 009da590 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009da591u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009da591 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009da598u, 1u, 0x5bull, 0x0ull);
    {   /* 009da598 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009da599u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009da599 LEAVE */
    s3_instruction(c, 0x009da59au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009da59a RET */
}
void fn_009da9d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da9d6 RET 0x4 */
}
void fn_009da9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009da9dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009da9dc RET 0x4 */
}
void fn_009dafd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dafd6u, 5u, 0xae6770b8ull, 0x0ull);
    c->r[0] = 0xae6770u;  /* 009dafd6 MOV EAX,0xae6770 */
    s3_instruction(c, 0x009dafdbu, 5u, 0x85bb8e8ull, 0x0ull);
    {   /* 009dafdb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dafe0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009dafe0u);
    s3_instruction(c, 0x009dafe0u, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 009dafe0 SUB ESP,0xc4 */
        uint32_t a_ = c->r[4], b_ = 0xc4u;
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
    s3_instruction(c, 0x009dafe6u, 1u, 0x53ull, 0x0ull);
    {   /* 009dafe6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dafe7u, 1u, 0x56ull, 0x0ull);
    {   /* 009dafe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dafe8u, 1u, 0x57ull, 0x0ull);
    {   /* 009dafe8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dafe9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009dafe9 MOV ESI,ECX */
    s3_instruction(c, 0x009dafebu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009dafeb MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009daff0u, 1u, 0x57ull, 0x0ull);
    {   /* 009daff0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daff1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009daff1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009daff4u, 5u, 0xffa27f8ce8ull, 0x0ull);
    {   /* 009daff4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9daff9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009daff9u);
    s3_instruction(c, 0x009daff9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009daff9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009daffbu, 1u, 0x57ull, 0x0ull);
    {   /* 009daffb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009daffcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009daffc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009dafffu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009dafff MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009db002u, 5u, 0xffa27f7ee8ull, 0x0ull);
    {   /* 009db002 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db007u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db007u);
    s3_instruction(c, 0x009db007u, 1u, 0x53ull, 0x0ull);
    {   /* 009db007 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db008u, 1u, 0x53ull, 0x0ull);
    {   /* 009db008 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db009u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db009 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db00cu, 1u, 0x50ull, 0x0ull);
    {   /* 009db00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db00du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db00d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db010u, 1u, 0x50ull, 0x0ull);
    {   /* 009db010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db011u, 1u, 0x51ull, 0x0ull);
    {   /* 009db011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db012u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db012 MOV EAX,ESP */
    s3_instruction(c, 0x009db014u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009db014 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009db017u, 5u, 0x108168ull, 0x0ull);
    {   /* 009db017 PUSH 0x1081 */
        uint32_t v_ = 0x1081u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db01cu, 1u, 0x50ull, 0x0ull);
    {   /* 009db01c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db01du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009db01d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009db021u, 5u, 0xffdc37dfe8ull, 0x0ull);
    {   /* 009db021 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db026u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db026u);
    s3_instruction(c, 0x009db026u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db026 MOV ECX,EAX */
    s3_instruction(c, 0x009db028u, 5u, 0xffa2b265e8ull, 0x0ull);
    {   /* 009db028 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db02du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009db02du);
    s3_instruction(c, 0x009db02du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db02d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db030u, 1u, 0x50ull, 0x0ull);
    {   /* 009db030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db031u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009db031 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009db035u, 5u, 0xffa2b438e8ull, 0x0ull);
    {   /* 009db035 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db03au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009db03au);
    s3_instruction(c, 0x009db03au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db03a MOV ECX,EAX */
    s3_instruction(c, 0x009db03cu, 5u, 0xffa2763fe8ull, 0x0ull);
    {   /* 009db03c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db041u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009db041u);
    s3_instruction(c, 0x009db041u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db041 MOV ECX,EAX */
    s3_instruction(c, 0x009db043u, 5u, 0xffa28a4be8ull, 0x0ull);
    {   /* 009db043 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db048u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009db048u);
    s3_instruction(c, 0x009db048u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db048 MOV ECX,EAX */
    s3_instruction(c, 0x009db04au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009db04a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009db04eu, 5u, 0xffa2825fe8ull, 0x0ull);
    {   /* 009db04e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db053u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db053u);
    s3_instruction(c, 0x009db053u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009db053 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009db056u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009db056 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db059u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 009db059 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x009db05fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db05f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db060u, 5u, 0xffa434c2e8ull, 0x0ull);
    {   /* 009db060 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db065u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009db065u);
    s3_instruction(c, 0x009db065u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db065 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db067u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db076; }  /* 009db067 JGE 0x9db076 */
    s3_instruction(c, 0x009db069u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009db069 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009db06eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db076; }  /* 009db06e JE 0x9db076 */
    s3_instruction(c, 0x009db070u, 1u, 0x50ull, 0x0ull);
    {   /* 009db070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db071u, 5u, 0x84d6ee8ull, 0x0ull);
    {   /* 009db071 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db076u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db076u);
L_009db076: ;
    s3_instruction(c, 0x009db076u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db076 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db079u, 1u, 0x50ull, 0x0ull);
    {   /* 009db079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db07au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009db07a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009db07eu, 5u, 0xffa2789ae8ull, 0x0ull);
    {   /* 009db07e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db083u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db083u);
    s3_instruction(c, 0x009db083u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db083 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db085u, 1u, 0x59ull, 0x0ull);
    {   /* 009db085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db086u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db08e; }  /* 009db086 JGE 0x9db08e */
    s3_instruction(c, 0x009db088u, 1u, 0x50ull, 0x0ull);
    {   /* 009db088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db089u, 5u, 0x84d56e8ull, 0x0ull);
    {   /* 009db089 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db08eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db08eu);
L_009db08e: ;
    s3_instruction(c, 0x009db08eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db08e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db091u, 1u, 0x50ull, 0x0ull);
    {   /* 009db091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db092u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009db092 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009db095u, 5u, 0xffa27883e8ull, 0x0ull);
    {   /* 009db095 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db09au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db09au);
    s3_instruction(c, 0x009db09au, 2u, 0xc33bull, 0x0ull);
    {   /* 009db09a CMP EAX,EBX */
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
    s3_instruction(c, 0x009db09cu, 1u, 0x59ull, 0x0ull);
    {   /* 009db09c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db09du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db0a5; }  /* 009db09d JGE 0x9db0a5 */
    s3_instruction(c, 0x009db09fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0a0u, 5u, 0x84d3fe8ull, 0x0ull);
    {   /* 009db0a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db0a5u);
L_009db0a5: ;
    s3_instruction(c, 0x009db0a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009db0a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db0a9u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db0a9 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db0acu, 1u, 0x50ull, 0x0ull);
    {   /* 009db0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0adu, 5u, 0xffa2786be8ull, 0x0ull);
    {   /* 009db0ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db0b2u);
    s3_instruction(c, 0x009db0b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db0b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db0b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009db0b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db0b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db0bd; }  /* 009db0b5 JGE 0x9db0bd */
    s3_instruction(c, 0x009db0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009db0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0b8u, 5u, 0x84d27e8ull, 0x0ull);
    {   /* 009db0b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db0bdu);
L_009db0bd: ;
    s3_instruction(c, 0x009db0bdu, 1u, 0x57ull, 0x0ull);
    {   /* 009db0bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0beu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009db0be LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db0c1u, 5u, 0xffa27ebfe8ull, 0x0ull);
    {   /* 009db0c1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0c6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db0c6u);
    s3_instruction(c, 0x009db0c6u, 1u, 0x57ull, 0x0ull);
    {   /* 009db0c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0c7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009db0c7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db0cau, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 009db0ca MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009db0d1u, 5u, 0xffa27eafe8ull, 0x0ull);
    {   /* 009db0d1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0d6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db0d6u);
    s3_instruction(c, 0x009db0d6u, 1u, 0x53ull, 0x0ull);
    {   /* 009db0d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0d7u, 1u, 0x53ull, 0x0ull);
    {   /* 009db0d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0d8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db0d8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db0dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009db0db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0dcu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db0dc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db0dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009db0df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0e0u, 1u, 0x51ull, 0x0ull);
    {   /* 009db0e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0e1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db0e1 MOV EAX,ESP */
    s3_instruction(c, 0x009db0e3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009db0e3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009db0e6u, 5u, 0x108268ull, 0x0ull);
    {   /* 009db0e6 PUSH 0x1082 */
        uint32_t v_ = 0x1082u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009db0eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db0ecu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009db0ec MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009db0f0u, 5u, 0xffdc3710e8ull, 0x0ull);
    {   /* 009db0f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db0f5u);
    s3_instruction(c, 0x009db0f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db0f5 MOV ECX,EAX */
    s3_instruction(c, 0x009db0f7u, 5u, 0xffa2b196e8ull, 0x0ull);
    {   /* 009db0f7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db0fcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009db0fcu);
    s3_instruction(c, 0x009db0fcu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db0fc LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db0ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009db0ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db100u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009db100 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009db104u, 5u, 0xffa2b369e8ull, 0x0ull);
    {   /* 009db104 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db109u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009db109u);
    s3_instruction(c, 0x009db109u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db109 MOV ECX,EAX */
    s3_instruction(c, 0x009db10bu, 5u, 0xffa27570e8ull, 0x0ull);
    {   /* 009db10b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db110u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009db110u);
    s3_instruction(c, 0x009db110u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db110 MOV ECX,EAX */
    s3_instruction(c, 0x009db112u, 5u, 0xffa2897ce8ull, 0x0ull);
    {   /* 009db112 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db117u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009db117u);
    s3_instruction(c, 0x009db117u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db117 MOV ECX,EAX */
    s3_instruction(c, 0x009db119u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009db119 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009db11du, 5u, 0xffa28190e8ull, 0x0ull);
    {   /* 009db11d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db122u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db122u);
    s3_instruction(c, 0x009db122u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009db122 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009db125u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009db125 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db128u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 009db128 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x009db12eu, 1u, 0x50ull, 0x0ull);
    {   /* 009db12e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db12fu, 5u, 0xffa433f3e8ull, 0x0ull);
    {   /* 009db12f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db134u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009db134u);
    s3_instruction(c, 0x009db134u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db134 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db136u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db145; }  /* 009db136 JGE 0x9db145 */
    s3_instruction(c, 0x009db138u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009db138 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009db13du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db145; }  /* 009db13d JE 0x9db145 */
    s3_instruction(c, 0x009db13fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db13f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db140u, 5u, 0x84c9fe8ull, 0x0ull);
    {   /* 009db140 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db145u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db145u);
L_009db145: ;
    s3_instruction(c, 0x009db145u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db145 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db148u, 1u, 0x50ull, 0x0ull);
    {   /* 009db148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db149u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009db149 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009db14du, 5u, 0xffa277cbe8ull, 0x0ull);
    {   /* 009db14d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db152u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db152u);
    s3_instruction(c, 0x009db152u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db152 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db154u, 1u, 0x59ull, 0x0ull);
    {   /* 009db154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db155u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db15d; }  /* 009db155 JGE 0x9db15d */
    s3_instruction(c, 0x009db157u, 1u, 0x50ull, 0x0ull);
    {   /* 009db157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db158u, 5u, 0x84c87e8ull, 0x0ull);
    {   /* 009db158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db15du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db15du);
L_009db15d: ;
    s3_instruction(c, 0x009db15du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db15d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db160u, 1u, 0x50ull, 0x0ull);
    {   /* 009db160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db161u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009db161 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009db165u, 5u, 0xffa277b3e8ull, 0x0ull);
    {   /* 009db165 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db16au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db16au);
    s3_instruction(c, 0x009db16au, 2u, 0xc33bull, 0x0ull);
    {   /* 009db16a CMP EAX,EBX */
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
    s3_instruction(c, 0x009db16cu, 1u, 0x59ull, 0x0ull);
    {   /* 009db16c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db16du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db175; }  /* 009db16d JGE 0x9db175 */
    s3_instruction(c, 0x009db16fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db16f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db170u, 5u, 0x84c6fe8ull, 0x0ull);
    {   /* 009db170 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db175u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db175u);
L_009db175: ;
    s3_instruction(c, 0x009db175u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009db175 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db179u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db179 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db17cu, 1u, 0x50ull, 0x0ull);
    {   /* 009db17c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db17du, 5u, 0xffa2779be8ull, 0x0ull);
    {   /* 009db17d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db182u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db182u);
    s3_instruction(c, 0x009db182u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db182 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db184u, 1u, 0x59ull, 0x0ull);
    {   /* 009db184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db185u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db18d; }  /* 009db185 JGE 0x9db18d */
    s3_instruction(c, 0x009db187u, 1u, 0x50ull, 0x0ull);
    {   /* 009db187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db188u, 5u, 0x84c57e8ull, 0x0ull);
    {   /* 009db188 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db18du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db18du);
L_009db18d: ;
    s3_instruction(c, 0x009db18du, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 009db18d MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x009db190u, 7u, 0x1b845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x1u));  /* 009db190 MOV dword ptr [EBP + -0x48],0x1 */
    s3_instruction(c, 0x009db197u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 009db197 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x009db19au, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 009db19a MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x009db19du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009db19d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db1a0u, 5u, 0x108368ull, 0x0ull);
    {   /* 009db1a0 PUSH 0x1083 */
        uint32_t v_ = 0x1083u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db1a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009db1a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db1a6u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 009db1a6 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db1adu, 5u, 0xffdc3653e8ull, 0x0ull);
    {   /* 009db1ad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1b2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db1b2u);
    s3_instruction(c, 0x009db1b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db1b2 MOV ECX,EAX */
    s3_instruction(c, 0x009db1b4u, 5u, 0xffa2b0bde8ull, 0x0ull);
    {   /* 009db1b4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1b9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009db1b9u);
    s3_instruction(c, 0x009db1b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009db1b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db1bau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009db1ba LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009db1bdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009db1bd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009db1c1u, 5u, 0xffa41dcde8ull, 0x0ull);
    {   /* 009db1c1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1c6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009db1c6u);
    s3_instruction(c, 0x009db1c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009db1c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db1c9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db1c9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db1cdu, 5u, 0xffa2748ce8ull, 0x0ull);
    {   /* 009db1cd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1d2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009db1d2u);
    s3_instruction(c, 0x009db1d2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009db1d2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db1d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009db1d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009db1dcu, 5u, 0xffa27e84e8ull, 0x0ull);
    {   /* 009db1dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009db1e1u);
    TAIL_FN(009db1e1); return;
}
void fn_009db1e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db1e1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009db1e1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009db1e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db1e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db1e6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009db1e6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009db1eau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db1f5; }  /* 009db1ea JE 0x9db1f5 */
    s3_instruction(c, 0x009db1ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db1ec MOV ECX,EAX */
    s3_instruction(c, 0x009db1eeu, 5u, 0xffa4a6f1e8ull, 0x0ull);
    {   /* 009db1ee CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db1f3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009db1f3u);
    s3_instruction(c, 0x009db1f3u, 2u, 0x2ebull, 0x0ull);
    goto L_009db1f7;  /* 009db1f3 JMP 0x9db1f7 */
L_009db1f5: ;
    s3_instruction(c, 0x009db1f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009db1f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db1f7: ;
    s3_instruction(c, 0x009db1f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009db1f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db1f8u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009db1f8 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009db1feu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db1fe MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db202u, 5u, 0xffa4d2f8e8ull, 0x0ull);
    {   /* 009db202 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9db207u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009db207u);
    s3_instruction(c, 0x009db207u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 009db207 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009db20du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db20d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db20fu, 3u, 0xb8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 009db20f LEA EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009db212u, 1u, 0x52ull, 0x0ull);
    {   /* 009db212 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db213u, 1u, 0x53ull, 0x0ull);
    {   /* 009db213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db214u, 5u, 0x10968ull, 0x0ull);
    {   /* 009db214 PUSH 0x109 */
        uint32_t v_ = 0x109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db219u, 5u, 0x9a68ull, 0x0ull);
    {   /* 009db219 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db21eu, 2u, 0x26aull, 0x0ull);
    {   /* 009db21e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db220u, 1u, 0x56ull, 0x0ull);
    {   /* 009db220 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db221u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009db221 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db224u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db224u);
    s3_instruction(c, 0x009db224u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009db224 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db227u, 5u, 0x108468ull, 0x0ull);
    {   /* 009db227 PUSH 0x1084 */
        uint32_t v_ = 0x1084u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db22cu, 1u, 0x50ull, 0x0ull);
    {   /* 009db22c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db22du, 5u, 0xffdc35d3e8ull, 0x0ull);
    {   /* 009db22d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db232u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db232u);
    s3_instruction(c, 0x009db232u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db232 MOV ECX,EAX */
    s3_instruction(c, 0x009db234u, 5u, 0xffa2b03de8ull, 0x0ull);
    {   /* 009db234 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db239u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009db239u);
    s3_instruction(c, 0x009db239u, 1u, 0x50ull, 0x0ull);
    {   /* 009db239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db23au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009db23a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009db23du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009db23d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009db241u, 5u, 0xffa41d4de8ull, 0x0ull);
    {   /* 009db241 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db246u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009db246u);
    s3_instruction(c, 0x009db246u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009db246 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009db249u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db249 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db24du, 5u, 0xffa2740ce8ull, 0x0ull);
    {   /* 009db24d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9db252u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009db252u);
    s3_instruction(c, 0x009db252u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009db252 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db257u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009db257 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009db25cu, 5u, 0xffa27e04e8ull, 0x0ull);
    {   /* 009db25c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db261u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009db261u);
    s3_instruction(c, 0x009db261u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009db261 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009db264u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db264 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db266u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009db266 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009db26au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db275; }  /* 009db26a JE 0x9db275 */
    s3_instruction(c, 0x009db26cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db26c MOV ECX,EAX */
    s3_instruction(c, 0x009db26eu, 5u, 0xffa4a671e8ull, 0x0ull);
    {   /* 009db26e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db273u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009db273u);
    s3_instruction(c, 0x009db273u, 2u, 0x2ebull, 0x0ull);
    goto L_009db277;  /* 009db273 JMP 0x9db277 */
L_009db275: ;
    s3_instruction(c, 0x009db275u, 2u, 0xc033ull, 0x0ull);
    {   /* 009db275 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db277: ;
    s3_instruction(c, 0x009db277u, 1u, 0x50ull, 0x0ull);
    {   /* 009db277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db278u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 009db278 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x009db27eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db27e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db282u, 5u, 0xffa4d278e8ull, 0x0ull);
    {   /* 009db282 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9db287u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009db287u);
    s3_instruction(c, 0x009db287u, 6u, 0x5f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f8u));  /* 009db287 MOV ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x009db28du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db28d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db28fu, 3u, 0xb8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 009db28f LEA EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009db292u, 1u, 0x52ull, 0x0ull);
    {   /* 009db292 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db293u, 1u, 0x53ull, 0x0ull);
    {   /* 009db293 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db294u, 5u, 0x10968ull, 0x0ull);
    {   /* 009db294 PUSH 0x109 */
        uint32_t v_ = 0x109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db299u, 5u, 0x18068ull, 0x0ull);
    {   /* 009db299 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009db29e); return;
}
void fn_009db29e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db29eu, 5u, 0x7d068ull, 0x0ull);
    {   /* 009db29e PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2a3u, 1u, 0x56ull, 0x0ull);
    {   /* 009db2a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2a4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009db2a4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db2a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db2a7u);
    s3_instruction(c, 0x009db2a7u, 2u, 0x686aull, 0x0ull);
    {   /* 009db2a7 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009db2a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009db2aeu, 5u, 0xffa27db2e8ull, 0x0ull);
    {   /* 009db2ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db2b3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009db2b3u);
    s3_instruction(c, 0x009db2b3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009db2b3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009db2b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db2b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db2b8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009db2b8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009db2bcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db2c7; }  /* 009db2bc JE 0x9db2c7 */
    s3_instruction(c, 0x009db2beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db2be MOV ECX,EAX */
    s3_instruction(c, 0x009db2c0u, 5u, 0xffb0223ae8ull, 0x0ull);
    {   /* 009db2c0 CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9db2c5u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x009db2c5u);
    s3_instruction(c, 0x009db2c5u, 2u, 0x2ebull, 0x0ull);
    goto L_009db2c9;  /* 009db2c5 JMP 0x9db2c9 */
L_009db2c7: ;
    s3_instruction(c, 0x009db2c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009db2c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db2c9: ;
    s3_instruction(c, 0x009db2c9u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009db2c9 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009db2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009db2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2d0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db2d0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db2d4u, 5u, 0xffa4d274e8ull, 0x0ull);
    {   /* 009db2d4 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db2d9u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x009db2d9u);
    s3_instruction(c, 0x009db2d9u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 009db2d9 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009db2dfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db2df MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db2e1u, 1u, 0x53ull, 0x0ull);
    {   /* 009db2e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2e2u, 5u, 0xde68ull, 0x0ull);
    {   /* 009db2e2 PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2e7u, 2u, 0x416aull, 0x0ull);
    {   /* 009db2e7 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2e9u, 5u, 0xeb68ull, 0x0ull);
    {   /* 009db2e9 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2eeu, 2u, 0x26aull, 0x0ull);
    {   /* 009db2ee PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2f0u, 5u, 0x3e868ull, 0x0ull);
    {   /* 009db2f0 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2f5u, 1u, 0x56ull, 0x0ull);
    {   /* 009db2f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2f6u, 3u, 0x850ffull, 0x0ull);
    {   /* 009db2f6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db2f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db2f9u);
    s3_instruction(c, 0x009db2f9u, 1u, 0x57ull, 0x0ull);
    {   /* 009db2f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db2fau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 009db2fa LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009db300u, 5u, 0xffa27c80e8ull, 0x0ull);
    {   /* 009db300 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db305u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db305u);
    s3_instruction(c, 0x009db305u, 1u, 0x57ull, 0x0ull);
    {   /* 009db305 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db306u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 009db306 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db309u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009db309 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009db30du, 5u, 0xffa27c73e8ull, 0x0ull);
    {   /* 009db30d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db312u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db312u);
    s3_instruction(c, 0x009db312u, 1u, 0x53ull, 0x0ull);
    {   /* 009db312 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db313u, 1u, 0x53ull, 0x0ull);
    {   /* 009db313 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db314u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009db314 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009db31au, 1u, 0x50ull, 0x0ull);
    {   /* 009db31a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db31bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db31b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db31eu, 1u, 0x50ull, 0x0ull);
    {   /* 009db31e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db31fu, 1u, 0x51ull, 0x0ull);
    {   /* 009db31f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db320u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db320 MOV EAX,ESP */
    s3_instruction(c, 0x009db322u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009db322 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009db325u, 5u, 0x108568ull, 0x0ull);
    {   /* 009db325 PUSH 0x1085 */
        uint32_t v_ = 0x1085u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db32au, 1u, 0x50ull, 0x0ull);
    {   /* 009db32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db32bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009db32b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009db32fu, 5u, 0xffdc34d1e8ull, 0x0ull);
    {   /* 009db32f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db334u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db334u);
    s3_instruction(c, 0x009db334u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db334 MOV ECX,EAX */
    s3_instruction(c, 0x009db336u, 5u, 0xffa2af57e8ull, 0x0ull);
    {   /* 009db336 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db33bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009db33bu);
    s3_instruction(c, 0x009db33bu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 009db33b LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009db341u, 1u, 0x50ull, 0x0ull);
    {   /* 009db341 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db342u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009db342 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009db346u, 5u, 0xffa2b127e8ull, 0x0ull);
    {   /* 009db346 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db34bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009db34bu);
    s3_instruction(c, 0x009db34bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db34b MOV ECX,EAX */
    s3_instruction(c, 0x009db34du, 5u, 0xffa2732ee8ull, 0x0ull);
    {   /* 009db34d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db352u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009db352u);
    s3_instruction(c, 0x009db352u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db352 MOV ECX,EAX */
    s3_instruction(c, 0x009db354u, 5u, 0xffa2873ae8ull, 0x0ull);
    {   /* 009db354 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db359u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009db359u);
    s3_instruction(c, 0x009db359u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db359 MOV ECX,EAX */
    TAIL_FN(009db35b); return;
}
void fn_009db35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db35bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009db35b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009db35fu, 5u, 0xffa27f4ee8ull, 0x0ull);
    {   /* 009db35f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db364u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db364u);
    s3_instruction(c, 0x009db364u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db364 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db366u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 009db366 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x009db369u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009db369 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009db36cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db38b; }  /* 009db36c JE 0x9db38b */
    s3_instruction(c, 0x009db36eu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009db36e LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009db371u, 1u, 0x50ull, 0x0ull);
    {   /* 009db371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db372u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009db372 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009db375u, 5u, 0xffa29f33e8ull, 0x0ull);
    {   /* 009db375 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9db37au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009db37au);
    s3_instruction(c, 0x009db37au, 2u, 0xc33bull, 0x0ull);
    {   /* 009db37a CMP EAX,EBX */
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
    s3_instruction(c, 0x009db37cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db38b; }  /* 009db37c JGE 0x9db38b */
    s3_instruction(c, 0x009db37eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009db37e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009db383u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db38b; }  /* 009db383 JE 0x9db38b */
    s3_instruction(c, 0x009db385u, 1u, 0x50ull, 0x0ull);
    {   /* 009db385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db386u, 5u, 0x84a59e8ull, 0x0ull);
    {   /* 009db386 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db38bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db38bu);
L_009db38b: ;
    s3_instruction(c, 0x009db38bu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 009db38b LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009db391u, 1u, 0x50ull, 0x0ull);
    {   /* 009db391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db392u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009db392 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009db396u, 5u, 0xffa27582e8ull, 0x0ull);
    {   /* 009db396 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db39bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db39bu);
    s3_instruction(c, 0x009db39bu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db39b CMP EAX,EBX */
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
    s3_instruction(c, 0x009db39du, 1u, 0x59ull, 0x0ull);
    {   /* 009db39d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db39eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db3a6; }  /* 009db39e JGE 0x9db3a6 */
    s3_instruction(c, 0x009db3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3a1u, 5u, 0x84a3ee8ull, 0x0ull);
    {   /* 009db3a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db3a6u);
L_009db3a6: ;
    s3_instruction(c, 0x009db3a6u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009db3a6 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009db3a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3aau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009db3aa MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009db3aeu, 5u, 0xffa2756ae8ull, 0x0ull);
    {   /* 009db3ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db3b3u);
    s3_instruction(c, 0x009db3b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db3b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db3b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009db3b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db3b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db3be; }  /* 009db3b6 JGE 0x9db3be */
    s3_instruction(c, 0x009db3b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3b9u, 5u, 0x84a26e8ull, 0x0ull);
    {   /* 009db3b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db3beu);
L_009db3be: ;
    s3_instruction(c, 0x009db3beu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009db3be LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009db3c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3c5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009db3c5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009db3c9u, 5u, 0xffa2754fe8ull, 0x0ull);
    {   /* 009db3c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db3ceu);
    s3_instruction(c, 0x009db3ceu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db3ce CMP EAX,EBX */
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
    s3_instruction(c, 0x009db3d0u, 1u, 0x59ull, 0x0ull);
    {   /* 009db3d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db3d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db3d9; }  /* 009db3d1 JGE 0x9db3d9 */
    s3_instruction(c, 0x009db3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3d4u, 5u, 0x84a0be8ull, 0x0ull);
    {   /* 009db3d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db3d9u);
L_009db3d9: ;
    s3_instruction(c, 0x009db3d9u, 1u, 0x57ull, 0x0ull);
    {   /* 009db3d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3dau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009db3da LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db3ddu, 5u, 0xffa27ba3e8ull, 0x0ull);
    {   /* 009db3dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009db3e2u);
    s3_instruction(c, 0x009db3e2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db3e2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db3e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3e6u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009db3e6 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009db3eau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009db3ea CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9db3f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db3f0u);
    s3_instruction(c, 0x009db3f0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db3f0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db3f3u, 1u, 0x57ull, 0x0ull);
    {   /* 009db3f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009db3f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db3f5u, 5u, 0xffa27792e8ull, 0x0ull);
    {   /* 009db3f5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9db3fau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009db3fau);
    s3_instruction(c, 0x009db3fau, 2u, 0xc33bull, 0x0ull);
    {   /* 009db3fa CMP EAX,EBX */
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
    s3_instruction(c, 0x009db3fcu, 1u, 0x59ull, 0x0ull);
    {   /* 009db3fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db3fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009db3fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db3feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db406; }  /* 009db3fe JGE 0x9db406 */
    s3_instruction(c, 0x009db400u, 1u, 0x50ull, 0x0ull);
    {   /* 009db400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db401u, 5u, 0x849dee8ull, 0x0ull);
    {   /* 009db401 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db406u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db406u);
L_009db406: ;
    s3_instruction(c, 0x009db406u, 1u, 0x53ull, 0x0ull);
    {   /* 009db406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db407u, 1u, 0x53ull, 0x0ull);
    {   /* 009db407 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db408u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db408 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db40bu, 1u, 0x50ull, 0x0ull);
    {   /* 009db40b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db40cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db40c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db40fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db40f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db410u, 1u, 0x51ull, 0x0ull);
    {   /* 009db410 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db411u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db411 MOV EAX,ESP */
    s3_instruction(c, 0x009db413u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009db413 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009db416u, 5u, 0x108668ull, 0x0ull);
    {   /* 009db416 PUSH 0x1086 */
        uint32_t v_ = 0x1086u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009db41b); return;
}
static void body_009db41b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9db4cau: goto L_009db4ca;
    default: break;
    }
    s3_instruction(c, 0x009db41bu, 1u, 0x50ull, 0x0ull);
    {   /* 009db41b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db41cu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009db41c MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009db420u, 5u, 0xffdc33e0e8ull, 0x0ull);
    {   /* 009db420 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db425u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db425u);
    s3_instruction(c, 0x009db425u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db425 MOV ECX,EAX */
    s3_instruction(c, 0x009db427u, 5u, 0xffa2ae66e8ull, 0x0ull);
    {   /* 009db427 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db42cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009db42cu);
    s3_instruction(c, 0x009db42cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 009db42c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009db432u, 1u, 0x50ull, 0x0ull);
    {   /* 009db432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db433u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009db433 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009db437u, 5u, 0xffa2b036e8ull, 0x0ull);
    {   /* 009db437 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db43cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009db43cu);
    s3_instruction(c, 0x009db43cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db43c MOV ECX,EAX */
    s3_instruction(c, 0x009db43eu, 5u, 0xffa2723de8ull, 0x0ull);
    {   /* 009db43e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db443u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009db443u);
    s3_instruction(c, 0x009db443u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db443 MOV ECX,EAX */
    s3_instruction(c, 0x009db445u, 5u, 0xffa28649e8ull, 0x0ull);
    {   /* 009db445 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db44au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009db44au);
    s3_instruction(c, 0x009db44au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db44a MOV ECX,EAX */
    s3_instruction(c, 0x009db44cu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009db44c MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009db450u, 5u, 0xffa27e5de8ull, 0x0ull);
    {   /* 009db450 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db455u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db455u);
    s3_instruction(c, 0x009db455u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db455 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db457u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 009db457 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x009db45au, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009db45a MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009db45du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db47c; }  /* 009db45d JE 0x9db47c */
    s3_instruction(c, 0x009db45fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009db45f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009db462u, 1u, 0x50ull, 0x0ull);
    {   /* 009db462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db463u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009db463 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009db466u, 5u, 0xffa29e42e8ull, 0x0ull);
    {   /* 009db466 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9db46bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009db46bu);
    s3_instruction(c, 0x009db46bu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db46b CMP EAX,EBX */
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
    s3_instruction(c, 0x009db46du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db47c; }  /* 009db46d JGE 0x9db47c */
    s3_instruction(c, 0x009db46fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009db46f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009db474u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db47c; }  /* 009db474 JE 0x9db47c */
    s3_instruction(c, 0x009db476u, 1u, 0x50ull, 0x0ull);
    {   /* 009db476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db477u, 5u, 0x84968e8ull, 0x0ull);
    {   /* 009db477 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db47cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db47cu);
L_009db47c: ;
    s3_instruction(c, 0x009db47cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 009db47c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x009db482u, 1u, 0x50ull, 0x0ull);
    {   /* 009db482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db483u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009db483 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009db487u, 5u, 0xffa27491e8ull, 0x0ull);
    {   /* 009db487 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db48cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db48cu);
    s3_instruction(c, 0x009db48cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db48c CMP EAX,EBX */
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
    s3_instruction(c, 0x009db48eu, 1u, 0x59ull, 0x0ull);
    {   /* 009db48e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db48fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db497; }  /* 009db48f JGE 0x9db497 */
    s3_instruction(c, 0x009db491u, 1u, 0x50ull, 0x0ull);
    {   /* 009db491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db492u, 5u, 0x8494de8ull, 0x0ull);
    {   /* 009db492 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db497u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db497u);
L_009db497: ;
    s3_instruction(c, 0x009db497u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009db497 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009db49au, 1u, 0x50ull, 0x0ull);
    {   /* 009db49a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db49bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009db49b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009db49fu, 5u, 0xffa27479e8ull, 0x0ull);
    {   /* 009db49f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db4a4u);
    s3_instruction(c, 0x009db4a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db4a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db4a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009db4a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db4a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db4af; }  /* 009db4a7 JGE 0x9db4af */
    s3_instruction(c, 0x009db4a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4aau, 5u, 0x84935e8ull, 0x0ull);
    {   /* 009db4aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db4afu);
L_009db4af: ;
    s3_instruction(c, 0x009db4afu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009db4af LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009db4b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4b3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db4b3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db4b7u, 5u, 0xffa27461e8ull, 0x0ull);
    {   /* 009db4b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db4bcu);
    s3_instruction(c, 0x009db4bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db4bc CMP EAX,EBX */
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
    s3_instruction(c, 0x009db4beu, 1u, 0x59ull, 0x0ull);
    {   /* 009db4be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db4bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db4c7; }  /* 009db4bf JGE 0x9db4c7 */
    s3_instruction(c, 0x009db4c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4c2u, 5u, 0x8491de8ull, 0x0ull);
    {   /* 009db4c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db4c7u);
L_009db4c7: ;
    s3_instruction(c, 0x009db4c7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009db4c7 MOV dword ptr [EBP + -0x10],EBX */
L_009db4ca: ;
    s3_instruction(c, 0x009db4cau, 2u, 0x206aull, 0x0ull);
    {   /* 009db4ca PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4ccu, 1u, 0x58ull, 0x0ull);
    {   /* 009db4cc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009db4cdu, 5u, 0x85cbee8ull, 0x0ull);
    {   /* 009db4cd CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4d2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009db4d2u);
    s3_instruction(c, 0x009db4d2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db4d2 MOV EAX,ESP */
    s3_instruction(c, 0x009db4d4u, 1u, 0x53ull, 0x0ull);
    {   /* 009db4d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4d5u, 1u, 0x53ull, 0x0ull);
    {   /* 009db4d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4d7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009db4d7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(009db4da); return;
}
void fn_009db41b(X86 *RECOMP_CTX c) { body_009db41b(c, 0u); }
void fn_009db4ca(X86 *RECOMP_CTX c) { body_009db41b(c, 0x9db4cau); }
void fn_009db4da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db4dau, 5u, 0xffa4d1c3e8ull, 0x0ull);
    {   /* 009db4da CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4dfu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x009db4dfu);
    s3_instruction(c, 0x009db4dfu, 1u, 0x59ull, 0x0ull);
    {   /* 009db4df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db4e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009db4e0 MOV ECX,ESP */
    s3_instruction(c, 0x009db4e2u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009db4e2 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009db4e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4e6u, 5u, 0xffa4a5f2e8ull, 0x0ull);
    {   /* 009db4e6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4ebu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009db4ebu);
    s3_instruction(c, 0x009db4ebu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db4eb LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009db4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009db4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db4f2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009db4f2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009db4f5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db4f5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db4f9u, 5u, 0xffa2713de8ull, 0x0ull);
    {   /* 009db4f9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9db4feu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009db4feu);
    s3_instruction(c, 0x009db4feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db4fe MOV ECX,EAX */
    s3_instruction(c, 0x009db500u, 5u, 0xffa28430e8ull, 0x0ull);
    {   /* 009db500 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db505u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009db505u);
    s3_instruction(c, 0x009db505u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db505 MOV ECX,EAX */
    s3_instruction(c, 0x009db507u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009db507 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009db50bu, 5u, 0xffa27da2e8ull, 0x0ull);
    {   /* 009db50b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db510u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db510u);
    s3_instruction(c, 0x009db510u, 2u, 0x206aull, 0x0ull);
    {   /* 009db510 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db512u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009db512 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009db515u, 1u, 0x58ull, 0x0ull);
    {   /* 009db515 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009db516u, 5u, 0x85c75e8ull, 0x0ull);
    {   /* 009db516 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db51bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009db51bu);
    s3_instruction(c, 0x009db51bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db51b MOV EAX,ESP */
    s3_instruction(c, 0x009db51du, 1u, 0x53ull, 0x0ull);
    {   /* 009db51d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db51eu, 1u, 0x53ull, 0x0ull);
    {   /* 009db51e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db51fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db51f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db520u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009db520 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db523u, 5u, 0xffa4d17ae8ull, 0x0ull);
    {   /* 009db523 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db528u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x009db528u);
    s3_instruction(c, 0x009db528u, 1u, 0x59ull, 0x0ull);
    {   /* 009db528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db529u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009db529 MOV ECX,ESP */
    s3_instruction(c, 0x009db52bu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009db52b MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009db52eu, 1u, 0x50ull, 0x0ull);
    {   /* 009db52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db52fu, 5u, 0xffa4a5a9e8ull, 0x0ull);
    {   /* 009db52f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9db534u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009db534u);
    s3_instruction(c, 0x009db534u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db534 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db537u, 1u, 0x50ull, 0x0ull);
    {   /* 009db537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db538u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009db538 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009db53bu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009db53b MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009db53fu, 5u, 0xffa270f7e8ull, 0x0ull);
    {   /* 009db53f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9db544u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009db544u);
    s3_instruction(c, 0x009db544u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db544 MOV ECX,EAX */
    s3_instruction(c, 0x009db546u, 5u, 0xffa283eae8ull, 0x0ull);
    {   /* 009db546 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db54bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009db54bu);
    s3_instruction(c, 0x009db54bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db54b MOV ECX,EAX */
    s3_instruction(c, 0x009db54du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009db54d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009db551u, 5u, 0xffa27d5ce8ull, 0x0ull);
    {   /* 009db551 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db556u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db556u);
    s3_instruction(c, 0x009db556u, 2u, 0x16aull, 0x0ull);
    {   /* 009db556 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db558u, 1u, 0x51ull, 0x0ull);
    {   /* 009db558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db559u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009db559 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009db55cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009db55c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009db55fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009db55f MOV ECX,ESP */
    s3_instruction(c, 0x009db561u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009db561 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009db564u, 1u, 0x50ull, 0x0ull);
    {   /* 009db564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db565u, 5u, 0xffa4d862e8ull, 0x0ull);
    {   /* 009db565 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x9db56au);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x009db56au);
    s3_instruction(c, 0x009db56au, 1u, 0x51ull, 0x0ull);
    {   /* 009db56a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db56bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009db56b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009db56eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009db56e MOV ECX,ESP */
    s3_instruction(c, 0x009db570u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009db570 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009db573u, 1u, 0x50ull, 0x0ull);
    {   /* 009db573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db574u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009db574 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009db578u, 5u, 0xffa4d84fe8ull, 0x0ull);
    {   /* 009db578 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x9db57du);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x009db57du);
    s3_instruction(c, 0x009db57du, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 009db57d LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x009db583u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009db583 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009db587u, 5u, 0xffa4cfbde8ull, 0x0ull);
    {   /* 009db587 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db58cu);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x009db58cu);
    s3_instruction(c, 0x009db58cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db58c MOV ECX,EAX */
    s3_instruction(c, 0x009db58eu, 5u, 0xffb02b4fe8ull, 0x0ull);
    {   /* 009db58e CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db593u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x009db593u);
    s3_instruction(c, 0x009db593u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db593 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db596u, 1u, 0x50ull, 0x0ull);
    {   /* 009db596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009db597); return;
}
void fn_009db597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db597u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009db597 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009db59bu, 5u, 0xffa2737de8ull, 0x0ull);
    {   /* 009db59b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db5a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db5a0u);
    s3_instruction(c, 0x009db5a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009db5a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db5a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db5a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db5a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db5ab; }  /* 009db5a3 JGE 0x9db5ab */
    s3_instruction(c, 0x009db5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009db5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db5a6u, 5u, 0x84839e8ull, 0x0ull);
    {   /* 009db5a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db5abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db5abu);
L_009db5ab: ;
    s3_instruction(c, 0x009db5abu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db5ab LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009db5b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009db5b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db5b2u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db5b2 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db5b6u, 5u, 0xffa27362e8ull, 0x0ull);
    {   /* 009db5b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db5bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db5bbu);
    s3_instruction(c, 0x009db5bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db5bb CMP EAX,EBX */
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
    s3_instruction(c, 0x009db5bdu, 1u, 0x59ull, 0x0ull);
    {   /* 009db5bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db5beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db5c6; }  /* 009db5be JGE 0x9db5c6 */
    s3_instruction(c, 0x009db5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 009db5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db5c1u, 5u, 0x8481ee8ull, 0x0ull);
    {   /* 009db5c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db5c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db5c6u);
L_009db5c6: ;
    s3_instruction(c, 0x009db5c6u, 3u, 0xf045ffull, 0x0ull);
    {   /* 009db5c6 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db5c9u, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 009db5c9 CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db5cdu, 6u, 0xfffffef78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(009db4ca); return; }  /* 009db5cd JL 0x9db4ca */
    s3_instruction(c, 0x009db5d3u, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 009db5d3 MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009db5d9u, 2u, 0x746aull, 0x0ull);
    {   /* 009db5d9 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db5dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009db5db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009db5e0u, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 009db5e0 MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x009db5e7u, 3u, 0x385889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[3]));  /* 009db5e7 MOV dword ptr [EAX + 0x38],EBX */
    s3_instruction(c, 0x009db5eau, 5u, 0xffa27a76e8ull, 0x0ull);
    {   /* 009db5ea CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db5efu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009db5efu);
    s3_instruction(c, 0x009db5efu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009db5ef MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009db5f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db5f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db5f4u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009db5f4 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009db5f8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db603; }  /* 009db5f8 JE 0x9db603 */
    s3_instruction(c, 0x009db5fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db5fa MOV ECX,EAX */
    s3_instruction(c, 0x009db5fcu, 5u, 0xffafb6d2e8ull, 0x0ull);
    {   /* 009db5fc CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db601u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009db601u);
    s3_instruction(c, 0x009db601u, 2u, 0x2ebull, 0x0ull);
    goto L_009db605;  /* 009db601 JMP 0x9db605 */
L_009db603: ;
    s3_instruction(c, 0x009db603u, 2u, 0xc033ull, 0x0ull);
    {   /* 009db603 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db605: ;
    s3_instruction(c, 0x009db605u, 1u, 0x50ull, 0x0ull);
    {   /* 009db605 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db606u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009db606 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009db60cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db60c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db610u, 5u, 0xffa4cf82e8ull, 0x0ull);
    {   /* 009db610 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db615u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009db615u);
    s3_instruction(c, 0x009db615u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009db615 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009db61bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db61b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db61du, 1u, 0x53ull, 0x0ull);
    {   /* 009db61d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db61eu, 5u, 0xc368ull, 0x0ull);
    {   /* 009db61e PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db623u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009db623 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db625u, 5u, 0xd268ull, 0x0ull);
    {   /* 009db625 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db62au, 2u, 0x36aull, 0x0ull);
    {   /* 009db62a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db62cu, 2u, 0x16aull, 0x0ull);
    {   /* 009db62c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db62eu, 5u, 0x3e968ull, 0x0ull);
    {   /* 009db62e PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db633u, 1u, 0x56ull, 0x0ull);
    {   /* 009db633 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db634u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009db634 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db637u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db637u);
    s3_instruction(c, 0x009db637u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 009db637 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009db63du, 2u, 0x746aull, 0x0ull);
    {   /* 009db63d PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db63fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009db63f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009db644u, 7u, 0xb43440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xb4u));  /* 009db644 MOV dword ptr [EAX + 0x34],0xb4 */
    s3_instruction(c, 0x009db64bu, 5u, 0xffa27a15e8ull, 0x0ull);
    {   /* 009db64b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db650u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009db650u);
    s3_instruction(c, 0x009db650u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009db650 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009db653u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db653 CMP EAX,EBX */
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
    TAIL_FN(009db655); return;
}
void fn_009db655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db655u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009db655 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009db659u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db664; }  /* 009db659 JE 0x9db664 */
    s3_instruction(c, 0x009db65bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db65b MOV ECX,EAX */
    s3_instruction(c, 0x009db65du, 5u, 0xffafb671e8ull, 0x0ull);
    {   /* 009db65d CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db662u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x009db662u);
    s3_instruction(c, 0x009db662u, 2u, 0x2ebull, 0x0ull);
    goto L_009db666;  /* 009db662 JMP 0x9db666 */
L_009db664: ;
    s3_instruction(c, 0x009db664u, 2u, 0xc033ull, 0x0ull);
    {   /* 009db664 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009db666: ;
    s3_instruction(c, 0x009db666u, 1u, 0x50ull, 0x0ull);
    {   /* 009db666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db667u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 009db667 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009db66du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db66d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db671u, 5u, 0xffa4cf21e8ull, 0x0ull);
    {   /* 009db671 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db676u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x009db676u);
    s3_instruction(c, 0x009db676u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009db676 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009db67cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db67c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db67eu, 1u, 0x53ull, 0x0ull);
    {   /* 009db67e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db67fu, 5u, 0x9c68ull, 0x0ull);
    {   /* 009db67f PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db684u, 2u, 0x636aull, 0x0ull);
    {   /* 009db684 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db686u, 5u, 0x1b968ull, 0x0ull);
    {   /* 009db686 PUSH 0x1b9 */
        uint32_t v_ = 0x1b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db68bu, 2u, 0x36aull, 0x0ull);
    {   /* 009db68b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db68du, 2u, 0x16aull, 0x0ull);
    {   /* 009db68d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db68fu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 009db68f PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db694u, 1u, 0x56ull, 0x0ull);
    {   /* 009db694 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db695u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009db695 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db698u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db698u);
    s3_instruction(c, 0x009db698u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009db698 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009db69eu, 7u, 0x8c3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x8cu));  /* 009db69e MOV dword ptr [EAX + 0x34],0x8c */
    s3_instruction(c, 0x009db6a5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009db6a5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009db6a8u, 2u, 0x126aull, 0x0ull);
    {   /* 009db6a8 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6aau, 1u, 0x50ull, 0x0ull);
    {   /* 009db6aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6abu, 5u, 0xfffaf057e8ull, 0x0ull);
    {   /* 009db6ab CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db6b0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009db6b0u);
    s3_instruction(c, 0x009db6b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009db6b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db6b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009db6b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db6b2u, 6u, 0xbc968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xbcu));  /* 009db6b2 MOV EDX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009db6b8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009db6b8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009db6bau, 2u, 0xd03bull, 0x0ull);
    {   /* 009db6ba CMP EDX,EAX */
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
    s3_instruction(c, 0x009db6bcu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 009db6bc LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009db6c2u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009db6c2 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009db6c6u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009db6c6 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009db6c9u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db6df; }  /* 009db6c9 JE 0x9db6df */
    s3_instruction(c, 0x009db6cbu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009db6cb MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009db6cdu, 5u, 0xffa4d230e8ull, 0x0ull);
    {   /* 009db6cd CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db6d2u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x009db6d2u);
    s3_instruction(c, 0x009db6d2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009db6d2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009db6d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db6d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db6d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db6df; }  /* 009db6d7 JE 0x9db6df */
    s3_instruction(c, 0x009db6d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009db6d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009db6dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009db6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6dcu, 3u, 0x851ffull, 0x0ull);
    {   /* 009db6dc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db6dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db6dfu);
L_009db6df: ;
    s3_instruction(c, 0x009db6dfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009db6df MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009db6e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db6e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db6e4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db6e4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db6e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db6f0; }  /* 009db6e8 JE 0x9db6f0 */
    s3_instruction(c, 0x009db6eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009db6ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009db6ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009db6ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6edu, 3u, 0x851ffull, 0x0ull);
    {   /* 009db6ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db6f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db6f0u);
L_009db6f0: ;
    s3_instruction(c, 0x009db6f0u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db6f0 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009db6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6f4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009db6f4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9db6fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db6fau);
    s3_instruction(c, 0x009db6fau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db6fa LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db6fdu, 1u, 0x57ull, 0x0ull);
    {   /* 009db6fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6feu, 1u, 0x50ull, 0x0ull);
    {   /* 009db6fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db6ffu, 5u, 0xffa27488e8ull, 0x0ull);
    {   /* 009db6ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9db704u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009db704u);
    s3_instruction(c, 0x009db704u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db704 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db706u, 1u, 0x59ull, 0x0ull);
    {   /* 009db706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db707u, 1u, 0x59ull, 0x0ull);
    {   /* 009db707 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db708u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(009db710); return; }  /* 009db708 JGE 0x9db710 */
    s3_instruction(c, 0x009db70au, 1u, 0x50ull, 0x0ull);
    {   /* 009db70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db70bu, 5u, 0x846d4e8ull, 0x0ull);
    {   /* 009db70b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db710u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db710u);
    TAIL_FN(009db710); return;
}
void fn_009db710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db710u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db710 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009db716u, 1u, 0x50ull, 0x0ull);
    {   /* 009db716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db717u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009db717 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009db71bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009db71b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9db721u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db721u);
    s3_instruction(c, 0x009db721u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db721 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009db727u, 1u, 0x57ull, 0x0ull);
    {   /* 009db727 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db728u, 1u, 0x50ull, 0x0ull);
    {   /* 009db728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db729u, 5u, 0xffa2745ee8ull, 0x0ull);
    {   /* 009db729 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9db72eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009db72eu);
    s3_instruction(c, 0x009db72eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db72e CMP EAX,EBX */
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
    s3_instruction(c, 0x009db730u, 1u, 0x59ull, 0x0ull);
    {   /* 009db730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db731u, 1u, 0x59ull, 0x0ull);
    {   /* 009db731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db732u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db73a; }  /* 009db732 JGE 0x9db73a */
    s3_instruction(c, 0x009db734u, 1u, 0x50ull, 0x0ull);
    {   /* 009db734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db735u, 5u, 0x846aae8ull, 0x0ull);
    {   /* 009db735 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db73au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db73au);
L_009db73a: ;
    s3_instruction(c, 0x009db73au, 1u, 0x53ull, 0x0ull);
    {   /* 009db73a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db73bu, 1u, 0x53ull, 0x0ull);
    {   /* 009db73b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db73cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db73c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db73fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db73f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db740u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db740 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009db746u, 1u, 0x50ull, 0x0ull);
    {   /* 009db746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db747u, 1u, 0x51ull, 0x0ull);
    {   /* 009db747 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db748u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009db748 MOV EAX,ESP */
    s3_instruction(c, 0x009db74au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009db74a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009db74du, 5u, 0x4e568ull, 0x0ull);
    {   /* 009db74d PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db752u, 1u, 0x50ull, 0x0ull);
    {   /* 009db752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db753u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009db753 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009db757u, 5u, 0xffdc30a9e8ull, 0x0ull);
    {   /* 009db757 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db75cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009db75cu);
    s3_instruction(c, 0x009db75cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db75c MOV ECX,EAX */
    s3_instruction(c, 0x009db75eu, 5u, 0xffa2ab2fe8ull, 0x0ull);
    {   /* 009db75e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db763u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009db763u);
    s3_instruction(c, 0x009db763u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009db763 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009db769u, 1u, 0x50ull, 0x0ull);
    {   /* 009db769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db76au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009db76a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009db76eu, 5u, 0xffa2acffe8ull, 0x0ull);
    {   /* 009db76e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db773u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009db773u);
    s3_instruction(c, 0x009db773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db773 MOV ECX,EAX */
    s3_instruction(c, 0x009db775u, 5u, 0xffa26f06e8ull, 0x0ull);
    {   /* 009db775 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db77au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009db77au);
    s3_instruction(c, 0x009db77au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db77a MOV ECX,EAX */
    s3_instruction(c, 0x009db77cu, 5u, 0xffa28312e8ull, 0x0ull);
    {   /* 009db77c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db781u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009db781u);
    s3_instruction(c, 0x009db781u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009db781 MOV ECX,EAX */
    s3_instruction(c, 0x009db783u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009db783 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009db787u, 5u, 0xffa27b26e8ull, 0x0ull);
    {   /* 009db787 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db78cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009db78cu);
    s3_instruction(c, 0x009db78cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009db78c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009db78fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009db78f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009db792u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 009db792 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x009db798u, 1u, 0x50ull, 0x0ull);
    {   /* 009db798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db799u, 5u, 0xffa29b0fe8ull, 0x0ull);
    {   /* 009db799 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9db79eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009db79eu);
    s3_instruction(c, 0x009db79eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db79e CMP EAX,EBX */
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
    s3_instruction(c, 0x009db7a0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db7af; }  /* 009db7a0 JGE 0x9db7af */
    s3_instruction(c, 0x009db7a2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009db7a2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009db7a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db7af; }  /* 009db7a7 JE 0x9db7af */
    s3_instruction(c, 0x009db7a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7aau, 5u, 0x84635e8ull, 0x0ull);
    {   /* 009db7aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db7afu);
L_009db7af: ;
    s3_instruction(c, 0x009db7afu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009db7af LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009db7b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7b6u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009db7b6 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009db7bau, 5u, 0xffa2715ee8ull, 0x0ull);
    {   /* 009db7ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db7bfu);
    s3_instruction(c, 0x009db7bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db7bf CMP EAX,EBX */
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
    s3_instruction(c, 0x009db7c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009db7c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db7c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db7ca; }  /* 009db7c2 JGE 0x9db7ca */
    s3_instruction(c, 0x009db7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7c5u, 5u, 0x8461ae8ull, 0x0ull);
    {   /* 009db7c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db7cau);
L_009db7ca: ;
    s3_instruction(c, 0x009db7cau, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009db7ca LEA EAX,dword ptr [EBP + -0x90] */
    TAIL_FN(009db7d0); return;
}
void fn_009db7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7d1u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009db7d1 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009db7d5u, 5u, 0xffa27143e8ull, 0x0ull);
    {   /* 009db7d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db7dau);
    s3_instruction(c, 0x009db7dau, 2u, 0xc33bull, 0x0ull);
    {   /* 009db7da CMP EAX,EBX */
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
    s3_instruction(c, 0x009db7dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009db7dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db7ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db7e5; }  /* 009db7dd JGE 0x9db7e5 */
    s3_instruction(c, 0x009db7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009db7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7e0u, 5u, 0x845ffe8ull, 0x0ull);
    {   /* 009db7e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db7e5u);
L_009db7e5: ;
    s3_instruction(c, 0x009db7e5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 009db7e5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x009db7e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7e9u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009db7e9 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009db7edu, 5u, 0xffa2712be8ull, 0x0ull);
    {   /* 009db7ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009db7f2u);
    s3_instruction(c, 0x009db7f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db7f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db7f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009db7f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009db7f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009db7fd; }  /* 009db7f5 JGE 0x9db7fd */
    s3_instruction(c, 0x009db7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009db7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db7f8u, 5u, 0x845e7e8ull, 0x0ull);
    {   /* 009db7f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db7fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009db7fdu);
L_009db7fd: ;
    s3_instruction(c, 0x009db7fdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009db7fd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009db800u, 7u, 0xff000000d08e83ull, 0x0ull);
    {   /* 009db800 OR dword ptr [ESI + 0xd0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xd0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db807u, 7u, 0xff000000cc8e83ull, 0x0ull);
    {   /* 009db807 OR dword ptr [ESI + 0xcc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db80eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009db80e CMP EAX,EBX */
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
    s3_instruction(c, 0x009db810u, 6u, 0xdc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 009db810 MOV dword ptr [ESI + 0xdc],EBX */
    s3_instruction(c, 0x009db816u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009db816 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009db81au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db822; }  /* 009db81a JE 0x9db822 */
    s3_instruction(c, 0x009db81cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009db81c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009db81eu, 1u, 0x50ull, 0x0ull);
    {   /* 009db81e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db81fu, 3u, 0x851ffull, 0x0ull);
    {   /* 009db81f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db822u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db822u);
L_009db822: ;
    s3_instruction(c, 0x009db822u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009db822 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009db825u, 2u, 0xc33bull, 0x0ull);
    {   /* 009db825 CMP EAX,EBX */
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
    s3_instruction(c, 0x009db827u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009db827 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009db82bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db833; }  /* 009db82b JE 0x9db833 */
    s3_instruction(c, 0x009db82du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009db82d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009db82fu, 1u, 0x50ull, 0x0ull);
    {   /* 009db82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db830u, 3u, 0x851ffull, 0x0ull);
    {   /* 009db830 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db833u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db833u);
L_009db833: ;
    s3_instruction(c, 0x009db833u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009db833 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db837u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 009db837 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009db83au, 5u, 0xffa26e1fe8ull, 0x0ull);
    {   /* 009db83a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9db83fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009db83fu);
    s3_instruction(c, 0x009db83fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009db83f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009db842u, 6u, 0xffffff24a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff24u);  /* 009db842 LEA ESP,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009db848u, 1u, 0x5full, 0x0ull);
    {   /* 009db848 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009db849u, 1u, 0x5eull, 0x0ull);
    {   /* 009db849 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009db84au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009db84a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009db851u, 1u, 0x5bull, 0x0ull);
    {   /* 009db851 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009db852u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009db852 LEAVE */
    s3_instruction(c, 0x009db853u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009db853 RET 0x4 */
}
void fn_009db8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009db8fau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009db8fa MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009db8feu, 5u, 0x7d03dull, 0x0ull);
    {   /* 009db8fe CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db903u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009db91e; }  /* 009db903 JE 0x9db91e */
    s3_instruction(c, 0x009db905u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009db905 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009db908u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db913; }  /* 009db908 JNE 0x9db913 */
    s3_instruction(c, 0x009db90au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db90a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db90cu, 2u, 0x16aull, 0x0ull);
    {   /* 009db90c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009db90e: ;
    s3_instruction(c, 0x009db90eu, 3u, 0x3450ffull, 0x0ull);
    {   /* 009db90e CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9db911u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009db911u);
    s3_instruction(c, 0x009db911u, 2u, 0x10ebull, 0x0ull);
    goto L_009db923;  /* 009db911 JMP 0x9db923 */
L_009db913: ;
    s3_instruction(c, 0x009db913u, 3u, 0x2f883ull, 0x0ull);
    {   /* 009db913 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009db916u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009db923; }  /* 009db916 JNE 0x9db923 */
    s3_instruction(c, 0x009db918u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009db918 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009db91au, 2u, 0x26aull, 0x0ull);
    {   /* 009db91a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009db91cu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009db90e;  /* 009db91c JMP 0x9db90e */
L_009db91e: ;
    s3_instruction(c, 0x009db91eu, 5u, 0x4dfe8ull, 0x0ull);
    {   /* 009db91e CALL 0x9dbe02 */
        c->r[4] -= 4; wr32(c->r[4], 0x9db923u);
        CALL_FN(009dbe02);
    }
    s3_verify_return(c, 0x009db923u);
L_009db923: ;
    s3_instruction(c, 0x009db923u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009db923 RET 0x4 */
}
void fn_009dbe02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dbe02u, 5u, 0xae67d0b8ull, 0x0ull);
    c->r[0] = 0xae67d0u;  /* 009dbe02 MOV EAX,0xae67d0 */
    s3_instruction(c, 0x009dbe07u, 5u, 0x84d8ce8ull, 0x0ull);
    {   /* 009dbe07 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbe0cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009dbe0cu);
    s3_instruction(c, 0x009dbe0cu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 009dbe0c SUB ESP,0x14 */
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
    s3_instruction(c, 0x009dbe0fu, 1u, 0x53ull, 0x0ull);
    {   /* 009dbe0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe10u, 1u, 0x56ull, 0x0ull);
    {   /* 009dbe10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe11u, 1u, 0x57ull, 0x0ull);
    {   /* 009dbe11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe12u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009dbe12 MOV EDI,ECX */
    s3_instruction(c, 0x009dbe14u, 6u, 0xcc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xccu));  /* 009dbe14 MOV ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x009dbe1au, 2u, 0xd233ull, 0x0ull);
    {   /* 009dbe1a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbe1cu, 2u, 0xca3bull, 0x0ull);
    {   /* 009dbe1c CMP ECX,EDX */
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
    s3_instruction(c, 0x009dbe1eu, 6u, 0xd98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009dbefd; }  /* 009dbe1e JL 0x9dbefd */
    s3_instruction(c, 0x009dbe24u, 6u, 0xb0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb0u));  /* 009dbe24 MOV EAX,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x009dbe2au, 2u, 0xc23bull, 0x0ull);
    {   /* 009dbe2a CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbe2cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbe32; }  /* 009dbe2c JNE 0x9dbe32 */
    s3_instruction(c, 0x009dbe2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 009dbe2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbe30u, 2u, 0x3ebull, 0x0ull);
    goto L_009dbe35;  /* 009dbe30 JMP 0x9dbe35 */
L_009dbe32: ;
    s3_instruction(c, 0x009dbe32u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009dbe32 MOV EAX,dword ptr [EAX + -0x4] */
L_009dbe35: ;
    s3_instruction(c, 0x009dbe35u, 2u, 0xc83bull, 0x0ull);
    {   /* 009dbe35 CMP ECX,EAX */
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
    s3_instruction(c, 0x009dbe37u, 6u, 0xc0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009dbefd; }  /* 009dbe37 JAE 0x9dbefd */
    s3_instruction(c, 0x009dbe3du, 6u, 0xdc9739ull, 0x0ull);
    {   /* 009dbe3d CMP dword ptr [EDI + 0xdc],EDX */
        uint32_t ad_ = (c->r[7] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbe43u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbefd; }  /* 009dbe43 JNE 0x9dbefd */
    s3_instruction(c, 0x009dbe49u, 1u, 0x52ull, 0x0ull);
    {   /* 009dbe49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe4au, 1u, 0x52ull, 0x0ull);
    {   /* 009dbe4a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe4bu, 1u, 0x52ull, 0x0ull);
    {   /* 009dbe4b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe4cu, 1u, 0x52ull, 0x0ull);
    {   /* 009dbe4c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe4du, 1u, 0x51ull, 0x0ull);
    {   /* 009dbe4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe4eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009dbe4e MOV EAX,ESP */
    s3_instruction(c, 0x009dbe50u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009dbe50 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009dbe53u, 5u, 0x35a68ull, 0x0ull);
    {   /* 009dbe53 PUSH 0x35a */
        uint32_t v_ = 0x35au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe58u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbe58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe59u, 5u, 0xffdc29a7e8ull, 0x0ull);
    {   /* 009dbe59 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbe5eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009dbe5eu);
    s3_instruction(c, 0x009dbe5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009dbe5e MOV ECX,EAX */
    s3_instruction(c, 0x009dbe60u, 5u, 0xffa2a5f0e8ull, 0x0ull);
    {   /* 009dbe60 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbe65u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009dbe65u);
    s3_instruction(c, 0x009dbe65u, 5u, 0xfffb6d93e8ull, 0x0ull);
    {   /* 009dbe65 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbe6au);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x009dbe6au);
    s3_instruction(c, 0x009dbe6au, 3u, 0x14c483ull, 0x0ull);
    {   /* 009dbe6a ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009dbe6du, 3u, 0x6f883ull, 0x0ull);
    {   /* 009dbe6d CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbe70u, 6u, 0x87850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009dbefd; }  /* 009dbe70 JNE 0x9dbefd */
    s3_instruction(c, 0x009dbe76u, 6u, 0xccb78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0xccu));  /* 009dbe76 MOV ESI,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x009dbe7cu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 009dbe7c IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x009dbe7fu, 6u, 0xb0b703ull, 0x0ull);
    {   /* 009dbe7f ADD ESI,dword ptr [EDI + 0xb0] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0xb0u));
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
    s3_instruction(c, 0x009dbe85u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 009dbe85 MOV ECX,0xf4240 */
    s3_instruction(c, 0x009dbe8au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009dbe8a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009dbe8cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009dbe8c CDQ */
    s3_instruction(c, 0x009dbe8du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9dbe8du);  /* 009dbe8d IDIV ECX */
    s3_instruction(c, 0x009dbe8fu, 5u, 0x8a68ull, 0x0ull);
    {   /* 009dbe8f PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbe94u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009dbe94 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dbe97u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009dbe97 MOV EBX,EAX */
    s3_instruction(c, 0x009dbe99u, 5u, 0xffd10b30e8ull, 0x0ull);
    {   /* 009dbe99 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbe9eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x009dbe9eu);
    s3_instruction(c, 0x009dbe9eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009dbe9e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbea2u, 2u, 0x76aull, 0x0ull);
    {   /* 009dbea2 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbea4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009dbea4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dbea7u, 5u, 0xffa2a69de8ull, 0x0ull);
    {   /* 009dbea7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbeacu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009dbeacu);
    s3_instruction(c, 0x009dbeacu, 1u, 0x53ull, 0x0ull);
    {   /* 009dbeac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbeadu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009dbead LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dbeb0u, 5u, 0xffa2a694e8ull, 0x0ull);
    {   /* 009dbeb0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbeb5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009dbeb5u);
    s3_instruction(c, 0x009dbeb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009dbeb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbeb7u, 3u, 0x8468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x8u))) & 0xffu);  /* 009dbeb7 MOV AL,byte ptr [ESI + 0x8] */
    s3_instruction(c, 0x009dbebau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009dbeba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dbebdu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbebeu, 5u, 0xffa2a686e8ull, 0x0ull);
    {   /* 009dbebe CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbec3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009dbec3u);
    s3_instruction(c, 0x009dbec3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 009dbec3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009dbec9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009dbec9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009dbeccu, 1u, 0x50ull, 0x0ull);
    {   /* 009dbecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbecdu, 5u, 0xffaba4a9e8ull, 0x0ull);
    {   /* 009dbecd CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbed2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x009dbed2u);
    s3_instruction(c, 0x009dbed2u, 6u, 0xb8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xb8u);  /* 009dbed2 LEA EAX,dword ptr [EDI + 0xb8] */
    s3_instruction(c, 0x009dbed8u, 1u, 0x50ull, 0x0ull);
    {   /* 009dbed8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbed9u, 1u, 0x53ull, 0x0ull);
    {   /* 009dbed9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009dbedau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009dbeda MOV ECX,EDI */
    s3_instruction(c, 0x009dbedcu, 10u, 0x1000000dc87c7ull, 0x0ull);
    wr32((c->r[7] + 0xdcu), (uint32_t)(0x1u));  /* 009dbedc MOV dword ptr [EDI + 0xdc],0x1 */
    s3_instruction(c, 0x009dbee6u, 6u, 0xd89f89ull, 0x0ull);
    wr32((c->r[7] + 0xd8u), (uint32_t)(c->r[3]));  /* 009dbee6 MOV dword ptr [EDI + 0xd8],EBX */
    s3_instruction(c, 0x009dbeecu, 5u, 0xffffc88ae8ull, 0x0ull);
    {   /* 009dbeec CALL 0x9d877b */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbef1u);
        CALL_FN(009d877b);
    }
    s3_verify_return(c, 0x009dbef1u);
    s3_instruction(c, 0x009dbef1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009dbef1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009dbef5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009dbef5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009dbef8u, 5u, 0xffa4cdf4e8ull, 0x0ull);
    {   /* 009dbef8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9dbefdu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x009dbefdu);
L_009dbefd: ;
    s3_instruction(c, 0x009dbefdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009dbefd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009dbf00u, 1u, 0x5full, 0x0ull);
    {   /* 009dbf00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009dbf01u, 1u, 0x5eull, 0x0ull);
    {   /* 009dbf01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009dbf02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009dbf02 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009dbf09u, 1u, 0x5bull, 0x0ull);
    {   /* 009dbf09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009dbf0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009dbf0a LEAVE */
    s3_instruction(c, 0x009dbf0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009dbf0b RET */
}
