#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a6040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a6040u, 5u, 0xab7604b8ull, 0x0ull);
    c->r[0] = 0xab7604u;  /* 007a6040 MOV EAX,0xab7604 */
    s3_instruction(c, 0x007a6045u, 5u, 0x2bab4ee8ull, 0x0ull);
    {   /* 007a6045 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a604au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a604au);
    s3_instruction(c, 0x007a604au, 3u, 0x30ec83ull, 0x0ull);
    {   /* 007a604a SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x007a604du, 1u, 0x53ull, 0x0ull);
    {   /* 007a604d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a604eu, 1u, 0x56ull, 0x0ull);
    {   /* 007a604e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a604fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a604f MOV ESI,ECX */
    s3_instruction(c, 0x007a6051u, 1u, 0x57ull, 0x0ull);
    {   /* 007a6051 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6052u, 6u, 0x10cb6ffull, 0x0ull);
    {   /* 007a6052 PUSH dword ptr [ESI + 0x10c] */
        uint32_t v_ = rd32((c->r[6] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6058u, 6u, 0x104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x104u);  /* 007a6058 LEA EAX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x007a605eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a605e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a605fu, 5u, 0xffc704ffe8ull, 0x0ull);
    {   /* 007a605f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6064u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a6064u);
    s3_instruction(c, 0x007a6064u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a6064 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6066u, 1u, 0x59ull, 0x0ull);
    {   /* 007a6066 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a6067u, 1u, 0x59ull, 0x0ull);
    {   /* 007a6067 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a6068u, 6u, 0x2d4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a6342; }  /* 007a6068 JNE 0x7a6342 */
    s3_instruction(c, 0x007a606eu, 6u, 0xd48639ull, 0x0ull);
    {   /* 007a606e CMP dword ptr [ESI + 0xd4],EAX */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    s3_instruction(c, 0x007a6074u, 6u, 0x2c8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a6342; }  /* 007a6074 JNE 0x7a6342 */
    s3_instruction(c, 0x007a607au, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 007a607a MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007a607du, 2u, 0xff85ull, 0x0ull);
    {   /* 007a607d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a607fu, 6u, 0x19b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a6220; }  /* 007a607f JE 0x7a6220 */
    s3_instruction(c, 0x007a6085u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a6085 MOV ECX,EDI */
    s3_instruction(c, 0x007a6087u, 5u, 0xffecab7ae8ull, 0x0ull);
    {   /* 007a6087 CALL 0x670c06 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a608cu);
        recomp_call(c, 0x670c06u);
    }
    s3_verify_return(c, 0x007a608cu);
    s3_instruction(c, 0x007a608cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a608c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a608eu, 6u, 0x2ae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a6342; }  /* 007a608e JNE 0x7a6342 */
    s3_instruction(c, 0x007a6094u, 6u, 0x3288739ull, 0x0ull);
    {   /* 007a6094 CMP dword ptr [EDI + 0x328],EAX */
        uint32_t ad_ = (c->r[7] + 0x328u);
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
    s3_instruction(c, 0x007a609au, 6u, 0x2a2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a6342; }  /* 007a609a JNE 0x7a6342 */
    s3_instruction(c, 0x007a60a0u, 6u, 0x1888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x188u));  /* 007a60a0 MOV ECX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x007a60a6u, 3u, 0x1875ffull, 0x0ull);
    {   /* 007a60a6 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a60a9u, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 007a60a9 MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a60afu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007a60af MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007a60b2u, 5u, 0xffd83dc4e8ull, 0x0ull);
    {   /* 007a60b2 CALL 0x529e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a60b7u);
        recomp_call(c, 0x529e7bu);
    }
    s3_verify_return(c, 0x007a60b7u);
    s3_instruction(c, 0x007a60b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a60b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a60b9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a60b9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a60bcu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a60de; }  /* 007a60bc JE 0x7a60de */
    s3_instruction(c, 0x007a60beu, 4u, 0x1c7883ull, 0x0ull);
    {   /* 007a60be CMP dword ptr [EAX + 0x1c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x007a60c2u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a60de; }  /* 007a60c2 JE 0x7a60de */
    s3_instruction(c, 0x007a60c4u, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 007a60c4 PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a60cau, 6u, 0x1a0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1a0u);  /* 007a60ca LEA EAX,dword ptr [EDI + 0x1a0] */
    s3_instruction(c, 0x007a60d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a60d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a60d1u, 6u, 0x34308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3430u);  /* 007a60d1 LEA ECX,dword ptr [EBX + 0x3430] */
    s3_instruction(c, 0x007a60d7u, 5u, 0xfffed659e8ull, 0x0ull);
    {   /* 007a60d7 CALL 0x793735 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a60dcu);
        CALL_FN(00793735);
    }
    s3_verify_return(c, 0x007a60dcu);
    s3_instruction(c, 0x007a60dcu, 2u, 0x18ebull, 0x0ull);
    goto L_007a60f6;  /* 007a60dc JMP 0x7a60f6 */
L_007a60de: ;
    s3_instruction(c, 0x007a60deu, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 007a60de PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a60e4u, 6u, 0x1a0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1a0u);  /* 007a60e4 LEA EAX,dword ptr [EDI + 0x1a0] */
    s3_instruction(c, 0x007a60eau, 1u, 0x50ull, 0x0ull);
    {   /* 007a60ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a60ebu, 6u, 0x34308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3430u);  /* 007a60eb LEA ECX,dword ptr [EBX + 0x3430] */
    s3_instruction(c, 0x007a60f1u, 5u, 0xfffed591e8ull, 0x0ull);
    {   /* 007a60f1 CALL 0x793687 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a60f6u);
        CALL_FN(00793687);
    }
    s3_verify_return(c, 0x007a60f6u);
L_007a60f6: ;
    s3_instruction(c, 0x007a60f6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007a60f6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007a60f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a60f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a60fbu, 3u, 0xec4539ull, 0x0ull);
    {   /* 007a60fb CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007a60feu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 007a60fe MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x007a6101u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007a6101 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007a6104u, 6u, 0x116840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a6220; }  /* 007a6104 JE 0x7a6220 */
    s3_instruction(c, 0x007a610au, 2u, 0x16aull, 0x0ull);
    {   /* 007a610a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a610cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007a610c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a610fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a610f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6110u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a6110 MOV ECX,ESI */
    s3_instruction(c, 0x007a6112u, 5u, 0xffffd7bfe8ull, 0x0ull);
    {   /* 007a6112 CALL 0x7a38d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6117u);
        recomp_call(c, 0x7a38d6u);
    }
    s3_verify_return(c, 0x007a6117u);
    s3_instruction(c, 0x007a6117u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 007a6117 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a611au, 3u, 0xcc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffccu));  /* 007a611a MOV EBX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a611du, 2u, 0xd82bull, 0x0ull);
    {   /* 007a611d SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a611fu, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 007a611f MOV EDI,0xbedd38 */
    s3_instruction(c, 0x007a6124u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a6124 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a6127u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a6127 MOV ECX,EDI */
    s3_instruction(c, 0x007a6129u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a613c; }  /* 007a6129 JE 0x7a613c */
    s3_instruction(c, 0x007a612bu, 5u, 0xffc704bce8ull, 0x0ull);
    {   /* 007a612b CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6130u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a6130u);
    s3_instruction(c, 0x007a6130u, 2u, 0xd233ull, 0x0ull);
    {   /* 007a6130 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6132u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x7a6132u);  /* 007a6132 DIV EBX */
    s3_instruction(c, 0x007a6134u, 3u, 0xf05503ull, 0x0ull);
    {   /* 007a6134 ADD EDX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x007a6137u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 007a6137 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x007a613au, 2u, 0x8ebull, 0x0ull);
    goto L_007a6144;  /* 007a613a JMP 0x7a6144 */
L_007a613c: ;
    s3_instruction(c, 0x007a613cu, 5u, 0xffc704abe8ull, 0x0ull);
    {   /* 007a613c CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6141u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a6141u);
    s3_instruction(c, 0x007a6141u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a6141 MOV dword ptr [EBP + -0x10],EAX */
L_007a6144: ;
    s3_instruction(c, 0x007a6144u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 007a6144 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007a6147u, 3u, 0xd05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 007a6147 MOV EBX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a614au, 2u, 0xd82bull, 0x0ull);
    {   /* 007a614a SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a614cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a614c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a614fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a614f MOV ECX,EDI */
    s3_instruction(c, 0x007a6151u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a6163; }  /* 007a6151 JE 0x7a6163 */
    s3_instruction(c, 0x007a6153u, 5u, 0xffc70494e8ull, 0x0ull);
    {   /* 007a6153 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6158u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a6158u);
    s3_instruction(c, 0x007a6158u, 2u, 0xd233ull, 0x0ull);
    {   /* 007a6158 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a615au, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x7a615au);  /* 007a615a DIV EBX */
    s3_instruction(c, 0x007a615cu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 007a615c MOV EBX,EDX */
    s3_instruction(c, 0x007a615eu, 3u, 0xe85d03ull, 0x0ull);
    {   /* 007a615e ADD EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x007a6161u, 2u, 0x7ebull, 0x0ull);
    goto L_007a616a;  /* 007a6161 JMP 0x7a616a */
L_007a6163: ;
    s3_instruction(c, 0x007a6163u, 5u, 0xffc70484e8ull, 0x0ull);
    {   /* 007a6163 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6168u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a6168u);
    s3_instruction(c, 0x007a6168u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007a6168 MOV EBX,EAX */
L_007a616a: ;
    s3_instruction(c, 0x007a616au, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 007a616a MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a616du, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 007a616d PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6172u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a6172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6174u, 6u, 0x848739ull, 0x0ull);
    {   /* 007a6174 CMP dword ptr [EDI + 0x84],EAX */
        uint32_t ad_ = (c->r[7] + 0x84u);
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
    s3_instruction(c, 0x007a617au, 1u, 0x51ull, 0x0ull);
    {   /* 007a617a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a617bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a617b MOV ECX,ESP */
    s3_instruction(c, 0x007a617du, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a61af; }  /* 007a617d JE 0x7a61af */
    s3_instruction(c, 0x007a617fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007a617f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007a6182u, 1u, 0x50ull, 0x0ull);
    {   /* 007a6182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6183u, 5u, 0xffc8ca88e8ull, 0x0ull);
    {   /* 007a6183 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6188u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007a6188u);
    s3_instruction(c, 0x007a6188u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a6188 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a618au, 1u, 0x50ull, 0x0ull);
    {   /* 007a618a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a618bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a618b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a618cu, 1u, 0x51ull, 0x0ull);
    {   /* 007a618c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a618du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007a618d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007a6190u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007a6190 MOV EAX,ESP */
    s3_instruction(c, 0x007a6192u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a6192 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a6195u, 1u, 0x50ull, 0x0ull);
    {   /* 007a6195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6196u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a6196 MOV ECX,ESI */
    s3_instruction(c, 0x007a6198u, 5u, 0xffec13e6e8ull, 0x0ull);
    {   /* 007a6198 CALL 0x667583 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a619du);
        recomp_call(c, 0x667583u);
    }
    s3_verify_return(c, 0x007a619du);
    s3_instruction(c, 0x007a619du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a619d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a61a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a61a1 MOV ECX,ESI */
    s3_instruction(c, 0x007a61a3u, 5u, 0xffffd7d8e8ull, 0x0ull);
    {   /* 007a61a3 CALL 0x7a3980 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61a8u);
        recomp_call(c, 0x7a3980u);
    }
    s3_verify_return(c, 0x007a61a8u);
    s3_instruction(c, 0x007a61a8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a61a8 NEG EAX */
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
    s3_instruction(c, 0x007a61aau, 2u, 0xc01bull, 0x0ull);
    {   /* 007a61aa SBB EAX,EAX */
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
    s3_instruction(c, 0x007a61acu, 1u, 0x40ull, 0x0ull);
    {   /* 007a61ac INC EAX */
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
    s3_instruction(c, 0x007a61adu, 2u, 0x2debull, 0x0ull);
    goto L_007a61dc;  /* 007a61ad JMP 0x7a61dc */
L_007a61af: ;
    s3_instruction(c, 0x007a61afu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007a61af MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007a61b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007a61b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61b3u, 5u, 0xffc8ca58e8ull, 0x0ull);
    {   /* 007a61b3 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61b8u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007a61b8u);
    s3_instruction(c, 0x007a61b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007a61b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61b9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a61b9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61bcu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007a61bc MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a61c3u, 1u, 0x51ull, 0x0ull);
    {   /* 007a61c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61c4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a61c4 MOV ECX,ESP */
    s3_instruction(c, 0x007a61c6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a61c6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a61c9u, 2u, 0x6aull, 0x0ull);
    {   /* 007a61c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61cbu, 5u, 0xffc8ca0de8ull, 0x0ull);
    {   /* 007a61cb CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61d0u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007a61d0u);
    s3_instruction(c, 0x007a61d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a61d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a61d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a61d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a61d6u, 3u, 0x1c4539ull, 0x0ull);
    {   /* 007a61d6 CMP dword ptr [EBP + 0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x007a61d9u, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 007a61d9 SETG AL */
L_007a61dc: ;
    s3_instruction(c, 0x007a61dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007a61dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61ddu, 3u, 0x784f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x78u);  /* 007a61dd LEA ECX,dword ptr [EDI + 0x78] */
    s3_instruction(c, 0x007a61e0u, 5u, 0xffc6513ae8ull, 0x0ull);
    {   /* 007a61e0 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61e5u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x007a61e5u);
    s3_instruction(c, 0x007a61e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a61e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61e6u, 5u, 0xffc8cad1e8ull, 0x0ull);
    {   /* 007a61e6 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61ebu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007a61ebu);
    s3_instruction(c, 0x007a61ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a61eb MOV ECX,EAX */
    s3_instruction(c, 0x007a61edu, 5u, 0xffc9355ee8ull, 0x0ull);
    {   /* 007a61ed CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a61f2u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x007a61f2u);
    s3_instruction(c, 0x007a61f2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007a61f2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a61f5u, 3u, 0x1470ffull, 0x0ull);
    {   /* 007a61f5 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61f8u, 3u, 0xcc083ull, 0x0ull);
    {   /* 007a61f8 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007a61fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a61fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a61fcu, 5u, 0xffd41f51e8ull, 0x0ull);
    {   /* 007a61fc CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6201u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a6201u);
    s3_instruction(c, 0x007a6201u, 1u, 0x53ull, 0x0ull);
    {   /* 007a6201 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6202u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a6202 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6205u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a6205 MOV EDI,EAX */
    s3_instruction(c, 0x007a6207u, 5u, 0x1e32e7e8ull, 0x0ull);
    {   /* 007a6207 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a620cu);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x007a620cu);
    s3_instruction(c, 0x007a620cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a620c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a620du, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 007a620d MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007a6210u, 3u, 0xbc083ull, 0x0ull);
    {   /* 007a6210 ADD EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x007a6213u, 1u, 0x50ull, 0x0ull);
    {   /* 007a6213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6214u, 1u, 0x57ull, 0x0ull);
    {   /* 007a6214 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6215u, 5u, 0x1e3987e8ull, 0x0ull);
    {   /* 007a6215 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a621au);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x007a621au);
    s3_instruction(c, 0x007a621au, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 007a621a MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007a621du, 3u, 0x1cc483ull, 0x0ull);
    {   /* 007a621d ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
L_007a6220: ;
    s3_instruction(c, 0x007a6220u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007a6220 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a6223u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007a6223 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6225u, 6u, 0x104968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x104u);  /* 007a6225 LEA EDX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x007a622bu, 5u, 0xfffffa24b9ull, 0x0ull);
    c->r[1] = 0xfffffa24u;  /* 007a622b MOV ECX,0xfffffa24 */
    s3_instruction(c, 0x007a6230u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a6237; }  /* 007a6230 JLE 0x7a6237 */
    s3_instruction(c, 0x007a6232u, 5u, 0x5dcb9ull, 0x0ull);
    c->r[1] = 0x5dcu;  /* 007a6232 MOV ECX,0x5dc */
L_007a6237: ;
    s3_instruction(c, 0x007a6237u, 5u, 0xffc70375e8ull, 0x0ull);
    {   /* 007a6237 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a623cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a623cu);
    s3_instruction(c, 0x007a623cu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 007a623c CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x007a6240u, 6u, 0x10c8689ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 007a6240 MOV dword ptr [ESI + 0x10c],EAX */
    s3_instruction(c, 0x007a6246u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a624e; }  /* 007a6246 JNE 0x7a624e */
    s3_instruction(c, 0x007a6248u, 4u, 0x107d83ull, 0x0ull);
    {   /* 007a6248 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007a624cu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a6272; }  /* 007a624c JE 0x7a6272 */
L_007a624e: ;
    s3_instruction(c, 0x007a624eu, 6u, 0x14c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14cu));  /* 007a624e MOV ECX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x007a6254u, 3u, 0x1045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 007a6254 FILD dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007a6257u, 1u, 0x51ull, 0x0ull);
    {   /* 007a6257 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6258u, 1u, 0x51ull, 0x0ull);
    {   /* 007a6258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6259u, 3u, 0x241cddull, 0x0ull);
    {   /* 007a6259 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a625cu, 1u, 0x51ull, 0x0ull);
    {   /* 007a625c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a625du, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 007a625d FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007a6260u, 1u, 0x51ull, 0x0ull);
    {   /* 007a6260 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6261u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 007a6261 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x007a6264u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007a6264 NEG ECX */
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
    s3_instruction(c, 0x007a6266u, 2u, 0xc91bull, 0x0ull);
    {   /* 007a6266 SBB ECX,ECX */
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
    s3_instruction(c, 0x007a6268u, 3u, 0x241cddull, 0x0ull);
    {   /* 007a6268 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a626bu, 2u, 0xc823ull, 0x0ull);
    {   /* 007a626b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a626du, 5u, 0xe1e8ull, 0x0ull);
    {   /* 007a626d CALL 0x7a6353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6272u);
        recomp_call(c, 0x7a6353u);
    }
    s3_verify_return(c, 0x007a6272u);
L_007a6272: ;
    s3_instruction(c, 0x007a6272u, 1u, 0x53ull, 0x0ull);
    {   /* 007a6272 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6273u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a6273 MOV ECX,ESI */
    s3_instruction(c, 0x007a6275u, 5u, 0xe6ce8ull, 0x0ull);
    {   /* 007a6275 CALL 0x7a70e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a627au);
        recomp_call(c, 0x7a70e6u);
    }
    s3_verify_return(c, 0x007a627au);
    s3_instruction(c, 0x007a627au, 5u, 0xb168ull, 0x0ull);
    {   /* 007a627a PUSH 0xb1 */
        uint32_t v_ = 0xb1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a627fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a627f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a6282u, 5u, 0xfff46747e8ull, 0x0ull);
    {   /* 007a6282 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6287u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007a6287u);
    s3_instruction(c, 0x007a6287u, 6u, 0xacb6ffull, 0x0ull);
    {   /* 007a6287 PUSH dword ptr [ESI + 0xac] */
        uint32_t v_ = rd32((c->r[6] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a628du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a628d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a6290u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007a6290 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007a6297u, 5u, 0xffc6030ae8ull, 0x0ull);
    {   /* 007a6297 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a629cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a629cu);
    s3_instruction(c, 0x007a629cu, 2u, 0xff85ull, 0x0ull);
    {   /* 007a629c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a629eu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a62b8; }  /* 007a629e JNE 0x7a62b8 */
    s3_instruction(c, 0x007a62a0u, 5u, 0xfe68ull, 0x0ull);
    {   /* 007a62a0 PUSH 0xfe */
        uint32_t v_ = 0xfeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62a5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62a5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62a8u, 5u, 0xffc6029ce8ull, 0x0ull);
    {   /* 007a62a8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62adu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a62adu);
    s3_instruction(c, 0x007a62adu, 1u, 0x53ull, 0x0ull);
    {   /* 007a62ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62aeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62ae LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62b1u, 5u, 0xffc602f0e8ull, 0x0ull);
    {   /* 007a62b1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62b6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a62b6u);
    s3_instruction(c, 0x007a62b6u, 2u, 0x41ebull, 0x0ull);
    goto L_007a62f9;  /* 007a62b6 JMP 0x7a62f9 */
L_007a62b8: ;
    s3_instruction(c, 0x007a62b8u, 3u, 0x1875ffull, 0x0ull);
    {   /* 007a62b8 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62bbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62bb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62beu, 5u, 0xffc60286e8ull, 0x0ull);
    {   /* 007a62be CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62c3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a62c3u);
    s3_instruction(c, 0x007a62c3u, 1u, 0x53ull, 0x0ull);
    {   /* 007a62c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62c7u, 5u, 0xffc602dae8ull, 0x0ull);
    {   /* 007a62c7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62ccu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a62ccu);
    s3_instruction(c, 0x007a62ccu, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 007a62cc MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x007a62d2u, 3u, 0x1470ffull, 0x0ull);
    {   /* 007a62d2 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62d5u, 3u, 0xcc083ull, 0x0ull);
    {   /* 007a62d5 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007a62d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a62d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62d9u, 5u, 0xffd41e74e8ull, 0x0ull);
    {   /* 007a62d9 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62deu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a62deu);
    s3_instruction(c, 0x007a62deu, 1u, 0x59ull, 0x0ull);
    {   /* 007a62de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a62dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007a62df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a62e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a62e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62e1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62e1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62e4u, 5u, 0xffc602bde8ull, 0x0ull);
    {   /* 007a62e4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62e9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a62e9u);
    s3_instruction(c, 0x007a62e9u, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 007a62e9 CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x007a62edu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a62ed LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a62f0u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007a62f0 SETL AL */
    s3_instruction(c, 0x007a62f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a62f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a62f4u, 5u, 0xffc60250e8ull, 0x0ull);
    {   /* 007a62f4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a62f9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a62f9u);
L_007a62f9: ;
    s3_instruction(c, 0x007a62f9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007a62f9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007a62ffu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007a62ff LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a6302u, 1u, 0x50ull, 0x0ull);
    {   /* 007a6302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6303u, 5u, 0xffcf0073e8ull, 0x0ull);
    {   /* 007a6303 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6308u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007a6308u);
    s3_instruction(c, 0x007a6308u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007a6308 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a630au, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a6336; }  /* 007a630a JE 0x7a6336 */
    s3_instruction(c, 0x007a630cu, 2u, 0xc6aull, 0x0ull);
    {   /* 007a630c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a630eu, 6u, 0xe8968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xe8u);  /* 007a630e LEA EDX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007a6314u, 1u, 0x59ull, 0x0ull);
    {   /* 007a6314 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a6315u, 5u, 0xffc70297e8ull, 0x0ull);
    {   /* 007a6315 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a631au);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a631au);
    s3_instruction(c, 0x007a631au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a631a MOV ECX,ESI */
    s3_instruction(c, 0x007a631cu, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 007a631c MOV dword ptr [ESI + 0xf0],EAX */
    s3_instruction(c, 0x007a6322u, 5u, 0xffffd7a4e8ull, 0x0ull);
    {   /* 007a6322 CALL 0x7a3acb */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6327u);
        recomp_call(c, 0x7a3acbu);
    }
    s3_verify_return(c, 0x007a6327u);
    s3_instruction(c, 0x007a6327u, 2u, 0x306aull, 0x0ull);
    {   /* 007a6327 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a6329u, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 007a6329 PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a632fu, 5u, 0x1e33f5e8ull, 0x0ull);
    {   /* 007a632f CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6334u);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x007a6334u);
    s3_instruction(c, 0x007a6334u, 1u, 0x59ull, 0x0ull);
    {   /* 007a6334 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a6335u, 1u, 0x59ull, 0x0ull);
    {   /* 007a6335 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007a6336: ;
    s3_instruction(c, 0x007a6336u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a6336 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a633au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007a633a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007a633du, 5u, 0xffc829afe8ull, 0x0ull);
    {   /* 007a633d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a6342u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007a6342u);
L_007a6342: ;
    s3_instruction(c, 0x007a6342u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a6342 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a6345u, 1u, 0x5full, 0x0ull);
    {   /* 007a6345 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a6346u, 1u, 0x5eull, 0x0ull);
    {   /* 007a6346 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a6347u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a6347 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a634eu, 1u, 0x5bull, 0x0ull);
    {   /* 007a634e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a634fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a634f LEAVE */
    s3_instruction(c, 0x007a6350u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007a6350 RET 0x18 */
}
