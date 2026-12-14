#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e0b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b04u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008e0b04 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008e0b08u, 2u, 0x30ffull, 0x0ull);
    {   /* 008e0b08 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b0au, 5u, 0xffb47c03e8ull, 0x0ull);
    {   /* 008e0b0a CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0b0fu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x008e0b0fu);
    s3_instruction(c, 0x008e0b0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008e0b0f RET 0x4 */
}
void fn_008e0b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b12u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e0b12 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e0b14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008e0b14 RET */
}
void fn_008e0f29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0f29u, 1u, 0x56ull, 0x0ull);
    {   /* 008e0f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f2au, 2u, 0xff6aull, 0x0ull);
    {   /* 008e0f2a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f2cu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 008e0f2c PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f30u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e0f30 MOV ESI,ECX */
    s3_instruction(c, 0x008e0f32u, 5u, 0xffbaeccce8ull, 0x0ull);
    {   /* 008e0f32 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0f37u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008e0f37u);
    s3_instruction(c, 0x008e0f37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008e0f37 MOV EAX,ESI */
    s3_instruction(c, 0x008e0f39u, 1u, 0x5eull, 0x0ull);
    {   /* 008e0f39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e0f3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008e0f3a RET 0x4 */
}
void fn_008e0f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0f49u, 5u, 0xad34efb8ull, 0x0ull);
    c->r[0] = 0xad34efu;  /* 008e0f49 MOV EAX,0xad34ef */
    s3_instruction(c, 0x008e0f4eu, 5u, 0x17fc45e8ull, 0x0ull);
    {   /* 008e0f4e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0f53u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008e0f53u);
    s3_instruction(c, 0x008e0f53u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 008e0f53 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x008e0f56u, 1u, 0x53ull, 0x0ull);
    {   /* 008e0f56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f57u, 1u, 0x56ull, 0x0ull);
    {   /* 008e0f57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f58u, 2u, 0xf633ull, 0x0ull);
    {   /* 008e0f58 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0f5au, 1u, 0x57ull, 0x0ull);
    {   /* 008e0f5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f5bu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 008e0f5b MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x008e0f5eu, 2u, 0x16aull, 0x0ull);
    {   /* 008e0f5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f60u, 1u, 0x5bull, 0x0ull);
    {   /* 008e0f60 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008e0f61u, 1u, 0x56ull, 0x0ull);
    {   /* 008e0f61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f62u, 2u, 0x3a6aull, 0x0ull);
    {   /* 008e0f62 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008e0f64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e0f67u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008e0f67 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008e0f6au, 5u, 0xffd4b067e8ull, 0x0ull);
    {   /* 008e0f6a CALL 0x62bfd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0f6fu);
        recomp_call(c, 0x62bfd6u);
    }
    s3_verify_return(c, 0x008e0f6fu);
    s3_instruction(c, 0x008e0f6fu, 2u, 0xc63bull, 0x0ull);
    {   /* 008e0f6f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0f71u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008e0f71 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008e0f74u, 2u, 0x297dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008e0f9f; }  /* 008e0f74 JGE 0x8e0f9f */
    s3_instruction(c, 0x008e0f76u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008e0f76 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008e0f79u, 2u, 0xff6aull, 0x0ull);
    {   /* 008e0f79 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f7bu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 008e0f7b PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0f80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008e0f80 MOV ECX,EDI */
    s3_instruction(c, 0x008e0f82u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 008e0f82 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x008e0f84u, 5u, 0xffbaec7ae8ull, 0x0ull);
    {   /* 008e0f84 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0f89u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008e0f89u);
    s3_instruction(c, 0x008e0f89u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008e0f89 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008e0f8cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008e0f8c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0f90u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008e0f90 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e0f93u, 5u, 0xffb216c6e8ull, 0x0ull);
    {   /* 008e0f93 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0f98u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008e0f98u);
    s3_instruction(c, 0x008e0f98u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008e0f98 MOV EAX,EDI */
    s3_instruction(c, 0x008e0f9au, 5u, 0xb4e9ull, 0x0ull);
    goto L_008e1053;  /* 008e0f9a JMP 0x8e1053 */
L_008e0f9f: ;
    s3_instruction(c, 0x008e0f9fu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 008e0f9f OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0fa2u, 1u, 0x57ull, 0x0ull);
    {   /* 008e0fa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fa3u, 5u, 0xaf24ac68ull, 0x0ull);
    {   /* 008e0fa3 PUSH 0xaf24ac */
        uint32_t v_ = 0xaf24acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fa8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008e0fa8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e0fabu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008e0fab MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008e0faeu, 5u, 0xffbaec50e8ull, 0x0ull);
    {   /* 008e0fae CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0fb3u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008e0fb3u);
    s3_instruction(c, 0x008e0fb3u, 2u, 0x26aull, 0x0ull);
    {   /* 008e0fb3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fb5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008e0fb5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008e0fb8u, 1u, 0x50ull, 0x0ull);
    {   /* 008e0fb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fb9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008e0fb9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e0fbcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008e0fbc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008e0fc0u, 5u, 0xffbadc76e8ull, 0x0ull);
    {   /* 008e0fc0 CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0fc5u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x008e0fc5u);
    s3_instruction(c, 0x008e0fc5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008e0fc5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e0fc8u, 1u, 0x51ull, 0x0ull);
    {   /* 008e0fc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008e0fc9 MOV ECX,EAX */
    s3_instruction(c, 0x008e0fcbu, 5u, 0xffd50efde8ull, 0x0ull);
    {   /* 008e0fcb CALL 0x631ecd */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0fd0u);
        recomp_call(c, 0x631ecdu);
    }
    s3_verify_return(c, 0x008e0fd0u);
    s3_instruction(c, 0x008e0fd0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008e0fd0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008e0fd3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008e0fd3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008e0fd6u, 5u, 0xffb21683e8ull, 0x0ull);
    {   /* 008e0fd6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0fdbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008e0fdbu);
    s3_instruction(c, 0x008e0fdbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008e0fdb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e0fdeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008e0fde MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008e0fe1u, 5u, 0xffb21678e8ull, 0x0ull);
    {   /* 008e0fe1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0fe6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008e0fe6u);
    s3_instruction(c, 0x008e0fe6u, 3u, 0xe07539ull, 0x0ull);
    {   /* 008e0fe6 CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x008e0fe9u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e1000; }  /* 008e0fe9 JE 0x8e1000 */
    s3_instruction(c, 0x008e0febu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008e0feb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008e0feeu, 1u, 0x57ull, 0x0ull);
    {   /* 008e0fee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0fefu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 008e0fef PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0ff4u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 008e0ff4 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x008e0ff6u, 5u, 0xffbaec08e8ull, 0x0ull);
    {   /* 008e0ff6 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0ffbu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008e0ffbu);
    s3_instruction(c, 0x008e0ffbu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008e0ffb MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008e0ffeu, 2u, 0x44ebull, 0x0ull);
    goto L_008e1044;  /* 008e0ffe JMP 0x8e1044 */
L_008e1000: ;
    s3_instruction(c, 0x008e1000u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008e1000 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008e1003u, 1u, 0x48ull, 0x0ull);
    {   /* 008e1003 DEC EAX */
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
    s3_instruction(c, 0x008e1004u, 1u, 0x50ull, 0x0ull);
    {   /* 008e1004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e1005u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008e1005 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e1008u, 1u, 0x50ull, 0x0ull);
    {   /* 008e1008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e1009u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008e1009 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e100cu, 5u, 0xffbadc2ae8ull, 0x0ull);
    {   /* 008e100c CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x8e1011u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x008e1011u);
    s3_instruction(c, 0x008e1011u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008e1011 MOV byte ptr [EBP + -0x4],0x3 */
L_008e1015: ;
    s3_instruction(c, 0x008e1015u, 1u, 0x56ull, 0x0ull);
    {   /* 008e1015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e1016u, 2u, 0x206aull, 0x0ull);
    {   /* 008e1016 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e1018u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e1018 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e101bu, 5u, 0xffd4afb6e8ull, 0x0ull);
    {   /* 008e101b CALL 0x62bfd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e1020u);
        recomp_call(c, 0x62bfd6u);
    }
    s3_verify_return(c, 0x008e1020u);
    s3_instruction(c, 0x008e1020u, 2u, 0xc73bull, 0x0ull);
    {   /* 008e1020 CMP EAX,EDI */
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
    s3_instruction(c, 0x008e1022u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e1029; }  /* 008e1022 JE 0x8e1029 */
    s3_instruction(c, 0x008e1024u, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 008e1024 LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x008e1027u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008e1015;  /* 008e1027 JMP 0x8e1015 */
L_008e1029: ;
    s3_instruction(c, 0x008e1029u, 1u, 0x57ull, 0x0ull);
    {   /* 008e1029 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e102au, 1u, 0x56ull, 0x0ull);
    {   /* 008e102a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e102bu, 3u, 0x875ffull, 0x0ull);
    {   /* 008e102b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e102eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e102e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e1031u, 5u, 0xffbadd90e8ull, 0x0ull);
    {   /* 008e1031 CALL 0x48edc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e1036u);
        recomp_call(c, 0x48edc6u);
    }
    s3_verify_return(c, 0x008e1036u);
    s3_instruction(c, 0x008e1036u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e1036 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e1039u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008e1039 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008e103cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008e103c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008e103fu, 5u, 0xffb2161ae8ull, 0x0ull);
    {   /* 008e103f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e1044u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008e1044u);
L_008e1044: ;
    s3_instruction(c, 0x008e1044u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008e1044 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e1048u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008e1048 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e104bu, 5u, 0xffb2160ee8ull, 0x0ull);
    {   /* 008e104b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8e1050u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008e1050u);
    s3_instruction(c, 0x008e1050u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008e1050 MOV EAX,dword ptr [EBP + 0x8] */
L_008e1053: ;
    s3_instruction(c, 0x008e1053u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008e1053 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008e1056u, 1u, 0x5full, 0x0ull);
    {   /* 008e1056 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008e1057u, 1u, 0x5eull, 0x0ull);
    {   /* 008e1057 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e1058u, 1u, 0x5bull, 0x0ull);
    {   /* 008e1058 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008e1059u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008e1059 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008e1060u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008e1060 LEAVE */
    s3_instruction(c, 0x008e1061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008e1061 RET */
}
