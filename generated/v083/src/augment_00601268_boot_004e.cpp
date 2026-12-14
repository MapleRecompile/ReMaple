#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e4133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4133u, 1u, 0x55ull, 0x0ull);
    {   /* 004e4133 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4134u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e4134 MOV EBP,ESP */
    s3_instruction(c, 0x004e4136u, 1u, 0x51ull, 0x0ull);
    {   /* 004e4136 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4137u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e4137 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e413au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e413a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e413eu, 3u, 0x2083ull, 0x0ull);
    {   /* 004e413e AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4141u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e4141 LEAVE */
    s3_instruction(c, 0x004e4142u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4142 RET 0x4 */
}
void fn_004e4145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4145u, 1u, 0x55ull, 0x0ull);
    {   /* 004e4145 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4146u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e4146 MOV EBP,ESP */
    s3_instruction(c, 0x004e4148u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4148 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4149u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4149 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e414au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e414a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e414du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e414d MOV ESI,ECX */
    s3_instruction(c, 0x004e414fu, 1u, 0x57ull, 0x0ull);
    {   /* 004e414f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4150u, 5u, 0xfffff4f5e8ull, 0x0ull);
    {   /* 004e4150 CALL 0x4e364a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4155u);
        recomp_call(c, 0x4e364au);
    }
    s3_verify_return(c, 0x004e4155u);
    s3_instruction(c, 0x004e4155u, 2u, 0xd6aull, 0x0ull);
    {   /* 004e4155 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4157u, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 004e4157 LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004e415au, 1u, 0x50ull, 0x0ull);
    {   /* 004e415a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e415bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e415b MOV ECX,EDI */
    s3_instruction(c, 0x004e415du, 5u, 0xfff87eaae8ull, 0x0ull);
    {   /* 004e415d CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4162u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e4162u);
    s3_instruction(c, 0x004e4162u, 3u, 0x3776ffull, 0x0ull);
    {   /* 004e4162 PUSH dword ptr [ESI + 0x37] */
        uint32_t v_ = rd32((c->r[6] + 0x37u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4165u, 3u, 0x35468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x35u);  /* 004e4165 LEA EAX,dword ptr [ESI + 0x35] */
    s3_instruction(c, 0x004e4168u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4169u, 5u, 0xfff904efe8ull, 0x0ull);
    {   /* 004e4169 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e416eu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e416eu);
    s3_instruction(c, 0x004e416eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e416e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e416fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e416f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4170u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e4170 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e4173u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e4173 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4176u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4176 MOV ECX,EDI */
    s3_instruction(c, 0x004e4178u, 5u, 0xfff223cce8ull, 0x0ull);
    {   /* 004e4178 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e417du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e417du);
    s3_instruction(c, 0x004e417du, 3u, 0x3f76ffull, 0x0ull);
    {   /* 004e417d PUSH dword ptr [ESI + 0x3f] */
        uint32_t v_ = rd32((c->r[6] + 0x3fu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4180u, 3u, 0x3b468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3bu);  /* 004e4180 LEA EAX,dword ptr [ESI + 0x3b] */
    s3_instruction(c, 0x004e4183u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4184u, 5u, 0xfff90554e8ull, 0x0ull);
    {   /* 004e4184 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4189u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e4189u);
    s3_instruction(c, 0x004e4189u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4189 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e418au, 1u, 0x59ull, 0x0ull);
    {   /* 004e418a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e418bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e418b MOV ECX,EDI */
    s3_instruction(c, 0x004e418du, 1u, 0x50ull, 0x0ull);
    {   /* 004e418d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e418eu, 5u, 0xfff43de1e8ull, 0x0ull);
    {   /* 004e418e CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4193u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e4193u);
    s3_instruction(c, 0x004e4193u, 3u, 0x4576ffull, 0x0ull);
    {   /* 004e4193 PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4196u, 3u, 0x43468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x43u);  /* 004e4196 LEA EAX,dword ptr [ESI + 0x43] */
    s3_instruction(c, 0x004e4199u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e419au, 5u, 0xfff904bee8ull, 0x0ull);
    {   /* 004e419a CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e419fu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x004e419fu);
    s3_instruction(c, 0x004e419fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e419f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004e41a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41a1u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 004e41a1 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x004e41a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e41a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e41a7 MOV ECX,EDI */
    s3_instruction(c, 0x004e41a9u, 5u, 0xfff2239be8ull, 0x0ull);
    {   /* 004e41a9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41aeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e41aeu);
    s3_instruction(c, 0x004e41aeu, 2u, 0x86aull, 0x0ull);
    {   /* 004e41ae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41b0u, 3u, 0x59468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59u);  /* 004e41b0 LEA EAX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x004e41b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004e41b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e41b4 MOV ECX,EDI */
    s3_instruction(c, 0x004e41b6u, 5u, 0xfff87e51e8ull, 0x0ull);
    {   /* 004e41b6 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41bbu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e41bbu);
    s3_instruction(c, 0x004e41bbu, 3u, 0x4d76ffull, 0x0ull);
    {   /* 004e41bb PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41beu, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 004e41be LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x004e41c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e41c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41c2u, 5u, 0xfff90516e8ull, 0x0ull);
    {   /* 004e41c2 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41c7u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e41c7u);
    s3_instruction(c, 0x004e41c7u, 1u, 0x59ull, 0x0ull);
    {   /* 004e41c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41c8u, 1u, 0x59ull, 0x0ull);
    {   /* 004e41c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41c9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e41c9 MOV ECX,EDI */
    s3_instruction(c, 0x004e41cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e41cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41ccu, 5u, 0xfff43da3e8ull, 0x0ull);
    {   /* 004e41cc CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41d1u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e41d1u);
    s3_instruction(c, 0x004e41d1u, 3u, 0x5576ffull, 0x0ull);
    {   /* 004e41d1 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41d4u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 004e41d4 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x004e41d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e41d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41d8u, 5u, 0x3ffee8ull, 0x0ull);
    {   /* 004e41d8 CALL 0x4e81db */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41ddu);
        recomp_call(c, 0x4e81dbu);
    }
    s3_verify_return(c, 0x004e41ddu);
    s3_instruction(c, 0x004e41ddu, 1u, 0x59ull, 0x0ull);
    {   /* 004e41dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41deu, 1u, 0x59ull, 0x0ull);
    {   /* 004e41de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e41df MOV ECX,EDI */
    s3_instruction(c, 0x004e41e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e41e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41e2u, 5u, 0xfff43d8de8ull, 0x0ull);
    {   /* 004e41e2 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41e7u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e41e7u);
    s3_instruction(c, 0x004e41e7u, 3u, 0x6976ffull, 0x0ull);
    {   /* 004e41e7 PUSH dword ptr [ESI + 0x69] */
        uint32_t v_ = rd32((c->r[6] + 0x69u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41eau, 3u, 0x61468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61u);  /* 004e41ea LEA EAX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x004e41edu, 1u, 0x50ull, 0x0ull);
    {   /* 004e41ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41eeu, 5u, 0xfff32370e8ull, 0x0ull);
    {   /* 004e41ee CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41f3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e41f3u);
    s3_instruction(c, 0x004e41f3u, 1u, 0x59ull, 0x0ull);
    {   /* 004e41f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41f4u, 1u, 0x59ull, 0x0ull);
    {   /* 004e41f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e41f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e41f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e41f6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e41f6 MOV ECX,EDI */
    s3_instruction(c, 0x004e41f8u, 5u, 0xfff223a9e8ull, 0x0ull);
    {   /* 004e41f8 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e41fdu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e41fdu);
    s3_instruction(c, 0x004e41fdu, 3u, 0x7176ffull, 0x0ull);
    {   /* 004e41fd PUSH dword ptr [ESI + 0x71] */
        uint32_t v_ = rd32((c->r[6] + 0x71u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4200u, 3u, 0x6dc683ull, 0x0ull);
    {   /* 004e4200 ADD ESI,0x6d */
        uint32_t a_ = c->r[6], b_ = 0x6du;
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
    s3_instruction(c, 0x004e4203u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4203 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4204u, 5u, 0xfff904d4e8ull, 0x0ull);
    {   /* 004e4204 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4209u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e4209u);
    s3_instruction(c, 0x004e4209u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4209 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e420au, 1u, 0x59ull, 0x0ull);
    {   /* 004e420a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e420bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e420b MOV ECX,EDI */
    s3_instruction(c, 0x004e420du, 1u, 0x50ull, 0x0ull);
    {   /* 004e420d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e420eu, 5u, 0xfff43d61e8ull, 0x0ull);
    {   /* 004e420e CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4213u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x004e4213u);
    s3_instruction(c, 0x004e4213u, 1u, 0x5full, 0x0ull);
    {   /* 004e4213 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e4214u, 1u, 0x5eull, 0x0ull);
    {   /* 004e4214 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e4215u, 1u, 0x5dull, 0x0ull);
    {   /* 004e4215 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e4216u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4216 RET 0x4 */
}
void fn_004e7f2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f2eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e7f2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7f2fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7f2f MOV ESI,ECX */
    s3_instruction(c, 0x004e7f31u, 6u, 0xaf32ec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf32ecu));  /* 004e7f31 MOV dword ptr [ESI],0xaf32ec */
    s3_instruction(c, 0x004e7f37u, 5u, 0x61fe8ull, 0x0ull);
    {   /* 004e7f37 CALL 0x4e855b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7f3cu);
        recomp_call(c, 0x4e855bu);
    }
    s3_verify_return(c, 0x004e7f3cu);
    s3_instruction(c, 0x004e7f3cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e7f3c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7f41u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7f4e; }  /* 004e7f41 JE 0x4e7f4e */
    s3_instruction(c, 0x004e7f43u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7f43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7f44u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e7f44 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e7f49u, 5u, 0xfff1b29fe8ull, 0x0ull);
    {   /* 004e7f49 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7f4eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e7f4eu);
L_004e7f4e: ;
    s3_instruction(c, 0x004e7f4eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e7f4e MOV EAX,ESI */
    s3_instruction(c, 0x004e7f50u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7f50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7f51u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7f51 RET 0x4 */
}
void fn_004e95df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e95dfu, 1u, 0x55ull, 0x0ull);
    {   /* 004e95df PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95e0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e95e0 MOV EBP,ESP */
    s3_instruction(c, 0x004e95e2u, 1u, 0x51ull, 0x0ull);
    {   /* 004e95e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95e3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e95e3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e95e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004e95e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95e8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e95e8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e95ebu, 3u, 0x2683ull, 0x0ull);
    {   /* 004e95eb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e95eeu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 004e95ee ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x004e95f4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e95f4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95f6u, 1u, 0x51ull, 0x0ull);
    {   /* 004e95f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e95f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e95f7 MOV ECX,ESI */
    s3_instruction(c, 0x004e95f9u, 5u, 0xfff2b019e8ull, 0x0ull);
    {   /* 004e95f9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e95feu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004e95feu);
    s3_instruction(c, 0x004e95feu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e95fe MOV EAX,ESI */
    s3_instruction(c, 0x004e9600u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9600 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9601u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9601 LEAVE */
    s3_instruction(c, 0x004e9602u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9602 RET 0x4 */
}
void fn_004e9b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b2au, 1u, 0x56ull, 0x0ull);
    {   /* 004e9b2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9b2b MOV ESI,ECX */
    s3_instruction(c, 0x004e9b2du, 5u, 0x18e8ull, 0x0ull);
    {   /* 004e9b2d CALL 0x4e9b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b32u);
        CALL_FN(004e9b4a);
    }
    s3_verify_return(c, 0x004e9b32u);
    s3_instruction(c, 0x004e9b32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e9b32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9b37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e9b44; }  /* 004e9b37 JE 0x4e9b44 */
    s3_instruction(c, 0x004e9b39u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9b3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e9b3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e9b3fu, 5u, 0xfff196a9e8ull, 0x0ull);
    {   /* 004e9b3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e9b44u);
L_004e9b44: ;
    s3_instruction(c, 0x004e9b44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e9b44 MOV EAX,ESI */
    s3_instruction(c, 0x004e9b46u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9b46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9b47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9b47 RET 0x4 */
}
void fn_004e9b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9b4au, 5u, 0xfffff97de9ull, 0x0ull);
    c->eip = 0x4e9b4au; recomp_jump(c, 0x4e94ccu); return;  /* 004e9b4a JMP 0x4e94cc */
}
void fn_004ea048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea048u, 1u, 0x55ull, 0x0ull);
    {   /* 004ea048 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea049u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ea049 MOV EBP,ESP */
    s3_instruction(c, 0x004ea04bu, 1u, 0x51ull, 0x0ull);
    {   /* 004ea04b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea04cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ea04c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea050u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea051u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ea051 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ea054u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea054 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea057u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ea057 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea059u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004ea059 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea05eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea05e MOV ECX,ESI */
    s3_instruction(c, 0x004ea060u, 5u, 0xfff2a5b2e8ull, 0x0ull);
    {   /* 004ea060 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea065u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004ea065u);
    s3_instruction(c, 0x004ea065u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ea065 MOV EAX,ESI */
    s3_instruction(c, 0x004ea067u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea067 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea068u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ea068 LEAVE */
    s3_instruction(c, 0x004ea069u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea069 RET 0x4 */
}
void fn_004ea101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea101u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea101 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea102u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea102 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea103u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea103 MOV EDI,ECX */
    s3_instruction(c, 0x004ea105u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea105 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea108u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea108 MOV ECX,ESI */
    s3_instruction(c, 0x004ea10au, 5u, 0xfff19057e8ull, 0x0ull);
    {   /* 004ea10a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea10fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea10fu);
    s3_instruction(c, 0x004ea10fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea10f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea112u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea112 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea116u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea116 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea118u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea118 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea11bu, 3u, 0x44effull, 0x0ull);
    {   /* 004ea11b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea11eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea123; }  /* 004ea11e JNE 0x4ea123 */
    s3_instruction(c, 0x004ea120u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea120 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea123: ;
    s3_instruction(c, 0x004ea123u, 1u, 0x5full, 0x0ull);
    {   /* 004ea123 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea124u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea124 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea125u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea125 RET 0x4 */
}
void fn_004ea128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea128u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea129u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea129 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea12au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea12a MOV EDI,ECX */
    s3_instruction(c, 0x004ea12cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea12c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea12fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea12f MOV ECX,ESI */
    s3_instruction(c, 0x004ea131u, 5u, 0xfff19030e8ull, 0x0ull);
    {   /* 004ea131 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea136u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea136u);
    s3_instruction(c, 0x004ea136u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea136 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea139u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea139 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea13du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea13d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea13fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea13f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea142u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea142 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea145u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea14a; }  /* 004ea145 JNE 0x4ea14a */
    s3_instruction(c, 0x004ea147u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea147 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea14a: ;
    s3_instruction(c, 0x004ea14au, 1u, 0x5full, 0x0ull);
    {   /* 004ea14a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea14bu, 1u, 0x5eull, 0x0ull);
    {   /* 004ea14b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea14cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea14c RET 0x4 */
}
void fn_004ea14f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea14fu, 1u, 0x56ull, 0x0ull);
    {   /* 004ea14f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea150u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea150 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea151u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea151 MOV EDI,ECX */
    s3_instruction(c, 0x004ea153u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea153 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea156u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea156 MOV ECX,ESI */
    s3_instruction(c, 0x004ea158u, 5u, 0xfff19009e8ull, 0x0ull);
    {   /* 004ea158 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea15du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea15du);
    s3_instruction(c, 0x004ea15du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea15d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea160u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea160 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea164u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea164 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea166u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea166 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea169u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea169 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea16cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea171; }  /* 004ea16c JNE 0x4ea171 */
    s3_instruction(c, 0x004ea16eu, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea16e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea171: ;
    s3_instruction(c, 0x004ea171u, 1u, 0x5full, 0x0ull);
    {   /* 004ea171 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea172u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea172 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea173u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea173 RET 0x4 */
}
void fn_004ea176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea176u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea176 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea177u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea177 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea178u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea178 MOV EDI,ECX */
    s3_instruction(c, 0x004ea17au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea17a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea17du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea17d MOV ECX,ESI */
    s3_instruction(c, 0x004ea17fu, 5u, 0xfff18fe2e8ull, 0x0ull);
    {   /* 004ea17f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea184u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea184u);
    s3_instruction(c, 0x004ea184u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea184 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea187u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea187 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea18bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea18b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea18du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea18d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea190u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea190 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea193u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea198; }  /* 004ea193 JNE 0x4ea198 */
    s3_instruction(c, 0x004ea195u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea195 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea198: ;
    s3_instruction(c, 0x004ea198u, 1u, 0x5full, 0x0ull);
    {   /* 004ea198 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea199u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea199 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea19au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea19a RET 0x4 */
}
void fn_004ea19d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea19du, 1u, 0x56ull, 0x0ull);
    {   /* 004ea19d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea19eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ea19e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea19fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea19f MOV EDI,ECX */
    s3_instruction(c, 0x004ea1a1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea1a1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea1a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea1a4 MOV ECX,ESI */
    s3_instruction(c, 0x004ea1a6u, 5u, 0xfff18fbbe8ull, 0x0ull);
    {   /* 004ea1a6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea1abu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea1abu);
    s3_instruction(c, 0x004ea1abu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea1ab MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea1aeu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea1ae MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea1b2u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea1b2 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea1b4u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea1b4 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea1b7u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea1b7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea1bau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea1bf; }  /* 004ea1ba JNE 0x4ea1bf */
    s3_instruction(c, 0x004ea1bcu, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea1bc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea1bf: ;
    s3_instruction(c, 0x004ea1bfu, 1u, 0x5full, 0x0ull);
    {   /* 004ea1bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea1c0u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea1c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea1c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea1c1 RET 0x4 */
}
void fn_004ea1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea1c4u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea1c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea1c5u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea1c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea1c6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea1c6 MOV EDI,ECX */
    s3_instruction(c, 0x004ea1c8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea1c8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea1cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea1cb MOV ECX,ESI */
    s3_instruction(c, 0x004ea1cdu, 5u, 0xfff18f94e8ull, 0x0ull);
    {   /* 004ea1cd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea1d2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea1d2u);
    s3_instruction(c, 0x004ea1d2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea1d2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea1d5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea1d5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea1d9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea1d9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea1dbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea1db MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea1deu, 3u, 0x44effull, 0x0ull);
    {   /* 004ea1de DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea1e1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea1e6; }  /* 004ea1e1 JNE 0x4ea1e6 */
    s3_instruction(c, 0x004ea1e3u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea1e3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea1e6: ;
    s3_instruction(c, 0x004ea1e6u, 1u, 0x5full, 0x0ull);
    {   /* 004ea1e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea1e7u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea1e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea1e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea1e8 RET 0x4 */
}
void fn_004ea1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea1ebu, 1u, 0x56ull, 0x0ull);
    {   /* 004ea1eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea1ecu, 1u, 0x57ull, 0x0ull);
    {   /* 004ea1ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea1edu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea1ed MOV EDI,ECX */
    s3_instruction(c, 0x004ea1efu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea1ef LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea1f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea1f2 MOV ECX,ESI */
    s3_instruction(c, 0x004ea1f4u, 5u, 0xfff18f6de8ull, 0x0ull);
    {   /* 004ea1f4 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea1f9u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea1f9u);
    s3_instruction(c, 0x004ea1f9u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea1f9 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea1fcu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea1fc MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea200u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea200 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea202u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea202 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea205u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea205 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea208u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea20d; }  /* 004ea208 JNE 0x4ea20d */
    s3_instruction(c, 0x004ea20au, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea20a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea20d: ;
    s3_instruction(c, 0x004ea20du, 1u, 0x5full, 0x0ull);
    {   /* 004ea20d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea20eu, 1u, 0x5eull, 0x0ull);
    {   /* 004ea20e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea20fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea20f RET 0x4 */
}
void fn_004ea232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea232u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea232 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea233u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea233 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea234u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea234 MOV EDI,ECX */
    s3_instruction(c, 0x004ea236u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea236 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea239u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea239 MOV ECX,ESI */
    s3_instruction(c, 0x004ea23bu, 5u, 0xfff18f26e8ull, 0x0ull);
    {   /* 004ea23b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea240u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea240u);
    s3_instruction(c, 0x004ea240u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea240 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea243u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea243 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea247u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea247 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea249u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea249 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea24cu, 3u, 0x44effull, 0x0ull);
    {   /* 004ea24c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea24fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea254; }  /* 004ea24f JNE 0x4ea254 */
    s3_instruction(c, 0x004ea251u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea251 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea254: ;
    s3_instruction(c, 0x004ea254u, 1u, 0x5full, 0x0ull);
    {   /* 004ea254 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea255u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea256u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea256 RET 0x4 */
}
void fn_004ea259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea259u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea259 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea25au, 1u, 0x57ull, 0x0ull);
    {   /* 004ea25a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea25bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea25b MOV EDI,ECX */
    s3_instruction(c, 0x004ea25du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea25d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea260u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea260 MOV ECX,ESI */
    s3_instruction(c, 0x004ea262u, 5u, 0xfff18effe8ull, 0x0ull);
    {   /* 004ea262 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea267u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea267u);
    s3_instruction(c, 0x004ea267u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea267 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea26au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea26a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea26eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea26e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea270u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea270 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea273u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea273 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea276u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea27b; }  /* 004ea276 JNE 0x4ea27b */
    s3_instruction(c, 0x004ea278u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea278 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea27b: ;
    s3_instruction(c, 0x004ea27bu, 1u, 0x5full, 0x0ull);
    {   /* 004ea27b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea27cu, 1u, 0x5eull, 0x0ull);
    {   /* 004ea27c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea27du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea27d RET 0x4 */
}
void fn_004ea32a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea32au, 1u, 0x56ull, 0x0ull);
    {   /* 004ea32a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea32bu, 1u, 0x57ull, 0x0ull);
    {   /* 004ea32b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea32cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea32c MOV EDI,ECX */
    s3_instruction(c, 0x004ea32eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea32e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea331u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea331 MOV ECX,ESI */
    s3_instruction(c, 0x004ea333u, 5u, 0xfff18e2ee8ull, 0x0ull);
    {   /* 004ea333 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea338u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea338u);
    s3_instruction(c, 0x004ea338u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea338 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea33bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea33b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea33fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea33f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea341u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea341 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea344u, 3u, 0x44effull, 0x0ull);
    {   /* 004ea344 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea347u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea34c; }  /* 004ea347 JNE 0x4ea34c */
    s3_instruction(c, 0x004ea349u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea349 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea34c: ;
    s3_instruction(c, 0x004ea34cu, 1u, 0x5full, 0x0ull);
    {   /* 004ea34c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea34du, 1u, 0x5eull, 0x0ull);
    {   /* 004ea34d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea34eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea34e RET 0x4 */
}
void fn_004ea351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea351u, 1u, 0x56ull, 0x0ull);
    {   /* 004ea351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea352u, 1u, 0x57ull, 0x0ull);
    {   /* 004ea352 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea353u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ea353 MOV EDI,ECX */
    s3_instruction(c, 0x004ea355u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ea355 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ea358u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ea358 MOV ECX,ESI */
    s3_instruction(c, 0x004ea35au, 5u, 0xfff18e07e8ull, 0x0ull);
    {   /* 004ea35a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea35fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ea35fu);
    s3_instruction(c, 0x004ea35fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ea35f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ea362u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ea362 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ea366u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ea366 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ea368u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ea368 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ea36bu, 3u, 0x44effull, 0x0ull);
    {   /* 004ea36b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ea36eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ea373; }  /* 004ea36e JNE 0x4ea373 */
    s3_instruction(c, 0x004ea370u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ea370 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ea373: ;
    s3_instruction(c, 0x004ea373u, 1u, 0x5full, 0x0ull);
    {   /* 004ea373 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ea374u, 1u, 0x5eull, 0x0ull);
    {   /* 004ea374 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ea375u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ea375 RET 0x4 */
}
void fn_004eb380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb380u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb381u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb381 MOV ESI,ECX */
    s3_instruction(c, 0x004eb383u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 004eb383 CALL 0x4eb3c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb388u);
        CALL_FN(004eb3c2);
    }
    s3_verify_return(c, 0x004eb388u);
    s3_instruction(c, 0x004eb388u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb388 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb38du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb39b; }  /* 004eb38d JE 0x4eb39b */
    s3_instruction(c, 0x004eb38fu, 6u, 0xbf6be80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be8u);  /* 004eb38f MOV ECX,dword ptr [0xbf6be8] */
    s3_instruction(c, 0x004eb395u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb395 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb396u, 5u, 0xffffef8fe8ull, 0x0ull);
    {   /* 004eb396 CALL 0x4ea32a */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb39bu);
        CALL_FN(004ea32a);
    }
    s3_verify_return(c, 0x004eb39bu);
L_004eb39b: ;
    s3_instruction(c, 0x004eb39bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb39b MOV EAX,ESI */
    s3_instruction(c, 0x004eb39du, 1u, 0x5eull, 0x0ull);
    {   /* 004eb39d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb39eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb39e RET 0x4 */
}
void fn_004eb3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb3a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb3a2 MOV ESI,ECX */
    s3_instruction(c, 0x004eb3a4u, 5u, 0x31e8ull, 0x0ull);
    {   /* 004eb3a4 CALL 0x4eb3da */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb3a9u);
        CALL_FN(004eb3da);
    }
    s3_verify_return(c, 0x004eb3a9u);
    s3_instruction(c, 0x004eb3a9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb3a9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb3aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb3bc; }  /* 004eb3ae JE 0x4eb3bc */
    s3_instruction(c, 0x004eb3b0u, 6u, 0xbf68c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c8u);  /* 004eb3b0 MOV ECX,dword ptr [0xbf68c8] */
    s3_instruction(c, 0x004eb3b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb3b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb3b7u, 5u, 0xffffef95e8ull, 0x0ull);
    {   /* 004eb3b7 CALL 0x4ea351 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb3bcu);
        CALL_FN(004ea351);
    }
    s3_verify_return(c, 0x004eb3bcu);
L_004eb3bc: ;
    s3_instruction(c, 0x004eb3bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb3bc MOV EAX,ESI */
    s3_instruction(c, 0x004eb3beu, 1u, 0x5eull, 0x0ull);
    {   /* 004eb3be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb3bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb3bf RET 0x4 */
}
void fn_004eb3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb3c2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004eb3c2 MOV EAX,ECX */
    s3_instruction(c, 0x004eb3c4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004eb3c4 NEG EAX */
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
    s3_instruction(c, 0x004eb3c6u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004eb3c6 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004eb3c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 004eb3c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x004eb3cbu, 2u, 0xc223ull, 0x0ull);
    {   /* 004eb3cb AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb3cdu, 6u, 0xaf33e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf33e0u));  /* 004eb3cd MOV dword ptr [EAX],0xaf33e0 */
    s3_instruction(c, 0x004eb3d3u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004eb3d3 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004eb3d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb3d9 RET */
}
void fn_004eb3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb3dau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004eb3da MOV EAX,ECX */
    s3_instruction(c, 0x004eb3dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004eb3dc NEG EAX */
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
    s3_instruction(c, 0x004eb3deu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004eb3de LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004eb3e1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004eb3e1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004eb3e3u, 2u, 0xc223ull, 0x0ull);
    {   /* 004eb3e3 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb3e5u, 6u, 0xaf33ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf33ecu));  /* 004eb3e5 MOV dword ptr [EAX],0xaf33ec */
    s3_instruction(c, 0x004eb3ebu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004eb3eb MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004eb3f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb3f1 RET */
}
void fn_004eb5c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb5c3u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb5c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb5c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb5c4 MOV ESI,ECX */
    s3_instruction(c, 0x004eb5c6u, 5u, 0x1ade8ull, 0x0ull);
    {   /* 004eb5c6 CALL 0x4eb778 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb5cbu);
        CALL_FN(004eb778);
    }
    s3_verify_return(c, 0x004eb5cbu);
    s3_instruction(c, 0x004eb5cbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb5cb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb5d0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb5de; }  /* 004eb5d0 JE 0x4eb5de */
    s3_instruction(c, 0x004eb5d2u, 6u, 0xbf6c5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c5cu);  /* 004eb5d2 MOV ECX,dword ptr [0xbf6c5c] */
    s3_instruction(c, 0x004eb5d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb5d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb5d9u, 5u, 0xffffeb23e8ull, 0x0ull);
    {   /* 004eb5d9 CALL 0x4ea101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb5deu);
        CALL_FN(004ea101);
    }
    s3_verify_return(c, 0x004eb5deu);
L_004eb5de: ;
    s3_instruction(c, 0x004eb5deu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb5de MOV EAX,ESI */
    s3_instruction(c, 0x004eb5e0u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb5e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb5e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb5e1 RET 0x4 */
}
void fn_004eb5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb5e4u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb5e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb5e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb5e5 MOV ESI,ECX */
    s3_instruction(c, 0x004eb5e7u, 5u, 0x1cbe8ull, 0x0ull);
    {   /* 004eb5e7 CALL 0x4eb7b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb5ecu);
        CALL_FN(004eb7b7);
    }
    s3_verify_return(c, 0x004eb5ecu);
    s3_instruction(c, 0x004eb5ecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb5ec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb5f1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb5ff; }  /* 004eb5f1 JE 0x4eb5ff */
    s3_instruction(c, 0x004eb5f3u, 6u, 0xbf6c580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c58u);  /* 004eb5f3 MOV ECX,dword ptr [0xbf6c58] */
    s3_instruction(c, 0x004eb5f9u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb5f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb5fau, 5u, 0xffffeb29e8ull, 0x0ull);
    {   /* 004eb5fa CALL 0x4ea128 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb5ffu);
        CALL_FN(004ea128);
    }
    s3_verify_return(c, 0x004eb5ffu);
L_004eb5ff: ;
    s3_instruction(c, 0x004eb5ffu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb5ff MOV EAX,ESI */
    s3_instruction(c, 0x004eb601u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb601 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb602u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb602 RET 0x4 */
}
void fn_004eb605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb605u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb606u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb606 MOV ESI,ECX */
    s3_instruction(c, 0x004eb608u, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 004eb608 CALL 0x4eb7be */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb60du);
        CALL_FN(004eb7be);
    }
    s3_verify_return(c, 0x004eb60du);
    s3_instruction(c, 0x004eb60du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb60d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb612u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb620; }  /* 004eb612 JE 0x4eb620 */
    s3_instruction(c, 0x004eb614u, 6u, 0xbf6c540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c54u);  /* 004eb614 MOV ECX,dword ptr [0xbf6c54] */
    s3_instruction(c, 0x004eb61au, 1u, 0x56ull, 0x0ull);
    {   /* 004eb61a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb61bu, 5u, 0xffffeb2fe8ull, 0x0ull);
    {   /* 004eb61b CALL 0x4ea14f */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb620u);
        CALL_FN(004ea14f);
    }
    s3_verify_return(c, 0x004eb620u);
L_004eb620: ;
    s3_instruction(c, 0x004eb620u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb620 MOV EAX,ESI */
    s3_instruction(c, 0x004eb622u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb622 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb623u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb623 RET 0x4 */
}
void fn_004eb626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb626u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb626 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb627u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb627 MOV ESI,ECX */
    s3_instruction(c, 0x004eb629u, 5u, 0x197e8ull, 0x0ull);
    {   /* 004eb629 CALL 0x4eb7c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb62eu);
        CALL_FN(004eb7c5);
    }
    s3_verify_return(c, 0x004eb62eu);
    s3_instruction(c, 0x004eb62eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb62e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb633u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb641; }  /* 004eb633 JE 0x4eb641 */
    s3_instruction(c, 0x004eb635u, 6u, 0xbf6c500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c50u);  /* 004eb635 MOV ECX,dword ptr [0xbf6c50] */
    s3_instruction(c, 0x004eb63bu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb63b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb63cu, 5u, 0xffffeb35e8ull, 0x0ull);
    {   /* 004eb63c CALL 0x4ea176 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb641u);
        CALL_FN(004ea176);
    }
    s3_verify_return(c, 0x004eb641u);
L_004eb641: ;
    s3_instruction(c, 0x004eb641u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb641 MOV EAX,ESI */
    s3_instruction(c, 0x004eb643u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb643 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb644u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb644 RET 0x4 */
}
void fn_004eb647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb647u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb648u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb648 MOV ESI,ECX */
    s3_instruction(c, 0x004eb64au, 5u, 0x17de8ull, 0x0ull);
    {   /* 004eb64a CALL 0x4eb7cc */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb64fu);
        CALL_FN(004eb7cc);
    }
    s3_verify_return(c, 0x004eb64fu);
    s3_instruction(c, 0x004eb64fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb64f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb654u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb662; }  /* 004eb654 JE 0x4eb662 */
    s3_instruction(c, 0x004eb656u, 6u, 0xbf6c4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c4cu);  /* 004eb656 MOV ECX,dword ptr [0xbf6c4c] */
    s3_instruction(c, 0x004eb65cu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb65c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb65du, 5u, 0xffffeb3be8ull, 0x0ull);
    {   /* 004eb65d CALL 0x4ea19d */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb662u);
        CALL_FN(004ea19d);
    }
    s3_verify_return(c, 0x004eb662u);
L_004eb662: ;
    s3_instruction(c, 0x004eb662u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb662 MOV EAX,ESI */
    s3_instruction(c, 0x004eb664u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb664 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb665u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb665 RET 0x4 */
}
void fn_004eb668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb668u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb669u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb669 MOV ESI,ECX */
    s3_instruction(c, 0x004eb66bu, 5u, 0x163e8ull, 0x0ull);
    {   /* 004eb66b CALL 0x4eb7d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb670u);
        CALL_FN(004eb7d3);
    }
    s3_verify_return(c, 0x004eb670u);
    s3_instruction(c, 0x004eb670u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb670 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb675u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb683; }  /* 004eb675 JE 0x4eb683 */
    s3_instruction(c, 0x004eb677u, 6u, 0xbf6c480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c48u);  /* 004eb677 MOV ECX,dword ptr [0xbf6c48] */
    s3_instruction(c, 0x004eb67du, 1u, 0x56ull, 0x0ull);
    {   /* 004eb67d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb67eu, 5u, 0xffffeb41e8ull, 0x0ull);
    {   /* 004eb67e CALL 0x4ea1c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb683u);
        CALL_FN(004ea1c4);
    }
    s3_verify_return(c, 0x004eb683u);
L_004eb683: ;
    s3_instruction(c, 0x004eb683u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb683 MOV EAX,ESI */
    s3_instruction(c, 0x004eb685u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb685 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb686u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb686 RET 0x4 */
}
void fn_004eb689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb689u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb68au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb68a MOV ESI,ECX */
    s3_instruction(c, 0x004eb68cu, 5u, 0x189e8ull, 0x0ull);
    {   /* 004eb68c CALL 0x4eb81a */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb691u);
        CALL_FN(004eb81a);
    }
    s3_verify_return(c, 0x004eb691u);
    s3_instruction(c, 0x004eb691u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb691 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb696u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb6a4; }  /* 004eb696 JE 0x4eb6a4 */
    s3_instruction(c, 0x004eb698u, 6u, 0xbf6c440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c44u);  /* 004eb698 MOV ECX,dword ptr [0xbf6c44] */
    s3_instruction(c, 0x004eb69eu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb69e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb69fu, 5u, 0xffffeb47e8ull, 0x0ull);
    {   /* 004eb69f CALL 0x4ea1eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6a4u);
        CALL_FN(004ea1eb);
    }
    s3_verify_return(c, 0x004eb6a4u);
L_004eb6a4: ;
    s3_instruction(c, 0x004eb6a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb6a4 MOV EAX,ESI */
    s3_instruction(c, 0x004eb6a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb6a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb6a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb6a7 RET 0x4 */
}
void fn_004eb6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb6aau, 1u, 0x56ull, 0x0ull);
    {   /* 004eb6aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb6ab MOV ESI,ECX */
    s3_instruction(c, 0x004eb6adu, 5u, 0x1afe8ull, 0x0ull);
    {   /* 004eb6ad CALL 0x4eb861 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6b2u);
        CALL_FN(004eb861);
    }
    s3_verify_return(c, 0x004eb6b2u);
    s3_instruction(c, 0x004eb6b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb6b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb6b7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb6c5; }  /* 004eb6b7 JE 0x4eb6c5 */
    s3_instruction(c, 0x004eb6b9u, 6u, 0xbf6c400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c40u);  /* 004eb6b9 MOV ECX,dword ptr [0xbf6c40] */
    s3_instruction(c, 0x004eb6bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb6bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6c0u, 5u, 0xffffeb6de8ull, 0x0ull);
    {   /* 004eb6c0 CALL 0x4ea232 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6c5u);
        CALL_FN(004ea232);
    }
    s3_verify_return(c, 0x004eb6c5u);
L_004eb6c5: ;
    s3_instruction(c, 0x004eb6c5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb6c5 MOV EAX,ESI */
    s3_instruction(c, 0x004eb6c7u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb6c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb6c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb6c8 RET 0x4 */
}
void fn_004eb6cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb6cbu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb6cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb6cc MOV ESI,ECX */
    s3_instruction(c, 0x004eb6ceu, 5u, 0x1c5e8ull, 0x0ull);
    {   /* 004eb6ce CALL 0x4eb898 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6d3u);
        CALL_FN(004eb898);
    }
    s3_verify_return(c, 0x004eb6d3u);
    s3_instruction(c, 0x004eb6d3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb6d3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb6d8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb6e6; }  /* 004eb6d8 JE 0x4eb6e6 */
    s3_instruction(c, 0x004eb6dau, 6u, 0xbf6c3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c3cu);  /* 004eb6da MOV ECX,dword ptr [0xbf6c3c] */
    s3_instruction(c, 0x004eb6e0u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb6e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6e1u, 5u, 0xffffeb73e8ull, 0x0ull);
    {   /* 004eb6e1 CALL 0x4ea259 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6e6u);
        CALL_FN(004ea259);
    }
    s3_verify_return(c, 0x004eb6e6u);
L_004eb6e6: ;
    s3_instruction(c, 0x004eb6e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb6e6 MOV EAX,ESI */
    s3_instruction(c, 0x004eb6e8u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb6e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb6e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb6e9 RET 0x4 */
}
void fn_004eb778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb778u, 5u, 0xa86ec7b8ull, 0x0ull);
    c->r[0] = 0xa86ec7u;  /* 004eb778 MOV EAX,0xa86ec7 */
    s3_instruction(c, 0x004eb77du, 5u, 0x575416e8ull, 0x0ull);
    {   /* 004eb77d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb782u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004eb782u);
    s3_instruction(c, 0x004eb782u, 1u, 0x51ull, 0x0ull);
    {   /* 004eb782 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb783u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb784u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb784 MOV ESI,ECX */
    s3_instruction(c, 0x004eb786u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004eb786 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004eb789u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004eb789 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004eb78cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004eb78c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004eb793u, 5u, 0xfff1ab47e8ull, 0x0ull);
    {   /* 004eb793 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb798u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004eb798u);
    s3_instruction(c, 0x004eb798u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004eb798 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb79cu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004eb79c LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004eb79fu, 5u, 0xfff1ab3be8ull, 0x0ull);
    {   /* 004eb79f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb7a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004eb7a4u);
    s3_instruction(c, 0x004eb7a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004eb7a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004eb7a7u, 6u, 0xaf331006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3310u));  /* 004eb7a7 MOV dword ptr [ESI],0xaf3310 */
    s3_instruction(c, 0x004eb7adu, 1u, 0x5eull, 0x0ull);
    {   /* 004eb7ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb7aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004eb7ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eb7b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eb7b5 LEAVE */
    s3_instruction(c, 0x004eb7b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb7b6 RET */
}
void fn_004eb7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb7b7u, 6u, 0xaf331801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3318u));  /* 004eb7b7 MOV dword ptr [ECX],0xaf3318 */
    s3_instruction(c, 0x004eb7bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb7bd RET */
}
void fn_004eb7be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb7beu, 6u, 0xaf332001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3320u));  /* 004eb7be MOV dword ptr [ECX],0xaf3320 */
    s3_instruction(c, 0x004eb7c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb7c4 RET */
}
void fn_004eb7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb7c5u, 6u, 0xaf332801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3328u));  /* 004eb7c5 MOV dword ptr [ECX],0xaf3328 */
    s3_instruction(c, 0x004eb7cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb7cb RET */
}
void fn_004eb7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb7ccu, 6u, 0xaf333001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3330u));  /* 004eb7cc MOV dword ptr [ECX],0xaf3330 */
    s3_instruction(c, 0x004eb7d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb7d2 RET */
}
void fn_004eb7d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb7d3u, 5u, 0xa86edcb8ull, 0x0ull);
    c->r[0] = 0xa86edcu;  /* 004eb7d3 MOV EAX,0xa86edc */
    s3_instruction(c, 0x004eb7d8u, 5u, 0x5753bbe8ull, 0x0ull);
    {   /* 004eb7d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb7ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004eb7ddu);
    s3_instruction(c, 0x004eb7ddu, 1u, 0x51ull, 0x0ull);
    {   /* 004eb7dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb7deu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb7de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb7dfu, 1u, 0x57ull, 0x0ull);
    {   /* 004eb7df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb7e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004eb7e0 MOV EDI,ECX */
    s3_instruction(c, 0x004eb7e2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004eb7e2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004eb7e5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004eb7e5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb7e9u, 4u, 0x107f83ull, 0x0ull);
    {   /* 004eb7e9 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x004eb7edu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004eb7ed LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004eb7f0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb7ff; }  /* 004eb7f0 JE 0x4eb7ff */
    s3_instruction(c, 0x004eb7f2u, 2u, 0x6aull, 0x0ull);
    {   /* 004eb7f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb7f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004eb7f4 MOV ECX,ESI */
    s3_instruction(c, 0x004eb7f6u, 5u, 0xffffc850e8ull, 0x0ull);
    {   /* 004eb7f6 CALL 0x4e804b */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb7fbu);
        recomp_call(c, 0x4e804bu);
    }
    s3_verify_return(c, 0x004eb7fbu);
    s3_instruction(c, 0x004eb7fbu, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb7fb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb7ff: ;
    s3_instruction(c, 0x004eb7ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004eb7ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004eb802u, 6u, 0xaf333807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf3338u));  /* 004eb802 MOV dword ptr [EDI],0xaf3338 */
    s3_instruction(c, 0x004eb808u, 1u, 0x5full, 0x0ull);
    {   /* 004eb808 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004eb809u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb80au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004eb80a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eb811u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eb811 LEAVE */
    s3_instruction(c, 0x004eb812u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb812 RET */
}
void fn_004eb81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb81au, 5u, 0xa86ef0b8ull, 0x0ull);
    c->r[0] = 0xa86ef0u;  /* 004eb81a MOV EAX,0xa86ef0 */
    s3_instruction(c, 0x004eb81fu, 5u, 0x575374e8ull, 0x0ull);
    {   /* 004eb81f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb824u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004eb824u);
    s3_instruction(c, 0x004eb824u, 1u, 0x51ull, 0x0ull);
    {   /* 004eb824 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb825u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb825 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb826u, 1u, 0x57ull, 0x0ull);
    {   /* 004eb826 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb827u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004eb827 MOV EDI,ECX */
    s3_instruction(c, 0x004eb829u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004eb829 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004eb82cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004eb82c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb830u, 4u, 0x107f83ull, 0x0ull);
    {   /* 004eb830 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x004eb834u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004eb834 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004eb837u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb846; }  /* 004eb837 JE 0x4eb846 */
    s3_instruction(c, 0x004eb839u, 2u, 0x6aull, 0x0ull);
    {   /* 004eb839 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb83bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004eb83b MOV ECX,ESI */
    s3_instruction(c, 0x004eb83du, 5u, 0xffffc7dae8ull, 0x0ull);
    {   /* 004eb83d CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb842u);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004eb842u);
    s3_instruction(c, 0x004eb842u, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb842 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb846: ;
    s3_instruction(c, 0x004eb846u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004eb846 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004eb849u, 6u, 0xaf334007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf3340u));  /* 004eb849 MOV dword ptr [EDI],0xaf3340 */
    s3_instruction(c, 0x004eb84fu, 1u, 0x5full, 0x0ull);
    {   /* 004eb84f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004eb850u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb850 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb851u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004eb851 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eb858u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eb858 LEAVE */
    s3_instruction(c, 0x004eb859u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb859 RET */
}
void fn_004eb861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb861u, 5u, 0xa86f04b8ull, 0x0ull);
    c->r[0] = 0xa86f04u;  /* 004eb861 MOV EAX,0xa86f04 */
    s3_instruction(c, 0x004eb866u, 5u, 0x57532de8ull, 0x0ull);
    {   /* 004eb866 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb86bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004eb86bu);
    s3_instruction(c, 0x004eb86bu, 1u, 0x51ull, 0x0ull);
    {   /* 004eb86b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb86cu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb86c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb86du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb86d MOV ESI,ECX */
    s3_instruction(c, 0x004eb86fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004eb86f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004eb872u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004eb872 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb876u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004eb876 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004eb879u, 5u, 0xfff1aa61e8ull, 0x0ull);
    {   /* 004eb879 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb87eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004eb87eu);
    s3_instruction(c, 0x004eb87eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004eb87e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004eb881u, 6u, 0xaf334806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3348u));  /* 004eb881 MOV dword ptr [ESI],0xaf3348 */
    s3_instruction(c, 0x004eb887u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb888u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004eb888 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eb88fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eb88f LEAVE */
    s3_instruction(c, 0x004eb890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb890 RET */
}
void fn_004eb898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb898u, 5u, 0xa86f18b8ull, 0x0ull);
    c->r[0] = 0xa86f18u;  /* 004eb898 MOV EAX,0xa86f18 */
    s3_instruction(c, 0x004eb89du, 5u, 0x5752f6e8ull, 0x0ull);
    {   /* 004eb89d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb8a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004eb8a2u);
    s3_instruction(c, 0x004eb8a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004eb8a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb8a3u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb8a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb8a4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb8a4 MOV ESI,ECX */
    s3_instruction(c, 0x004eb8a6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004eb8a6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004eb8a9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004eb8a9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb8adu, 3u, 0xa4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xau);  /* 004eb8ad LEA ECX,dword ptr [ESI + 0xa] */
    s3_instruction(c, 0x004eb8b0u, 6u, 0xaf32ec01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf32ecu));  /* 004eb8b0 MOV dword ptr [ECX],0xaf32ec */
    s3_instruction(c, 0x004eb8b6u, 5u, 0xffffcca0e8ull, 0x0ull);
    {   /* 004eb8b6 CALL 0x4e855b */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb8bbu);
        recomp_call(c, 0x4e855bu);
    }
    s3_verify_return(c, 0x004eb8bbu);
    s3_instruction(c, 0x004eb8bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004eb8bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004eb8beu, 6u, 0xaf335006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3350u));  /* 004eb8be MOV dword ptr [ESI],0xaf3350 */
    s3_instruction(c, 0x004eb8c4u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb8c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb8c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004eb8c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eb8ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eb8cc LEAVE */
    s3_instruction(c, 0x004eb8cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8cd RET */
}
void fn_004ecd7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecd7du, 1u, 0x56ull, 0x0ull);
    {   /* 004ecd7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecd7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ecd7e MOV ESI,ECX */
    s3_instruction(c, 0x004ecd80u, 5u, 0x18e8ull, 0x0ull);
    {   /* 004ecd80 CALL 0x4ecd9d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecd85u);
        CALL_FN(004ecd9d);
    }
    s3_verify_return(c, 0x004ecd85u);
    s3_instruction(c, 0x004ecd85u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ecd85 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd8au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ecd97; }  /* 004ecd8a JE 0x4ecd97 */
    s3_instruction(c, 0x004ecd8cu, 1u, 0x56ull, 0x0ull);
    {   /* 004ecd8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecd8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ecd8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ecd92u, 5u, 0xfff16456e8ull, 0x0ull);
    {   /* 004ecd92 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecd97u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ecd97u);
L_004ecd97: ;
    s3_instruction(c, 0x004ecd97u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ecd97 MOV EAX,ESI */
    s3_instruction(c, 0x004ecd99u, 1u, 0x5eull, 0x0ull);
    {   /* 004ecd99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ecd9au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ecd9a RET 0x4 */
}
void fn_004ecd9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecd9du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004ecd9d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004ecda3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecda3 RET */
}
void fn_004ecde9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecde9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ecde9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecdeau, 1u, 0x57ull, 0x0ull);
    {   /* 004ecdea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecdebu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ecdeb MOV EDI,ECX */
    s3_instruction(c, 0x004ecdedu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ecded LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ecdf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ecdf0 MOV ECX,ESI */
    s3_instruction(c, 0x004ecdf2u, 5u, 0xfff1636fe8ull, 0x0ull);
    {   /* 004ecdf2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecdf7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ecdf7u);
    s3_instruction(c, 0x004ecdf7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ecdf7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ecdfau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ecdfa MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ecdfeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ecdfe MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ece00u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ece00 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ece03u, 3u, 0x44effull, 0x0ull);
    {   /* 004ece03 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ece06u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ece0b; }  /* 004ece06 JNE 0x4ece0b */
    s3_instruction(c, 0x004ece08u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ece08 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ece0b: ;
    s3_instruction(c, 0x004ece0bu, 1u, 0x5full, 0x0ull);
    {   /* 004ece0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ece0cu, 1u, 0x5eull, 0x0ull);
    {   /* 004ece0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ece0du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ece0d RET 0x4 */
}
void fn_004ece55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ece55u, 1u, 0x56ull, 0x0ull);
    {   /* 004ece55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ece56u, 1u, 0x57ull, 0x0ull);
    {   /* 004ece56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ece57u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ece57 MOV EDI,ECX */
    s3_instruction(c, 0x004ece59u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ece59 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ece5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ece5c MOV ECX,ESI */
    s3_instruction(c, 0x004ece5eu, 5u, 0xfff16303e8ull, 0x0ull);
    {   /* 004ece5e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece63u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ece63u);
    s3_instruction(c, 0x004ece63u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ece63 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ece66u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ece66 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ece6au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ece6a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ece6cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ece6c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ece6fu, 3u, 0x44effull, 0x0ull);
    {   /* 004ece6f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ece72u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ece77; }  /* 004ece72 JNE 0x4ece77 */
    s3_instruction(c, 0x004ece74u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ece74 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ece77: ;
    s3_instruction(c, 0x004ece77u, 1u, 0x5full, 0x0ull);
    {   /* 004ece77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ece78u, 1u, 0x5eull, 0x0ull);
    {   /* 004ece78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ece79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ece79 RET 0x4 */
}
void fn_004ecec1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecec1u, 1u, 0x56ull, 0x0ull);
    {   /* 004ecec1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecec2u, 1u, 0x57ull, 0x0ull);
    {   /* 004ecec2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecec3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ecec3 MOV EDI,ECX */
    s3_instruction(c, 0x004ecec5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ecec5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ecec8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ecec8 MOV ECX,ESI */
    s3_instruction(c, 0x004ececau, 5u, 0xfff16297e8ull, 0x0ull);
    {   /* 004ececa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ececfu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ececfu);
    s3_instruction(c, 0x004ececfu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ececf MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004eced2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004eced2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004eced6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004eced6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004eced8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004eced8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ecedbu, 3u, 0x44effull, 0x0ull);
    {   /* 004ecedb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ecedeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecee3; }  /* 004ecede JNE 0x4ecee3 */
    s3_instruction(c, 0x004ecee0u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ecee0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ecee3: ;
    s3_instruction(c, 0x004ecee3u, 1u, 0x5full, 0x0ull);
    {   /* 004ecee3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ecee4u, 1u, 0x5eull, 0x0ull);
    {   /* 004ecee4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ecee5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ecee5 RET 0x4 */
}
void fn_004ecf2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecf2du, 1u, 0x56ull, 0x0ull);
    {   /* 004ecf2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf2eu, 1u, 0x57ull, 0x0ull);
    {   /* 004ecf2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf2fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ecf2f MOV EDI,ECX */
    s3_instruction(c, 0x004ecf31u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ecf31 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ecf34u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ecf34 MOV ECX,ESI */
    s3_instruction(c, 0x004ecf36u, 5u, 0xfff1622be8ull, 0x0ull);
    {   /* 004ecf36 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecf3bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ecf3bu);
    s3_instruction(c, 0x004ecf3bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ecf3b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ecf3eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ecf3e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ecf42u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ecf42 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ecf44u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ecf44 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ecf47u, 3u, 0x44effull, 0x0ull);
    {   /* 004ecf47 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ecf4au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecf4f; }  /* 004ecf4a JNE 0x4ecf4f */
    s3_instruction(c, 0x004ecf4cu, 3u, 0x2683ull, 0x0ull);
    {   /* 004ecf4c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ecf4f: ;
    s3_instruction(c, 0x004ecf4fu, 1u, 0x5full, 0x0ull);
    {   /* 004ecf4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ecf50u, 1u, 0x5eull, 0x0ull);
    {   /* 004ecf50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ecf51u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ecf51 RET 0x4 */
}
void fn_004ecf99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecf99u, 1u, 0x56ull, 0x0ull);
    {   /* 004ecf99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf9au, 1u, 0x57ull, 0x0ull);
    {   /* 004ecf9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecf9bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ecf9b MOV EDI,ECX */
    s3_instruction(c, 0x004ecf9du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ecf9d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ecfa0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ecfa0 MOV ECX,ESI */
    s3_instruction(c, 0x004ecfa2u, 5u, 0xfff161bfe8ull, 0x0ull);
    {   /* 004ecfa2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecfa7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ecfa7u);
    s3_instruction(c, 0x004ecfa7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004ecfa7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ecfaau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004ecfaa MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ecfaeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ecfae MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ecfb0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004ecfb0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004ecfb3u, 3u, 0x44effull, 0x0ull);
    {   /* 004ecfb3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ecfb6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecfbb; }  /* 004ecfb6 JNE 0x4ecfbb */
    s3_instruction(c, 0x004ecfb8u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ecfb8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ecfbb: ;
    s3_instruction(c, 0x004ecfbbu, 1u, 0x5full, 0x0ull);
    {   /* 004ecfbb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ecfbcu, 1u, 0x5eull, 0x0ull);
    {   /* 004ecfbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ecfbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ecfbd RET 0x4 */
}
void fn_004ed381(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed381u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed381 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed382u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed382 MOV ESI,ECX */
    s3_instruction(c, 0x004ed384u, 5u, 0x9de8ull, 0x0ull);
    {   /* 004ed384 CALL 0x4ed426 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed389u);
        CALL_FN(004ed426);
    }
    s3_verify_return(c, 0x004ed389u);
    s3_instruction(c, 0x004ed389u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ed389 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed38eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed39c; }  /* 004ed38e JE 0x4ed39c */
    s3_instruction(c, 0x004ed390u, 6u, 0xbf6bac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bacu);  /* 004ed390 MOV ECX,dword ptr [0xbf6bac] */
    s3_instruction(c, 0x004ed396u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed396 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed397u, 5u, 0xfffffa4de8ull, 0x0ull);
    {   /* 004ed397 CALL 0x4ecde9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed39cu);
        CALL_FN(004ecde9);
    }
    s3_verify_return(c, 0x004ed39cu);
L_004ed39c: ;
    s3_instruction(c, 0x004ed39cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed39c MOV EAX,ESI */
    s3_instruction(c, 0x004ed39eu, 1u, 0x5eull, 0x0ull);
    {   /* 004ed39e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed39fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed39f RET 0x4 */
}
void fn_004ed3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed3a2u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed3a3 MOV ESI,ECX */
    s3_instruction(c, 0x004ed3a5u, 5u, 0x94e8ull, 0x0ull);
    {   /* 004ed3a5 CALL 0x4ed43e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3aau);
        CALL_FN(004ed43e);
    }
    s3_verify_return(c, 0x004ed3aau);
    s3_instruction(c, 0x004ed3aau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ed3aa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed3afu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed3bd; }  /* 004ed3af JE 0x4ed3bd */
    s3_instruction(c, 0x004ed3b1u, 6u, 0xbf6ba80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba8u);  /* 004ed3b1 MOV ECX,dword ptr [0xbf6ba8] */
    s3_instruction(c, 0x004ed3b7u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3b8u, 5u, 0xfffffa98e8ull, 0x0ull);
    {   /* 004ed3b8 CALL 0x4ece55 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3bdu);
        CALL_FN(004ece55);
    }
    s3_verify_return(c, 0x004ed3bdu);
L_004ed3bd: ;
    s3_instruction(c, 0x004ed3bdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed3bd MOV EAX,ESI */
    s3_instruction(c, 0x004ed3bfu, 1u, 0x5eull, 0x0ull);
    {   /* 004ed3bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed3c0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed3c0 RET 0x4 */
}
void fn_004ed3c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed3c3u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed3c4 MOV ESI,ECX */
    s3_instruction(c, 0x004ed3c6u, 5u, 0x8be8ull, 0x0ull);
    {   /* 004ed3c6 CALL 0x4ed456 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3cbu);
        CALL_FN(004ed456);
    }
    s3_verify_return(c, 0x004ed3cbu);
    s3_instruction(c, 0x004ed3cbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ed3cb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed3d0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed3de; }  /* 004ed3d0 JE 0x4ed3de */
    s3_instruction(c, 0x004ed3d2u, 6u, 0xbf6ba40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba4u);  /* 004ed3d2 MOV ECX,dword ptr [0xbf6ba4] */
    s3_instruction(c, 0x004ed3d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3d9u, 5u, 0xfffffae3e8ull, 0x0ull);
    {   /* 004ed3d9 CALL 0x4ecec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3deu);
        CALL_FN(004ecec1);
    }
    s3_verify_return(c, 0x004ed3deu);
L_004ed3de: ;
    s3_instruction(c, 0x004ed3deu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed3de MOV EAX,ESI */
    s3_instruction(c, 0x004ed3e0u, 1u, 0x5eull, 0x0ull);
    {   /* 004ed3e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed3e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed3e1 RET 0x4 */
}
void fn_004ed3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed3e4u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed3e5 MOV ESI,ECX */
    s3_instruction(c, 0x004ed3e7u, 5u, 0x82e8ull, 0x0ull);
    {   /* 004ed3e7 CALL 0x4ed46e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3ecu);
        CALL_FN(004ed46e);
    }
    s3_verify_return(c, 0x004ed3ecu);
    s3_instruction(c, 0x004ed3ecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ed3ec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed3f1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed3ff; }  /* 004ed3f1 JE 0x4ed3ff */
    s3_instruction(c, 0x004ed3f3u, 6u, 0xbf6ba00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba0u);  /* 004ed3f3 MOV ECX,dword ptr [0xbf6ba0] */
    s3_instruction(c, 0x004ed3f9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed3f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed3fau, 5u, 0xfffffb2ee8ull, 0x0ull);
    {   /* 004ed3fa CALL 0x4ecf2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed3ffu);
        CALL_FN(004ecf2d);
    }
    s3_verify_return(c, 0x004ed3ffu);
L_004ed3ff: ;
    s3_instruction(c, 0x004ed3ffu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed3ff MOV EAX,ESI */
    s3_instruction(c, 0x004ed401u, 1u, 0x5eull, 0x0ull);
    {   /* 004ed401 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed402u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed402 RET 0x4 */
}
void fn_004ed405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed405u, 1u, 0x56ull, 0x0ull);
    {   /* 004ed405 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed406u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ed406 MOV ESI,ECX */
    s3_instruction(c, 0x004ed408u, 5u, 0x79e8ull, 0x0ull);
    {   /* 004ed408 CALL 0x4ed486 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed40du);
        CALL_FN(004ed486);
    }
    s3_verify_return(c, 0x004ed40du);
    s3_instruction(c, 0x004ed40du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004ed40d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed412u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ed420; }  /* 004ed412 JE 0x4ed420 */
    s3_instruction(c, 0x004ed414u, 6u, 0xbf6b9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b9cu);  /* 004ed414 MOV ECX,dword ptr [0xbf6b9c] */
    s3_instruction(c, 0x004ed41au, 1u, 0x56ull, 0x0ull);
    {   /* 004ed41a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ed41bu, 5u, 0xfffffb79e8ull, 0x0ull);
    {   /* 004ed41b CALL 0x4ecf99 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ed420u);
        CALL_FN(004ecf99);
    }
    s3_verify_return(c, 0x004ed420u);
L_004ed420: ;
    s3_instruction(c, 0x004ed420u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ed420 MOV EAX,ESI */
    s3_instruction(c, 0x004ed422u, 1u, 0x5eull, 0x0ull);
    {   /* 004ed422 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ed423u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ed423 RET 0x4 */
}
void fn_004ed426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed426u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004ed426 MOV EAX,ECX */
    s3_instruction(c, 0x004ed428u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ed428 NEG EAX */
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
    s3_instruction(c, 0x004ed42au, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004ed42a LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004ed42du, 2u, 0xc01bull, 0x0ull);
    {   /* 004ed42d SBB EAX,EAX */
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
    s3_instruction(c, 0x004ed42fu, 2u, 0xc223ull, 0x0ull);
    {   /* 004ed42f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed431u, 6u, 0xaf33fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf33fcu));  /* 004ed431 MOV dword ptr [EAX],0xaf33fc */
    s3_instruction(c, 0x004ed437u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004ed437 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004ed43du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed43d RET */
}
void fn_004ed43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed43eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004ed43e MOV EAX,ECX */
    s3_instruction(c, 0x004ed440u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ed440 NEG EAX */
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
    s3_instruction(c, 0x004ed442u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004ed442 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004ed445u, 2u, 0xc01bull, 0x0ull);
    {   /* 004ed445 SBB EAX,EAX */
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
    s3_instruction(c, 0x004ed447u, 2u, 0xc223ull, 0x0ull);
    {   /* 004ed447 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed449u, 6u, 0xaf340800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3408u));  /* 004ed449 MOV dword ptr [EAX],0xaf3408 */
    s3_instruction(c, 0x004ed44fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004ed44f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004ed455u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed455 RET */
}
void fn_004ed456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed456u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004ed456 MOV EAX,ECX */
    s3_instruction(c, 0x004ed458u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ed458 NEG EAX */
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
    s3_instruction(c, 0x004ed45au, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004ed45a LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004ed45du, 2u, 0xc01bull, 0x0ull);
    {   /* 004ed45d SBB EAX,EAX */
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
    s3_instruction(c, 0x004ed45fu, 2u, 0xc223ull, 0x0ull);
    {   /* 004ed45f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed461u, 6u, 0xaf341400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3414u));  /* 004ed461 MOV dword ptr [EAX],0xaf3414 */
    s3_instruction(c, 0x004ed467u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004ed467 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004ed46du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed46d RET */
}
void fn_004ed46e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed46eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004ed46e MOV EAX,ECX */
    s3_instruction(c, 0x004ed470u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ed470 NEG EAX */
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
    s3_instruction(c, 0x004ed472u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004ed472 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004ed475u, 2u, 0xc01bull, 0x0ull);
    {   /* 004ed475 SBB EAX,EAX */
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
    s3_instruction(c, 0x004ed477u, 2u, 0xc223ull, 0x0ull);
    {   /* 004ed477 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed479u, 6u, 0xaf342000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3420u));  /* 004ed479 MOV dword ptr [EAX],0xaf3420 */
    s3_instruction(c, 0x004ed47fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004ed47f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004ed485u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed485 RET */
}
void fn_004ed486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ed486u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004ed486 MOV EAX,ECX */
    s3_instruction(c, 0x004ed488u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ed488 NEG EAX */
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
    s3_instruction(c, 0x004ed48au, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004ed48a LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004ed48du, 2u, 0xc01bull, 0x0ull);
    {   /* 004ed48d SBB EAX,EAX */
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
    s3_instruction(c, 0x004ed48fu, 2u, 0xc223ull, 0x0ull);
    {   /* 004ed48f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ed491u, 6u, 0xaf342c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf342cu));  /* 004ed491 MOV dword ptr [EAX],0xaf342c */
    s3_instruction(c, 0x004ed497u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004ed497 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004ed49du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ed49d RET */
}
