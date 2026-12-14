#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00882932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882932u, 1u, 0x56ull, 0x0ull);
    {   /* 00882932 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882933u, 1u, 0x57ull, 0x0ull);
    {   /* 00882933 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882934u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00882934 MOV EDI,ECX */
L_00882936: ;
    s3_instruction(c, 0x00882936u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00882936 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0088293cu, 5u, 0xffe9b5c4e8ull, 0x0ull);
    {   /* 0088293c CALL 0x71df05 */
        c->r[4] -= 4; wr32(c->r[4], 0x882941u);
        CALL_FN(0071df05);
    }
    s3_verify_return(c, 0x00882941u);
    s3_instruction(c, 0x00882941u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00882941 MOV ESI,EAX */
    s3_instruction(c, 0x00882943u, 3u, 0xf68566ull, 0x0ull);
    {   /* 00882943 TEST SI,SI */
        uint32_t r_ = ((uint16_t)c->r[6] & (uint16_t)c->r[6]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882946u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882964; }  /* 00882946 JE 0x882964 */
    s3_instruction(c, 0x00882948u, 1u, 0x56ull, 0x0ull);
    {   /* 00882948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882949u, 2u, 0x16aull, 0x0ull);
    {   /* 00882949 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088294bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088294b MOV ECX,EDI */
    s3_instruction(c, 0x0088294du, 5u, 0x1dce8ull, 0x0ull);
    {   /* 0088294d CALL 0x882b2e */
        c->r[4] -= 4; wr32(c->r[4], 0x882952u);
        recomp_call(c, 0x882b2eu);
    }
    s3_verify_return(c, 0x00882952u);
    s3_instruction(c, 0x00882952u, 2u, 0xc085ull, 0x0ull);
    {   /* 00882952 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882954u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882968; }  /* 00882954 JNE 0x882968 */
    s3_instruction(c, 0x00882956u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00882956 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0088295cu, 1u, 0x56ull, 0x0ull);
    {   /* 0088295c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088295du, 5u, 0xffe9b5bae8ull, 0x0ull);
    {   /* 0088295d CALL 0x71df1c */
        c->r[4] -= 4; wr32(c->r[4], 0x882962u);
        recomp_call(c, 0x71df1cu);
    }
    s3_verify_return(c, 0x00882962u);
    s3_instruction(c, 0x00882962u, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00882936;  /* 00882962 JMP 0x882936 */
L_00882964: ;
    s3_instruction(c, 0x00882964u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882964 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882966u, 2u, 0x3ebull, 0x0ull);
    goto L_0088296b;  /* 00882966 JMP 0x88296b */
L_00882968: ;
    s3_instruction(c, 0x00882968u, 2u, 0x16aull, 0x0ull);
    {   /* 00882968 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088296au, 1u, 0x58ull, 0x0ull);
    {   /* 0088296a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0088296b: ;
    s3_instruction(c, 0x0088296bu, 1u, 0x5full, 0x0ull);
    {   /* 0088296b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088296cu, 1u, 0x5eull, 0x0ull);
    {   /* 0088296c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088296du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088296d RET */
}
void fn_0088296e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088296eu, 7u, 0x5a4818b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[1] + 0x5a4u))) & 0xffffu);  /* 0088296e MOV AX,word ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x00882975u, 1u, 0x50ull, 0x0ull);
    {   /* 00882975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882976u, 2u, 0x16aull, 0x0ull);
    {   /* 00882976 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882978u, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 00882978 CALL 0x882b2e */
        c->r[4] -= 4; wr32(c->r[4], 0x88297du);
        recomp_call(c, 0x882b2eu);
    }
    s3_verify_return(c, 0x0088297du);
    s3_instruction(c, 0x0088297du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088297d RET */
}
void fn_0088297e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088297eu, 5u, 0xacaa38b8ull, 0x0ull);
    c->r[0] = 0xacaa38u;  /* 0088297e MOV EAX,0xacaa38 */
    s3_instruction(c, 0x00882983u, 5u, 0x1de210e8ull, 0x0ull);
    {   /* 00882983 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x882988u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00882988u);
    s3_instruction(c, 0x00882988u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00882988 SUB ESP,0xc */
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
    s3_instruction(c, 0x0088298bu, 1u, 0x53ull, 0x0ull);
    {   /* 0088298b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088298cu, 1u, 0x56ull, 0x0ull);
    {   /* 0088298c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088298du, 1u, 0x57ull, 0x0ull);
    {   /* 0088298d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088298eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088298e MOV ESI,ECX */
    s3_instruction(c, 0x00882990u, 2u, 0xff33ull, 0x0ull);
    {   /* 00882990 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882992u, 6u, 0x5c0be39ull, 0x0ull);
    {   /* 00882992 CMP dword ptr [ESI + 0x5c0],EDI */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x00882998u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008829a6; }  /* 00882998 JE 0x8829a6 */
    s3_instruction(c, 0x0088299au, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 0088299a MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x008829a0u, 1u, 0x57ull, 0x0ull);
    {   /* 008829a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008829a1u, 5u, 0xffc5bafbe8ull, 0x0ull);
    {   /* 008829a1 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8829a6u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x008829a6u);
L_008829a6: ;
    s3_instruction(c, 0x008829a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008829a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008829a8: ;
    s3_instruction(c, 0x008829a8u, 6u, 0x604868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x604u));  /* 008829a8 MOV EAX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x008829aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 008829ae CMP EAX,EDI */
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
    s3_instruction(c, 0x008829b0u, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00882a5e; }  /* 008829b0 JE 0x882a5e */
    s3_instruction(c, 0x008829b6u, 3u, 0xfc583bull, 0x0ull);
    {   /* 008829b6 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008829b9u, 6u, 0x9f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00882a5e; }  /* 008829b9 JAE 0x882a5e */
    s3_instruction(c, 0x008829bfu, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 008829bf LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x008829c2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008829c2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008829c5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008829c5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008829c8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008829c8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008829cbu, 5u, 0x6364e8ull, 0x0ull);
    {   /* 008829cb CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x8829d0u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x008829d0u);
    s3_instruction(c, 0x008829d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008829d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008829d3u, 1u, 0x51ull, 0x0ull);
    {   /* 008829d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008829d4u, 1u, 0x51ull, 0x0ull);
    {   /* 008829d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008829d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008829d5 MOV ECX,ESP */
    s3_instruction(c, 0x008829d7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008829d7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008829dau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008829da MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008829ddu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 008829dd MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x008829e0u, 5u, 0x634fe8ull, 0x0ull);
    {   /* 008829e0 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x8829e5u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x008829e5u);
    s3_instruction(c, 0x008829e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008829e5 MOV ECX,ESI */
    s3_instruction(c, 0x008829e7u, 5u, 0x45ae8ull, 0x0ull);
    {   /* 008829e7 CALL 0x882e46 */
        c->r[4] -= 4; wr32(c->r[4], 0x8829ecu);
        recomp_call(c, 0x882e46u);
    }
    s3_verify_return(c, 0x008829ecu);
    s3_instruction(c, 0x008829ecu, 2u, 0xc73bull, 0x0ull);
    {   /* 008829ec CMP EAX,EDI */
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
    s3_instruction(c, 0x008829eeu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882a1a; }  /* 008829ee JNE 0x882a1a */
    s3_instruction(c, 0x008829f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008829f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008829f2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008829f2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008829f5u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 008829f5 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x008829f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008829f8 MOV ECX,ESI */
    s3_instruction(c, 0x008829fau, 1u, 0x50ull, 0x0ull);
    {   /* 008829fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008829fbu, 5u, 0x499e8ull, 0x0ull);
    {   /* 008829fb CALL 0x882e99 */
        c->r[4] -= 4; wr32(c->r[4], 0x882a00u);
        CALL_FN(00882e99);
    }
    s3_verify_return(c, 0x00882a00u);
    s3_instruction(c, 0x00882a00u, 2u, 0xc085ull, 0x0ull);
    {   /* 00882a00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a02u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882a1a; }  /* 00882a02 JNE 0x882a1a */
    s3_instruction(c, 0x00882a04u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00882a04 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00882a07u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882a35; }  /* 00882a07 JE 0x882a35 */
    s3_instruction(c, 0x00882a09u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00882a09 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00882a0cu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00882a0c MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00882a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00882a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a10u, 5u, 0x55be8ull, 0x0ull);
    {   /* 00882a10 CALL 0x882f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x882a15u);
        recomp_call(c, 0x882f70u);
    }
    s3_verify_return(c, 0x00882a15u);
    s3_instruction(c, 0x00882a15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00882a15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a17u, 1u, 0x59ull, 0x0ull);
    {   /* 00882a17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00882a18u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882a35; }  /* 00882a18 JE 0x882a35 */
L_00882a1a: ;
    s3_instruction(c, 0x00882a1au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882a1a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a1eu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00882a1e CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x00882a21u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882a2f; }  /* 00882a21 JE 0x882a2f */
    s3_instruction(c, 0x00882a23u, 1u, 0x57ull, 0x0ull);
    {   /* 00882a23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00882a24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882a27u, 5u, 0x63b7e8ull, 0x0ull);
    {   /* 00882a27 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882a2cu);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882a2cu);
    s3_instruction(c, 0x00882a2cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00882a2c MOV dword ptr [EBP + -0x14],EDI */
L_00882a2f: ;
    s3_instruction(c, 0x00882a2fu, 1u, 0x43ull, 0x0ull);
    {   /* 00882a2f INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a30u, 5u, 0xffffff73e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008829a8;  /* 00882a30 JMP 0x8829a8 */
L_00882a35: ;
    s3_instruction(c, 0x00882a35u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882a35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a37u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00882a37 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00882a3au, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00882a3a MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00882a3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882a3d MOV ECX,ESI */
    s3_instruction(c, 0x00882a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00882a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a40u, 1u, 0x57ull, 0x0ull);
    {   /* 00882a40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a41u, 5u, 0xe8e8ull, 0x0ull);
    {   /* 00882a41 CALL 0x882b2e */
        c->r[4] -= 4; wr32(c->r[4], 0x882a46u);
        recomp_call(c, 0x882b2eu);
    }
    s3_verify_return(c, 0x00882a46u);
    s3_instruction(c, 0x00882a46u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882a46 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a4au, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00882a4a CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x00882a4du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00882a4d MOV ESI,EAX */
    s3_instruction(c, 0x00882a4fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882a5a; }  /* 00882a4f JE 0x882a5a */
    s3_instruction(c, 0x00882a51u, 1u, 0x57ull, 0x0ull);
    {   /* 00882a51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a52u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00882a52 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882a55u, 5u, 0x6389e8ull, 0x0ull);
    {   /* 00882a55 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882a5au);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882a5au);
L_00882a5a: ;
    s3_instruction(c, 0x00882a5au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00882a5a MOV EAX,ESI */
    s3_instruction(c, 0x00882a5cu, 2u, 0x2ebull, 0x0ull);
    goto L_00882a60;  /* 00882a5c JMP 0x882a60 */
L_00882a5e: ;
    s3_instruction(c, 0x00882a5eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00882a5e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00882a60: ;
    s3_instruction(c, 0x00882a60u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00882a60 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00882a63u, 1u, 0x5full, 0x0ull);
    {   /* 00882a63 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882a64u, 1u, 0x5eull, 0x0ull);
    {   /* 00882a64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882a65u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00882a65 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00882a6cu, 1u, 0x5bull, 0x0ull);
    {   /* 00882a6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00882a6du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882a6d LEAVE */
    s3_instruction(c, 0x00882a6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00882a6e RET 0x4 */
}
void fn_00882a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882a71u, 5u, 0xacaa4cb8ull, 0x0ull);
    c->r[0] = 0xacaa4cu;  /* 00882a71 MOV EAX,0xacaa4c */
    s3_instruction(c, 0x00882a76u, 5u, 0x1de11de8ull, 0x0ull);
    {   /* 00882a76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x882a7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00882a7bu);
    s3_instruction(c, 0x00882a7bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00882a7b SUB ESP,0xc */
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
    s3_instruction(c, 0x00882a7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00882a7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00882a7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a80u, 1u, 0x57ull, 0x0ull);
    {   /* 00882a80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882a81u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00882a81 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882a83u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00882a83 MOV ESI,ECX */
    s3_instruction(c, 0x00882a85u, 2u, 0xff33ull, 0x0ull);
    {   /* 00882a85 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00882a87: ;
    s3_instruction(c, 0x00882a87u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00882a87 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00882a8du, 7u, 0x604868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x604u));  /* 00882a8d MOV ECX,dword ptr [ESI + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x00882a94u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00882a94 CMP ECX,EBX */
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
    s3_instruction(c, 0x00882a96u, 7u, 0x60486848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x604u);  /* 00882a96 LEA EAX,dword ptr [ESI + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x00882a9du, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882b1d; }  /* 00882a9d JE 0x882b1d */
    s3_instruction(c, 0x00882a9fu, 3u, 0xfc793bull, 0x0ull);
    {   /* 00882a9f CMP EDI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882aa2u, 2u, 0x7973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00882b1d; }  /* 00882aa2 JAE 0x882b1d */
    s3_instruction(c, 0x00882aa4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00882aa4 MOV EAX,ECX */
    s3_instruction(c, 0x00882aa6u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00882aa6 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00882aa9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00882aa9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00882aacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00882aac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882aafu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00882aaf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00882ab2u, 5u, 0x627de8ull, 0x0ull);
    {   /* 00882ab2 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x882ab7u);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x00882ab7u);
    s3_instruction(c, 0x00882ab7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00882ab7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00882abau, 1u, 0x51ull, 0x0ull);
    {   /* 00882aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882abbu, 1u, 0x51ull, 0x0ull);
    {   /* 00882abb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882abcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00882abc MOV ECX,ESP */
    s3_instruction(c, 0x00882abeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00882abe MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00882ac1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00882ac1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00882ac4u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00882ac4 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00882ac7u, 5u, 0x6268e8ull, 0x0ull);
    {   /* 00882ac7 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x882accu);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x00882accu);
    s3_instruction(c, 0x00882accu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882acc MOV ECX,ESI */
    s3_instruction(c, 0x00882aceu, 5u, 0x373e8ull, 0x0ull);
    {   /* 00882ace CALL 0x882e46 */
        c->r[4] -= 4; wr32(c->r[4], 0x882ad3u);
        recomp_call(c, 0x882e46u);
    }
    s3_verify_return(c, 0x00882ad3u);
    s3_instruction(c, 0x00882ad3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00882ad3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00882ad5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882aef; }  /* 00882ad5 JE 0x882aef */
    s3_instruction(c, 0x00882ad7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882ad7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882adbu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00882adb CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00882adeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882aec; }  /* 00882ade JE 0x882aec */
    s3_instruction(c, 0x00882ae0u, 1u, 0x53ull, 0x0ull);
    {   /* 00882ae0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ae1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00882ae1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882ae4u, 5u, 0x62fae8ull, 0x0ull);
    {   /* 00882ae4 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882ae9u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882ae9u);
    s3_instruction(c, 0x00882ae9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00882ae9 MOV dword ptr [EBP + -0x14],EBX */
L_00882aec: ;
    s3_instruction(c, 0x00882aecu, 1u, 0x47ull, 0x0ull);
    {   /* 00882aec INC EDI */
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
    s3_instruction(c, 0x00882aedu, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00882a87;  /* 00882aed JMP 0x882a87 */
L_00882aef: ;
    s3_instruction(c, 0x00882aefu, 2u, 0xc033ull, 0x0ull);
    {   /* 00882aef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882af1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00882af1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00882af4u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00882af4 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00882af7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00882af7 MOV ECX,ESI */
    s3_instruction(c, 0x00882af9u, 1u, 0x50ull, 0x0ull);
    {   /* 00882af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882afau, 6u, 0x5c0b6ffull, 0x0ull);
    {   /* 00882afa PUSH dword ptr [ESI + 0x5c0] */
        uint32_t v_ = rd32((c->r[6] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b00u, 5u, 0x29e8ull, 0x0ull);
    {   /* 00882b00 CALL 0x882b2e */
        c->r[4] -= 4; wr32(c->r[4], 0x882b05u);
        recomp_call(c, 0x882b2eu);
    }
    s3_verify_return(c, 0x00882b05u);
    s3_instruction(c, 0x00882b05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882b05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882b09u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00882b09 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00882b0cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00882b0c MOV ESI,EAX */
    s3_instruction(c, 0x00882b0eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882b19; }  /* 00882b0e JE 0x882b19 */
    s3_instruction(c, 0x00882b10u, 1u, 0x53ull, 0x0ull);
    {   /* 00882b10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882b11u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00882b11 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00882b14u, 5u, 0x62cae8ull, 0x0ull);
    {   /* 00882b14 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882b19u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882b19u);
L_00882b19: ;
    s3_instruction(c, 0x00882b19u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00882b19 MOV EAX,ESI */
    s3_instruction(c, 0x00882b1bu, 2u, 0x2ebull, 0x0ull);
    goto L_00882b1f;  /* 00882b1b JMP 0x882b1f */
L_00882b1d: ;
    s3_instruction(c, 0x00882b1du, 2u, 0xc033ull, 0x0ull);
    {   /* 00882b1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00882b1f: ;
    s3_instruction(c, 0x00882b1fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00882b1f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00882b22u, 1u, 0x5full, 0x0ull);
    {   /* 00882b22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882b23u, 1u, 0x5eull, 0x0ull);
    {   /* 00882b23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882b24u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00882b24 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00882b2bu, 1u, 0x5bull, 0x0ull);
    {   /* 00882b2b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00882b2cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882b2c LEAVE */
    s3_instruction(c, 0x00882b2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00882b2d RET */
}
void fn_00882e99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882e99u, 1u, 0x55ull, 0x0ull);
    {   /* 00882e99 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e9au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00882e9a MOV EBP,ESP */
    s3_instruction(c, 0x00882e9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00882e9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e9du, 1u, 0x51ull, 0x0ull);
    {   /* 00882e9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00882e9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00882e9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ea0u, 1u, 0x57ull, 0x0ull);
    {   /* 00882ea0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ea1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00882ea1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882ea3u, 4u, 0x87d3966ull, 0x0ull);
    {   /* 00882ea3 CMP word ptr [EBP + 0x8],DI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882ea7u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00882ea7 MOV EBX,ECX */
    s3_instruction(c, 0x00882ea9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00882ea9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00882eacu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882ee5; }  /* 00882eac JE 0x882ee5 */
    s3_instruction(c, 0x00882eaeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00882eae MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00882eb4u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00882eb4 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00882eb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00882eb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882eb8u, 5u, 0xffba2e4ee8ull, 0x0ull);
    {   /* 00882eb8 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x882ebdu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00882ebdu);
    s3_instruction(c, 0x00882ebdu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 00882ebd CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00882ec0u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00882ec0 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00882ec3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882ed1; }  /* 00882ec3 JE 0x882ed1 */
    s3_instruction(c, 0x00882ec5u, 1u, 0x57ull, 0x0ull);
    {   /* 00882ec5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ec6u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00882ec6 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00882ec9u, 5u, 0xffba5d76e8ull, 0x0ull);
    {   /* 00882ec9 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x882eceu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00882eceu);
    s3_instruction(c, 0x00882eceu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00882ece MOV dword ptr [EBP + -0x4],EDI */
L_00882ed1: ;
    s3_instruction(c, 0x00882ed1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00882ed1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ed4u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00882ed4 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00882edau, 5u, 0xfffbac47e8ull, 0x0ull);
    {   /* 00882eda CALL 0x83db26 */
        c->r[4] -= 4; wr32(c->r[4], 0x882edfu);
        recomp_call(c, 0x83db26u);
    }
    s3_verify_return(c, 0x00882edfu);
    s3_instruction(c, 0x00882edfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00882edf MOV EDI,EAX */
    s3_instruction(c, 0x00882ee1u, 2u, 0xff85ull, 0x0ull);
    {   /* 00882ee1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882ee3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882ee9; }  /* 00882ee3 JNE 0x882ee9 */
L_00882ee5: ;
    s3_instruction(c, 0x00882ee5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882ee5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882ee7u, 2u, 0x3febull, 0x0ull);
    goto L_00882f28;  /* 00882ee7 JMP 0x882f28 */
L_00882ee9: ;
    s3_instruction(c, 0x00882ee9u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00882ee9 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882eecu, 3u, 0x33c683ull, 0x0ull);
    {   /* 00882eec ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x00882eefu, 1u, 0x56ull, 0x0ull);
    {   /* 00882eef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882ef0u, 5u, 0xffbf1768e8ull, 0x0ull);
    {   /* 00882ef0 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x882ef5u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00882ef5u);
    s3_instruction(c, 0x00882ef5u, 1u, 0x59ull, 0x0ull);
    {   /* 00882ef5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00882ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 00882ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00882ef7u, 3u, 0x1c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1cu));  /* 00882ef7 MOV ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00882efau, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00882efa MOVZX EAX,AL */
    s3_instruction(c, 0x00882efdu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00882efd ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00882f00u, 2u, 0xc13bull, 0x0ull);
    {   /* 00882f00 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882f02u, 2u, 0xf61bull, 0x0ull);
    {   /* 00882f02 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882f04u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882f04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882f06u, 1u, 0x46ull, 0x0ull);
    {   /* 00882f06 INC ESI */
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
    s3_instruction(c, 0x00882f07u, 6u, 0x5c08339ull, 0x0ull);
    {   /* 00882f07 CMP dword ptr [EBX + 0x5c0],EAX */
        uint32_t ad_ = (c->r[3] + 0x5c0u);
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
    s3_instruction(c, 0x00882f0du, 5u, 0xb3a91068ull, 0x0ull);
    {   /* 00882f0d PUSH 0xb3a910 */
        uint32_t v_ = 0xb3a910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882f12u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00882f12 SETE AL */
    s3_instruction(c, 0x00882f15u, 3u, 0x40c783ull, 0x0ull);
    {   /* 00882f15 ADD EDI,0x40 */
        uint32_t a_ = c->r[7], b_ = 0x40u;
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
    s3_instruction(c, 0x00882f18u, 1u, 0x57ull, 0x0ull);
    {   /* 00882f18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882f19u, 2u, 0xf023ull, 0x0ull);
    {   /* 00882f19 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882f1bu, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 00882f1b CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x882f21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00882f21u);
    s3_instruction(c, 0x00882f21u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00882f21 NEG EAX */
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
    s3_instruction(c, 0x00882f23u, 2u, 0xc01bull, 0x0ull);
    {   /* 00882f23 SBB EAX,EAX */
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
    s3_instruction(c, 0x00882f25u, 1u, 0x40ull, 0x0ull);
    {   /* 00882f25 INC EAX */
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
    s3_instruction(c, 0x00882f26u, 2u, 0xc623ull, 0x0ull);
    {   /* 00882f26 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00882f28: ;
    s3_instruction(c, 0x00882f28u, 1u, 0x5full, 0x0ull);
    {   /* 00882f28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00882f29u, 1u, 0x5eull, 0x0ull);
    {   /* 00882f29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00882f2au, 1u, 0x5bull, 0x0ull);
    {   /* 00882f2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00882f2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882f2b LEAVE */
    s3_instruction(c, 0x00882f2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00882f2c RET 0x4 */
}
static void body_00883126(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8837bcu: goto L_008837bc;
    default: break;
    }
    s3_instruction(c, 0x00883126u, 5u, 0xacacf5b8ull, 0x0ull);
    c->r[0] = 0xacacf5u;  /* 00883126 MOV EAX,0xacacf5 */
    s3_instruction(c, 0x0088312bu, 5u, 0x1dda68e8ull, 0x0ull);
    {   /* 0088312b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x883130u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00883130u);
    s3_instruction(c, 0x00883130u, 6u, 0x174ec81ull, 0x0ull);
    {   /* 00883130 SUB ESP,0x174 */
        uint32_t a_ = c->r[4], b_ = 0x174u;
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
    s3_instruction(c, 0x00883136u, 1u, 0x53ull, 0x0ull);
    {   /* 00883136 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883137u, 1u, 0x56ull, 0x0ull);
    {   /* 00883137 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883138u, 1u, 0x57ull, 0x0ull);
    {   /* 00883138 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883139u, 3u, 0x875ffull, 0x0ull);
    {   /* 00883139 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088313cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0088313c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088313eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0088313e MOV EBX,ECX */
    s3_instruction(c, 0x00883140u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 00883140 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x00883143u, 5u, 0x15d3bae8ull, 0x0ull);
    {   /* 00883143 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x883148u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00883148u);
    s3_instruction(c, 0x00883148u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00883148 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088314bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088314b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088314cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088314c MOV ECX,EBX */
    s3_instruction(c, 0x0088314eu, 5u, 0xffba2af9e8ull, 0x0ull);
    {   /* 0088314e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x883153u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00883153u);
    s3_instruction(c, 0x00883153u, 6u, 0x6008b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x600u);  /* 00883153 LEA ECX,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00883159u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00883159 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0088315cu, 5u, 0xffbb12dbe8ull, 0x0ull);
    {   /* 0088315c CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x883161u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x00883161u);
    s3_instruction(c, 0x00883161u, 6u, 0x5bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5bcu));  /* 00883161 MOV EAX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x00883167u, 3u, 0x38788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x38u));  /* 00883167 MOV EDI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0088316au, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0088316a MOV EDX,EDI */
    s3_instruction(c, 0x0088316cu, 6u, 0x5d49339ull, 0x0ull);
    {   /* 0088316c CMP dword ptr [EBX + 0x5d4],EDX */
        uint32_t ad_ = (c->r[3] + 0x5d4u);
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
    s3_instruction(c, 0x00883172u, 6u, 0x5d48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5d4u);  /* 00883172 LEA ECX,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x00883178u, 3u, 0x9c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[7]));  /* 00883178 MOV dword ptr [EBP + -0x64],EDI */
    s3_instruction(c, 0x0088317bu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008831a8; }  /* 0088317b JE 0x8831a8 */
    s3_instruction(c, 0x0088317du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0088317d MOV EAX,EDI */
    s3_instruction(c, 0x0088317fu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0088317f MOV dword ptr [ECX],EAX */
L_00883181: ;
    s3_instruction(c, 0x00883181u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00883181 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00883186u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 00883186 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x0088318cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088318c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088318eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883193; }  /* 0088318e JE 0x883193 */
    s3_instruction(c, 0x00883190u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00883190 MOV EAX,dword ptr [EAX + -0x4] */
L_00883193: ;
    s3_instruction(c, 0x00883193u, 2u, 0xf03bull, 0x0ull);
    {   /* 00883193 CMP ESI,EAX */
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
    s3_instruction(c, 0x00883195u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008831a8; }  /* 00883195 JGE 0x8831a8 */
    s3_instruction(c, 0x00883197u, 1u, 0x56ull, 0x0ull);
    {   /* 00883197 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883198u, 6u, 0x5c0b3ffull, 0x0ull);
    {   /* 00883198 PUSH dword ptr [EBX + 0x5c0] */
        uint32_t v_ = rd32((c->r[3] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088319eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088319e MOV ECX,EBX */
    s3_instruction(c, 0x008831a0u, 5u, 0x175ce8ull, 0x0ull);
    {   /* 008831a0 CALL 0x884901 */
        c->r[4] -= 4; wr32(c->r[4], 0x8831a5u);
        recomp_call(c, 0x884901u);
    }
    s3_verify_return(c, 0x008831a5u);
    s3_instruction(c, 0x008831a5u, 1u, 0x46ull, 0x0ull);
    {   /* 008831a5 INC ESI */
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
    s3_instruction(c, 0x008831a6u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00883181;  /* 008831a6 JMP 0x883181 */
L_008831a8: ;
    s3_instruction(c, 0x008831a8u, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 008831a8 MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x008831aeu, 7u, 0x60483848dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] * 4u + 0x604u);  /* 008831ae LEA EAX,dword ptr [EBX + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x008831b5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008831b5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008831b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008831b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008831b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008831be; }  /* 008831b9 JE 0x8831be */
    s3_instruction(c, 0x008831bbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008831bb MOV EAX,dword ptr [EAX + -0x4] */
L_008831be: ;
    s3_instruction(c, 0x008831beu, 2u, 0xe6aull, 0x0ull);
    {   /* 008831be PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008831c0u, 2u, 0xc72bull, 0x0ull);
    {   /* 008831c0 SUB EAX,EDI */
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
    s3_instruction(c, 0x008831c2u, 1u, 0x59ull, 0x0ull);
    {   /* 008831c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008831c3u, 2u, 0xc13bull, 0x0ull);
    {   /* 008831c3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008831c5u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008831c5 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008831c8u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008831cd; }  /* 008831c8 JL 0x8831cd */
    s3_instruction(c, 0x008831cau, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 008831ca MOV dword ptr [EBP + -0x3c],ECX */
L_008831cd: ;
    s3_instruction(c, 0x008831cdu, 4u, 0xc47d83ull, 0x0ull);
    {   /* 008831cd CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x008831d1u, 6u, 0x217850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008833ee; }  /* 008831d1 JNE 0x8833ee */
    s3_instruction(c, 0x008831d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 008831d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008831d9u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008831d9 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008831dcu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008831dc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008831dfu, 5u, 0x76568ull, 0x0ull);
    {   /* 008831df PUSH 0x765 */
        uint32_t v_ = 0x765u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008831e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008831e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008831e5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008831e5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008831e9u, 5u, 0xfff1b617e8ull, 0x0ull);
    {   /* 008831e9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8831eeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008831eeu);
    s3_instruction(c, 0x008831eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008831ee MOV ECX,EAX */
    s3_instruction(c, 0x008831f0u, 5u, 0xffb83081e8ull, 0x0ull);
    {   /* 008831f0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8831f5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008831f5u);
    s3_instruction(c, 0x008831f5u, 6u, 0x5c0b3ffull, 0x0ull);
    {   /* 008831f5 PUSH dword ptr [EBX + 0x5c0] */
        uint32_t v_ = rd32((c->r[3] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008831fbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008831fb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008831fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008831fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008831feu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008831fe LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00883201u, 1u, 0x50ull, 0x0ull);
    {   /* 00883201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883202u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00883202 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00883206u, 5u, 0xffb93616e8ull, 0x0ull);
    {   /* 00883206 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x88320bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0088320bu);
    s3_instruction(c, 0x0088320bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0088320b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088320eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0088320e ADD ESP,0xc */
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
    s3_instruction(c, 0x00883211u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883211 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883213u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00883213 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00883217u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883223; }  /* 00883217 JE 0x883223 */
    s3_instruction(c, 0x00883219u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00883219 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0088321cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088321c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088321du, 5u, 0xffb80185e8ull, 0x0ull);
    {   /* 0088321d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x883222u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00883222u);
    s3_instruction(c, 0x00883222u, 1u, 0x59ull, 0x0ull);
    {   /* 00883222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00883223: ;
    s3_instruction(c, 0x00883223u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00883223 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00883228u, 1u, 0x56ull, 0x0ull);
    {   /* 00883228 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883229u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00883229 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0088322fu, 5u, 0xffb7fd51e8ull, 0x0ull);
    {   /* 0088322f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x883234u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00883234u);
    s3_instruction(c, 0x00883234u, 1u, 0x56ull, 0x0ull);
    {   /* 00883234 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883235u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00883235 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0088323bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088323b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088323fu, 5u, 0xffb7fd41e8ull, 0x0ull);
    {   /* 0088323f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x883244u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00883244u);
    s3_instruction(c, 0x00883244u, 1u, 0x57ull, 0x0ull);
    {   /* 00883244 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883245u, 1u, 0x57ull, 0x0ull);
    {   /* 00883245 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883246u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00883246 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0088324cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088324c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088324du, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0088324d LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00883253u, 1u, 0x50ull, 0x0ull);
    {   /* 00883253 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883254u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00883254 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00883257u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00883257 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088325bu, 5u, 0xffb9142ce8ull, 0x0ull);
    {   /* 0088325b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x883260u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00883260u);
    s3_instruction(c, 0x00883260u, 1u, 0x51ull, 0x0ull);
    {   /* 00883260 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883261u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00883261 MOV ECX,ESP */
    s3_instruction(c, 0x00883263u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00883263 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00883266u, 1u, 0x50ull, 0x0ull);
    {   /* 00883266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883267u, 5u, 0xffb80116e8ull, 0x0ull);
    {   /* 00883267 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88326cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088326cu);
    s3_instruction(c, 0x0088326cu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 0088326c LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00883272u, 1u, 0x50ull, 0x0ull);
    {   /* 00883272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883273u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00883273 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00883277u, 5u, 0xffb831f6e8ull, 0x0ull);
    {   /* 00883277 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x88327cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0088327cu);
    s3_instruction(c, 0x0088327cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088327c MOV ECX,EAX */
    s3_instruction(c, 0x0088327eu, 5u, 0xffb7f3fde8ull, 0x0ull);
    {   /* 0088327e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x883283u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00883283u);
    s3_instruction(c, 0x00883283u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883283 MOV ECX,EAX */
    s3_instruction(c, 0x00883285u, 5u, 0xffb80809e8ull, 0x0ull);
    {   /* 00883285 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88328au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0088328au);
    s3_instruction(c, 0x0088328au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088328a MOV ECX,EAX */
    s3_instruction(c, 0x0088328cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088328c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00883290u, 5u, 0xffb8001de8ull, 0x0ull);
    {   /* 00883290 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x883295u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00883295u);
    s3_instruction(c, 0x00883295u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883295 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883297u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00883297 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0088329au, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0088329a MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0088329du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008832bc; }  /* 0088329d JE 0x8832bc */
    s3_instruction(c, 0x0088329fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0088329f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008832a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008832a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832a3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008832a3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008832a6u, 5u, 0xffb9b27ce8ull, 0x0ull);
    {   /* 008832a6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8832abu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008832abu);
    s3_instruction(c, 0x008832abu, 2u, 0xc73bull, 0x0ull);
    {   /* 008832ab CMP EAX,EDI */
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
    s3_instruction(c, 0x008832adu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008832bc; }  /* 008832ad JGE 0x8832bc */
    s3_instruction(c, 0x008832afu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008832af CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008832b4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008832bc; }  /* 008832b4 JE 0x8832bc */
    s3_instruction(c, 0x008832b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008832b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832b7u, 5u, 0x1dcb28e8ull, 0x0ull);
    {   /* 008832b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8832bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008832bcu);
L_008832bc: ;
    s3_instruction(c, 0x008832bcu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 008832bc LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x008832c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008832c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832c3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008832c3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008832c7u, 5u, 0xffb7f651e8ull, 0x0ull);
    {   /* 008832c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8832ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008832ccu);
    s3_instruction(c, 0x008832ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 008832cc CMP EAX,EDI */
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
    s3_instruction(c, 0x008832ceu, 1u, 0x59ull, 0x0ull);
    {   /* 008832ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008832cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008832d7; }  /* 008832cf JGE 0x8832d7 */
    s3_instruction(c, 0x008832d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008832d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832d2u, 5u, 0x1dcb0de8ull, 0x0ull);
    {   /* 008832d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8832d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008832d7u);
L_008832d7: ;
    s3_instruction(c, 0x008832d7u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 008832d7 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x008832ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008832dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832deu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008832de MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008832e2u, 5u, 0xffb7f636e8ull, 0x0ull);
    {   /* 008832e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8832e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008832e7u);
    s3_instruction(c, 0x008832e7u, 2u, 0xc73bull, 0x0ull);
    {   /* 008832e7 CMP EAX,EDI */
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
    s3_instruction(c, 0x008832e9u, 1u, 0x59ull, 0x0ull);
    {   /* 008832e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008832eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008832f2; }  /* 008832ea JGE 0x8832f2 */
    s3_instruction(c, 0x008832ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008832ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832edu, 5u, 0x1dcaf2e8ull, 0x0ull);
    {   /* 008832ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8832f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008832f2u);
L_008832f2: ;
    s3_instruction(c, 0x008832f2u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008832f2 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008832f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008832f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008832f9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008832f9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008832fdu, 5u, 0xffb7f61be8ull, 0x0ull);
    {   /* 008832fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883302u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883302u);
    s3_instruction(c, 0x00883302u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883302 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883304u, 1u, 0x59ull, 0x0ull);
    {   /* 00883304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883305u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088330d; }  /* 00883305 JGE 0x88330d */
    s3_instruction(c, 0x00883307u, 1u, 0x50ull, 0x0ull);
    {   /* 00883307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883308u, 5u, 0x1dcad7e8ull, 0x0ull);
    {   /* 00883308 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88330du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088330du);
L_0088330d: ;
    s3_instruction(c, 0x0088330du, 2u, 0x36aull, 0x0ull);
    {   /* 0088330d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088330fu, 5u, 0xff68ull, 0x0ull);
    {   /* 0088330f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883314u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00883314 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0088331au, 5u, 0xffb7fc8ce8ull, 0x0ull);
    {   /* 0088331a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x88331fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0088331fu);
    s3_instruction(c, 0x0088331fu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0088331f CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00883322u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00883322 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00883326u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00883326 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0088332bu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088333e; }  /* 0088332b JNE 0x88333e */
    s3_instruction(c, 0x0088332du, 1u, 0x56ull, 0x0ull);
    {   /* 0088332d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088332eu, 5u, 0x1dcab1e8ull, 0x0ull);
    {   /* 0088332e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883333u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883333u);
    s3_instruction(c, 0x00883333u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00883333 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00883336u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088333e; }  /* 00883336 JNE 0x88333e */
    s3_instruction(c, 0x00883338u, 1u, 0x56ull, 0x0ull);
    {   /* 00883338 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883339u, 5u, 0x1dcaa6e8ull, 0x0ull);
    {   /* 00883339 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88333eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088333eu);
L_0088333e: ;
    s3_instruction(c, 0x0088333eu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0088333e CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00883342u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00883342 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00883345u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088334d; }  /* 00883345 JNE 0x88334d */
    s3_instruction(c, 0x00883347u, 1u, 0x56ull, 0x0ull);
    {   /* 00883347 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883348u, 5u, 0x1dca97e8ull, 0x0ull);
    {   /* 00883348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88334du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088334du);
L_0088334d: ;
    s3_instruction(c, 0x0088334du, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0088334d MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883350u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00883350 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00883353u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00883353 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00883356u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00883356 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00883359u, 5u, 0xffb885e9e8ull, 0x0ull);
    {   /* 00883359 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x88335eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0088335eu);
    s3_instruction(c, 0x0088335eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088335e MOV ECX,EAX */
    s3_instruction(c, 0x00883360u, 5u, 0x135b8ull, 0x0ull);
    c->r[0] = 0x135u;  /* 00883360 MOV EAX,0x135 */
    s3_instruction(c, 0x00883365u, 2u, 0xc12bull, 0x0ull);
    {   /* 00883365 SUB EAX,ECX */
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
    s3_instruction(c, 0x00883367u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00883367 SHR EAX,0x1 */
    s3_instruction(c, 0x00883369u, 3u, 0x32c083ull, 0x0ull);
    {   /* 00883369 ADD EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x0088336cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088336c MOV ECX,EDI */
    s3_instruction(c, 0x0088336eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0088336e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00883371u, 5u, 0xffb885aae8ull, 0x0ull);
    {   /* 00883371 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x883376u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00883376u);
    s3_instruction(c, 0x00883376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883376 MOV ECX,EAX */
    s3_instruction(c, 0x00883378u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00883378 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088337bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088337b MOV EDI,ESP */
    s3_instruction(c, 0x0088337du, 3u, 0xe475ffull, 0x0ull);
    {   /* 0088337d PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883380u, 5u, 0xd2b8ull, 0x0ull);
    c->r[0] = 0xd2u;  /* 00883380 MOV EAX,0xd2 */
    s3_instruction(c, 0x00883385u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00883385 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883388u, 2u, 0xc12bull, 0x0ull);
    {   /* 00883388 SUB EAX,ECX */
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
    s3_instruction(c, 0x0088338au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0088338a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0088338cu, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 0088338c LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00883392u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883392 MOVSD */
    s3_instruction(c, 0x00883393u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00883393 SHR EAX,0x1 */
    s3_instruction(c, 0x00883395u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883395 MOVSD */
    s3_instruction(c, 0x00883396u, 1u, 0x48ull, 0x0ull);
    {   /* 00883396 DEC EAX */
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
    s3_instruction(c, 0x00883397u, 1u, 0x48ull, 0x0ull);
    {   /* 00883397 DEC EAX */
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
    s3_instruction(c, 0x00883398u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883398 MOVSD */
    s3_instruction(c, 0x00883399u, 1u, 0x50ull, 0x0ull);
    {   /* 00883399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088339au, 3u, 0xe075ffull, 0x0ull);
    {   /* 0088339a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088339du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088339d MOVSD */
    s3_instruction(c, 0x0088339eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0088339e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8833a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008833a4u);
    s3_instruction(c, 0x008833a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008833a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008833a6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008833b6; }  /* 008833a6 JGE 0x8833b6 */
    s3_instruction(c, 0x008833a8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008833a8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833adu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008833ad PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008833b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833b1u, 5u, 0x1dca3ce8ull, 0x0ull);
    {   /* 008833b1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8833b6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008833b6u);
L_008833b6: ;
    s3_instruction(c, 0x008833b6u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 008833b6 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x008833bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008833bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833bdu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008833bd MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008833c1u, 5u, 0xffb7f557e8ull, 0x0ull);
    {   /* 008833c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8833c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008833c6u);
    s3_instruction(c, 0x008833c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008833c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008833c8u, 1u, 0x59ull, 0x0ull);
    {   /* 008833c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008833c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008833d1; }  /* 008833c9 JGE 0x8833d1 */
    s3_instruction(c, 0x008833cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008833cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833ccu, 5u, 0x1dca13e8ull, 0x0ull);
    {   /* 008833cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8833d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008833d1u);
L_008833d1: ;
    s3_instruction(c, 0x008833d1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008833d1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008833d4u, 5u, 0xffb922d2e8ull, 0x0ull);
    {   /* 008833d4 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8833d9u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008833d9u);
    s3_instruction(c, 0x008833d9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008833d9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008833dcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008833dc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008833e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008833e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008833e2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008833ee; }  /* 008833e2 JE 0x8833ee */
    s3_instruction(c, 0x008833e4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008833e4 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x008833e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008833e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833e8u, 5u, 0xffb7ffbae8ull, 0x0ull);
    {   /* 008833e8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8833edu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008833edu);
    s3_instruction(c, 0x008833edu, 1u, 0x59ull, 0x0ull);
    {   /* 008833ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008833ee: ;
    s3_instruction(c, 0x008833eeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008833ee LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008833f1u, 2u, 0x16aull, 0x0ull);
    {   /* 008833f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008833f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833f4u, 5u, 0x10730ee8ull, 0x0ull);
    {   /* 008833f4 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8833f9u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008833f9u);
    s3_instruction(c, 0x008833f9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008833f9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008833fcu, 2u, 0x246aull, 0x0ull);
    {   /* 008833fc PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833feu, 1u, 0x50ull, 0x0ull);
    {   /* 008833fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008833ffu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008833ff MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00883403u, 5u, 0x1072ffe8ull, 0x0ull);
    {   /* 00883403 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883408u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883408u);
    s3_instruction(c, 0x00883408u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00883408 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0088340bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0088340b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088340du, 3u, 0xc47d39ull, 0x0ull);
    {   /* 0088340d CMP dword ptr [EBP + -0x3c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x00883410u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00883410 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00883414u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00883414 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00883417u, 6u, 0xd498e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00884166; }  /* 00883417 JLE 0x884166 */
    s3_instruction(c, 0x0088341du, 2u, 0x2ebull, 0x0ull);
    goto L_00883421;  /* 0088341d JMP 0x883421 */
L_0088341f: ;
    s3_instruction(c, 0x0088341fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0088341f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00883421: ;
    s3_instruction(c, 0x00883421u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00883421 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00883424u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 00883424 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00883427u, 2u, 0xc103ull, 0x0ull);
    {   /* 00883427 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00883429u, 6u, 0x5c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5c0u));  /* 00883429 MOV ECX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x0088342fu, 7u, 0x6048b8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[1] * 4u + 0x604u));  /* 0088342f MOV ECX,dword ptr [EBX + ECX*0x4 + 0x604] */
    s3_instruction(c, 0x00883436u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00883436 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00883439u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 00883439 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0088343cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0088343c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088343fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0088343f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00883442u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00883442 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00883445u, 5u, 0x58eae8ull, 0x0ull);
    {   /* 00883445 CALL 0x888d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x88344au);
        recomp_call(c, 0x888d34u);
    }
    s3_verify_return(c, 0x0088344au);
    s3_instruction(c, 0x0088344au, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 0088344a MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00883450u, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 00883450 MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00883456u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883456 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883458u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00883458 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0088345cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00883462; }  /* 0088345c JNE 0x883462 */
    s3_instruction(c, 0x0088345eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0088345e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883460u, 2u, 0x3ebull, 0x0ull);
    goto L_00883465;  /* 00883460 JMP 0x883465 */
L_00883462: ;
    s3_instruction(c, 0x00883462u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 00883462 MOV EDX,dword ptr [EAX + -0x4] */
L_00883465: ;
    s3_instruction(c, 0x00883465u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00883465 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00883468u, 3u, 0x30b70full, 0x0ull);
    c->r[6] = (uint32_t)(rd16(c->r[0]));  /* 00883468 MOVZX ESI,word ptr [EAX] */
    s3_instruction(c, 0x0088346bu, 2u, 0xf23bull, 0x0ull);
    {   /* 0088346b CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088346du, 6u, 0x36f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008837e2; }  /* 0088346d JGE 0x8837e2 */
    s3_instruction(c, 0x00883473u, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 00883473 MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x00883476u, 1u, 0x50ull, 0x0ull);
    {   /* 00883476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883477u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00883477 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088347au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088347a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088347du, 1u, 0x50ull, 0x0ull);
    {   /* 0088347d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088347eu, 5u, 0xffe9aa1ee8ull, 0x0ull);
    {   /* 0088347e CALL 0x71dea1 */
        c->r[4] -= 4; wr32(c->r[4], 0x883483u);
        recomp_call(c, 0x71dea1u);
    }
    s3_verify_return(c, 0x00883483u);
    s3_instruction(c, 0x00883483u, 1u, 0x57ull, 0x0ull);
    {   /* 00883483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883484u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00883484 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00883487u, 1u, 0x50ull, 0x0ull);
    {   /* 00883487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883488u, 6u, 0x6308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x630u);  /* 00883488 LEA ECX,dword ptr [EBX + 0x630] */
    s3_instruction(c, 0x0088348eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0088348e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00883492u, 5u, 0xffeb2c50e8ull, 0x0ull);
    {   /* 00883492 CALL 0x7360e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x883497u);
        recomp_call(c, 0x7360e7u);
    }
    s3_verify_return(c, 0x00883497u);
    s3_instruction(c, 0x00883497u, 2u, 0x30ffull, 0x0ull);
    {   /* 00883497 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883499u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00883499 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088349cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0088349c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088349fu, 5u, 0xb39aec68ull, 0x0ull);
    {   /* 0088349f PUSH 0xb39aec */
        uint32_t v_ = 0xb39aecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008834a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834a5u, 5u, 0xffbc26a1e8ull, 0x0ull);
    {   /* 008834a5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8834aau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008834aau);
    s3_instruction(c, 0x008834aau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008834aa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008834adu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008834ad ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x008834b0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008834b0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008834b2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008834c1; }  /* 008834b2 JNE 0x8834c1 */
    s3_instruction(c, 0x008834b4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008834b4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834b9u, 5u, 0x1dc926e8ull, 0x0ull);
    {   /* 008834b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8834beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008834beu);
    s3_instruction(c, 0x008834beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008834be MOV EAX,dword ptr [EBP + -0x10] */
L_008834c1: ;
    s3_instruction(c, 0x008834c1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008834c1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008834c4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008834c4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008834c6u, 3u, 0x16f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x16u);  /* 008834c6 IMUL ESI,ESI,0x16 */
    s3_instruction(c, 0x008834c9u, 5u, 0xff9fb5ce68ull, 0x0ull);
    {   /* 008834c9 PUSH 0xff9fb5ce */
        uint32_t v_ = 0xff9fb5ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834ceu, 2u, 0x136aull, 0x0ull);
    {   /* 008834ce PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834d0u, 5u, 0xd068ull, 0x0ull);
    {   /* 008834d0 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834d5u, 3u, 0x31568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x31u);  /* 008834d5 LEA EDX,dword ptr [ESI + 0x31] */
    s3_instruction(c, 0x008834d8u, 1u, 0x52ull, 0x0ull);
    {   /* 008834d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834d9u, 2u, 0xa6aull, 0x0ull);
    {   /* 008834d9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008834db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834dcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008834dc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008834dfu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 008834df CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8834e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008834e5u);
    s3_instruction(c, 0x008834e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 008834e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x008834e7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008834f7; }  /* 008834e7 JGE 0x8834f7 */
    s3_instruction(c, 0x008834e9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008834e9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834eeu, 3u, 0x875ffull, 0x0ull);
    {   /* 008834ee PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008834f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834f2u, 5u, 0x1dc8fbe8ull, 0x0ull);
    {   /* 008834f2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8834f7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008834f7u);
L_008834f7: ;
    s3_instruction(c, 0x008834f7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008834f7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008834fcu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 008834fc LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00883502u, 5u, 0xffb7fa7ee8ull, 0x0ull);
    {   /* 00883502 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x883507u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00883507u);
    s3_instruction(c, 0x00883507u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883507 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088350cu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 0088350c LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00883512u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00883512 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00883516u, 5u, 0xffb7fa6ae8ull, 0x0ull);
    {   /* 00883516 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88351bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088351bu);
    s3_instruction(c, 0x0088351bu, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 0088351b LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00883521u, 1u, 0x50ull, 0x0ull);
    {   /* 00883521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883522u, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 00883522 LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00883528u, 1u, 0x50ull, 0x0ull);
    {   /* 00883528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883529u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00883529 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0088352cu, 1u, 0x57ull, 0x0ull);
    {   /* 0088352c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088352du, 1u, 0x50ull, 0x0ull);
    {   /* 0088352d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088352eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0088352e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00883532u, 5u, 0x1071d0e8ull, 0x0ull);
    {   /* 00883532 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883537u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883537u);
    s3_instruction(c, 0x00883537u, 1u, 0x59ull, 0x0ull);
    {   /* 00883537 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883538u, 1u, 0x59ull, 0x0ull);
    {   /* 00883538 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883539u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883539 MOV ECX,EAX */
    s3_instruction(c, 0x0088353bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0088353b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0088353fu, 5u, 0xffba4f61e8ull, 0x0ull);
    {   /* 0088353f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x883544u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00883544u);
    s3_instruction(c, 0x00883544u, 1u, 0x50ull, 0x0ull);
    {   /* 00883544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883545u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00883545 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00883548u, 5u, 0xffba4cd9e8ull, 0x0ull);
    {   /* 00883548 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x88354du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0088354du);
    s3_instruction(c, 0x0088354du, 1u, 0x51ull, 0x0ull);
    {   /* 0088354d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088354eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088354e MOV ECX,ESP */
    s3_instruction(c, 0x00883550u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00883550 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00883553u, 1u, 0x50ull, 0x0ull);
    {   /* 00883553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883554u, 5u, 0xffba2584e8ull, 0x0ull);
    {   /* 00883554 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x883559u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00883559u);
    s3_instruction(c, 0x00883559u, 3u, 0x35468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x35u);  /* 00883559 LEA EAX,dword ptr [ESI + 0x35] */
    s3_instruction(c, 0x0088355cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088355c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088355du, 2u, 0x1e6aull, 0x0ull);
    {   /* 0088355d PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088355fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088355f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883562u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00883562 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00883566u, 5u, 0xffb9100be8ull, 0x0ull);
    {   /* 00883566 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x88356bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0088356bu);
    s3_instruction(c, 0x0088356bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088356b MOV ECX,EAX */
    s3_instruction(c, 0x0088356du, 5u, 0xffba423be8ull, 0x0ull);
    {   /* 0088356d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x883572u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00883572u);
    s3_instruction(c, 0x00883572u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00883572 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00883575u, 5u, 0xffbd8574e8ull, 0x0ull);
    {   /* 00883575 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x88357au);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0088357au);
    s3_instruction(c, 0x0088357au, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 0088357a LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00883580u, 1u, 0x50ull, 0x0ull);
    {   /* 00883580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883581u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00883581 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00883585u, 5u, 0xffb7f393e8ull, 0x0ull);
    {   /* 00883585 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88358au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088358au);
    s3_instruction(c, 0x0088358au, 2u, 0xc73bull, 0x0ull);
    {   /* 0088358a CMP EAX,EDI */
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
    s3_instruction(c, 0x0088358cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088358c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088358du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883595; }  /* 0088358d JGE 0x883595 */
    s3_instruction(c, 0x0088358fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088358f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883590u, 5u, 0x1dc84fe8ull, 0x0ull);
    {   /* 00883590 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883595u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883595u);
L_00883595: ;
    s3_instruction(c, 0x00883595u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 00883595 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x0088359bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088359b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088359cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0088359c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008835a0u, 5u, 0xffb7f378e8ull, 0x0ull);
    {   /* 008835a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8835a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008835a5u);
    s3_instruction(c, 0x008835a5u, 2u, 0xc73bull, 0x0ull);
    {   /* 008835a5 CMP EAX,EDI */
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
    s3_instruction(c, 0x008835a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008835a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008835a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008835b0; }  /* 008835a8 JGE 0x8835b0 */
    s3_instruction(c, 0x008835aau, 1u, 0x50ull, 0x0ull);
    {   /* 008835aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008835abu, 5u, 0x1dc834e8ull, 0x0ull);
    {   /* 008835ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8835b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008835b0u);
L_008835b0: ;
    s3_instruction(c, 0x008835b0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008835b0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008835b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008835b3 MOV ECX,EBX */
    s3_instruction(c, 0x008835b5u, 6u, 0x5c0b3ffull, 0x0ull);
    {   /* 008835b5 PUSH dword ptr [EBX + 0x5c0] */
        uint32_t v_ = rd32((c->r[3] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008835bbu, 5u, 0x12f2e8ull, 0x0ull);
    {   /* 008835bb CALL 0x8848b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8835c0u);
        recomp_call(c, 0x8848b2u);
    }
    s3_verify_return(c, 0x008835c0u);
    s3_instruction(c, 0x008835c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008835c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008835c2u, 6u, 0x5c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5c0u));  /* 008835c2 MOV ECX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x008835c8u, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008836c5; }  /* 008835c8 JE 0x8836c5 */
    s3_instruction(c, 0x008835ceu, 7u, 0x6248b948bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[1] * 4u + 0x624u));  /* 008835ce MOV EDX,dword ptr [EBX + ECX*0x4 + 0x624] */
    s3_instruction(c, 0x008835d5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008835d5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008835d8u, 4u, 0x4c27c39ull, 0x0ull);
    {   /* 008835d8 CMP dword ptr [EDX + EAX*0x8 + 0x4],EDI */
        uint32_t ad_ = (c->r[2] + c->r[0] * 8u + 0x4u);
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
    s3_instruction(c, 0x008835dcu, 6u, 0x1da850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008837bc; }  /* 008835dc JNE 0x8837bc */
    s3_instruction(c, 0x008835e2u, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 008835e2 LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x008835e5u, 7u, 0xfa008848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfa0u);  /* 008835e5 LEA EAX,dword ptr [EAX + ECX*0x1 + 0xfa0] */
    s3_instruction(c, 0x008835ecu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008835ec MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008835efu, 6u, 0xffffff6cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[7]));  /* 008835ef MOV dword ptr [EBP + -0x94],EDI */
    s3_instruction(c, 0x008835f5u, 10u, 0x1ffffff6085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(0x1u));  /* 008835f5 MOV dword ptr [EBP + -0xa0],0x1 */
    s3_instruction(c, 0x008835ffu, 6u, 0xffffff64bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[7]));  /* 008835ff MOV dword ptr [EBP + -0x9c],EDI */
    s3_instruction(c, 0x00883605u, 6u, 0xffffff68bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[7]));  /* 00883605 MOV dword ptr [EBP + -0x98],EDI */
    s3_instruction(c, 0x0088360bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0088360b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0088360eu, 5u, 0x4ee68ull, 0x0ull);
    {   /* 0088360e PUSH 0x4ee */
        uint32_t v_ = 0x4eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883613u, 1u, 0x50ull, 0x0ull);
    {   /* 00883613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883614u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00883614 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00883618u, 5u, 0xfff1b1e8e8ull, 0x0ull);
    {   /* 00883618 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88361du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088361du);
    s3_instruction(c, 0x0088361du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088361d MOV ECX,EAX */
    s3_instruction(c, 0x0088361fu, 5u, 0xffb82c52e8ull, 0x0ull);
    {   /* 0088361f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883624u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883624u);
    s3_instruction(c, 0x00883624u, 1u, 0x50ull, 0x0ull);
    {   /* 00883624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883625u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00883625 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0088362bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0088362b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0088362fu, 5u, 0xffb9995fe8ull, 0x0ull);
    {   /* 0088362f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x883634u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00883634u);
    s3_instruction(c, 0x00883634u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00883634 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00883637u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883637 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883639u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00883639 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0088363du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883649; }  /* 0088363d JE 0x883649 */
    s3_instruction(c, 0x0088363fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0088363f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00883642u, 1u, 0x50ull, 0x0ull);
    {   /* 00883642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883643u, 5u, 0xffb7fd5fe8ull, 0x0ull);
    {   /* 00883643 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x883648u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00883648u);
    s3_instruction(c, 0x00883648u, 1u, 0x59ull, 0x0ull);
    {   /* 00883648 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00883649: ;
    s3_instruction(c, 0x00883649u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00883649 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088364eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088364e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00883653u, 5u, 0xffb7fa0de8ull, 0x0ull);
    {   /* 00883653 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x883658u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00883658u);
    TAIL_FN2(00883658); return;
L_008836c5: ;
    s3_instruction(c, 0x008836c5u, 7u, 0x6188b948bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[1] * 4u + 0x618u));  /* 008836c5 MOV EDX,dword ptr [EBX + ECX*0x4 + 0x618] */
    s3_instruction(c, 0x008836ccu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008836cc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008836cfu, 4u, 0x4c27c39ull, 0x0ull);
    {   /* 008836cf CMP dword ptr [EDX + EAX*0x8 + 0x4],EDI */
        uint32_t ad_ = (c->r[2] + c->r[0] * 8u + 0x4u);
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
    s3_instruction(c, 0x008836d3u, 6u, 0xe3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008837bc; }  /* 008836d3 JNE 0x8837bc */
    s3_instruction(c, 0x008836d9u, 5u, 0x3e805ull, 0x0ull);
    {   /* 008836d9 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x008836deu, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 008836de LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x008836e1u, 2u, 0xc103ull, 0x0ull);
    {   /* 008836e1 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008836e3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008836e3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008836e6u, 6u, 0xffffff2cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[7]));  /* 008836e6 MOV dword ptr [EBP + -0xd4],EDI */
    s3_instruction(c, 0x008836ecu, 10u, 0x1ffffff2085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(0x1u));  /* 008836ec MOV dword ptr [EBP + -0xe0],0x1 */
    s3_instruction(c, 0x008836f6u, 6u, 0xffffff24bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[7]));  /* 008836f6 MOV dword ptr [EBP + -0xdc],EDI */
    s3_instruction(c, 0x008836fcu, 6u, 0xffffff28bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[7]));  /* 008836fc MOV dword ptr [EBP + -0xd8],EDI */
    s3_instruction(c, 0x00883702u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00883702 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00883705u, 5u, 0x4ed68ull, 0x0ull);
    {   /* 00883705 PUSH 0x4ed */
        uint32_t v_ = 0x4edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088370au, 1u, 0x50ull, 0x0ull);
    {   /* 0088370a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088370bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0088370b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0088370fu, 5u, 0xfff1b0f1e8ull, 0x0ull);
    {   /* 0088370f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x883714u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00883714u);
    s3_instruction(c, 0x00883714u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883714 MOV ECX,EAX */
    s3_instruction(c, 0x00883716u, 5u, 0xffb82b5be8ull, 0x0ull);
    {   /* 00883716 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x88371bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0088371bu);
    s3_instruction(c, 0x0088371bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088371b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088371cu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 0088371c LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00883722u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00883722 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00883726u, 5u, 0xffb99868e8ull, 0x0ull);
    {   /* 00883726 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88372bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0088372bu);
    s3_instruction(c, 0x0088372bu, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 0088372b MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0088372eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088372e CMP EAX,EDI */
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
    s3_instruction(c, 0x00883730u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00883730 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00883734u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883740; }  /* 00883734 JE 0x883740 */
    s3_instruction(c, 0x00883736u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00883736 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00883739u, 1u, 0x50ull, 0x0ull);
    {   /* 00883739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088373au, 5u, 0xffb7fc68e8ull, 0x0ull);
    {   /* 0088373a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x88373fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0088373fu);
    s3_instruction(c, 0x0088373fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088373f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00883740: ;
    s3_instruction(c, 0x00883740u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00883740 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883745u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00883745 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088374au, 5u, 0xffb7f916e8ull, 0x0ull);
    {   /* 0088374a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x88374fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0088374fu);
    TAIL_FN2(0088374f); return;
L_008837bc: ;
    s3_instruction(c, 0x008837bcu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008837bc MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008837bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 008837bf CMP EAX,EDI */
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
    s3_instruction(c, 0x008837c1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008837c1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008837c5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008837d1; }  /* 008837c5 JE 0x8837d1 */
    s3_instruction(c, 0x008837c7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008837c7 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x008837cau, 1u, 0x50ull, 0x0ull);
    {   /* 008837ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837cbu, 5u, 0xffba5543e8ull, 0x0ull);
    {   /* 008837cb CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8837d0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008837d0u);
    s3_instruction(c, 0x008837d0u, 1u, 0x59ull, 0x0ull);
    {   /* 008837d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008837d1: ;
    s3_instruction(c, 0x008837d1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008837d1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008837d4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008837d4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008837d8u, 5u, 0x5574e8ull, 0x0ull);
    {   /* 008837d8 CALL 0x888d51 */
        c->r[4] -= 4; wr32(c->r[4], 0x8837ddu);
        recomp_call(c, 0x888d51u);
    }
    s3_verify_return(c, 0x008837ddu);
    s3_instruction(c, 0x008837ddu, 5u, 0x973e9ull, 0x0ull);
    goto L_00884155;  /* 008837dd JMP 0x884155 */
L_008837e2: ;
    s3_instruction(c, 0x008837e2u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008837e2 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008837e5u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 008837e5 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008837e8u, 2u, 0xcf2bull, 0x0ull);
    {   /* 008837e8 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x008837eau, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008837ea MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008837eeu, 6u, 0x22c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00883a20; }  /* 008837ee JE 0x883a20 */
    s3_instruction(c, 0x008837f4u, 1u, 0x49ull, 0x0ull);
    {   /* 008837f4 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008837f5u, 6u, 0x1a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088399c; }  /* 008837f5 JE 0x88399c */
    s3_instruction(c, 0x008837fbu, 1u, 0x49ull, 0x0ull);
    {   /* 008837fb DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008837fcu, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088396e; }  /* 008837fc JE 0x88396e */
    s3_instruction(c, 0x00883802u, 1u, 0x49ull, 0x0ull);
    {   /* 00883802 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883803u, 6u, 0xd2840full, 0x0ull);
    if (c->eflags_zf) { goto L_008838db; }  /* 00883803 JE 0x8838db */
    s3_instruction(c, 0x00883809u, 1u, 0x49ull, 0x0ull);
    {   /* 00883809 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088380au, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088389b; }  /* 0088380a JE 0x88389b */
    s3_instruction(c, 0x00883810u, 1u, 0x49ull, 0x0ull);
    {   /* 00883810 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883811u, 6u, 0x44f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00883c66; }  /* 00883811 JNE 0x883c66 */
    s3_instruction(c, 0x00883817u, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00883817 MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x0088381du, 2u, 0xf633ull, 0x0ull);
    {   /* 0088381d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088381f: ;
    s3_instruction(c, 0x0088381fu, 6u, 0x5b0918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x5b0u));  /* 0088381f MOV EDX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x00883825u, 2u, 0xd285ull, 0x0ull);
    {   /* 00883825 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883827u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088386a; }  /* 00883827 JE 0x88386a */
    s3_instruction(c, 0x00883829u, 3u, 0xfc723bull, 0x0ull);
    {   /* 00883829 CMP ESI,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088382cu, 2u, 0x3c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0088386a; }  /* 0088382c JAE 0x88386a */
    s3_instruction(c, 0x0088382eu, 3u, 0x38b70full, 0x0ull);
    c->r[7] = (uint32_t)(rd16(c->r[0]));  /* 0088382e MOVZX EDI,word ptr [EAX] */
    s3_instruction(c, 0x00883831u, 3u, 0xb23c39ull, 0x0ull);
    {   /* 00883831 CMP dword ptr [EDX + ESI*0x4],EDI */
        uint32_t ad_ = (c->r[2] + c->r[6] * 4u);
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
    s3_instruction(c, 0x00883834u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883839; }  /* 00883834 JE 0x883839 */
    s3_instruction(c, 0x00883836u, 1u, 0x46ull, 0x0ull);
    {   /* 00883836 INC ESI */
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
    s3_instruction(c, 0x00883837u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088381f;  /* 00883837 JMP 0x88381f */
L_00883839: ;
    s3_instruction(c, 0x00883839u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00883839 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0088383fu, 5u, 0x77268ull, 0x0ull);
    {   /* 0088383f PUSH 0x772 */
        uint32_t v_ = 0x772u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883844u, 1u, 0x50ull, 0x0ull);
    {   /* 00883844 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883845u, 5u, 0xfff1afbbe8ull, 0x0ull);
    {   /* 00883845 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88384au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088384au);
    s3_instruction(c, 0x0088384au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088384a MOV ECX,EAX */
    s3_instruction(c, 0x0088384cu, 5u, 0xffb82a25e8ull, 0x0ull);
    {   /* 0088384c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883851u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883851u);
    s3_instruction(c, 0x00883851u, 1u, 0x50ull, 0x0ull);
    {   /* 00883851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883852u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883852 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883855u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00883855 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00883859u, 5u, 0xffb99735e8ull, 0x0ull);
    {   /* 00883859 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88385eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0088385eu);
    s3_instruction(c, 0x0088385eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0088385e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883862u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00883862 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00883868u, 2u, 0x60ebull, 0x0ull);
    goto L_008838ca;  /* 00883868 JMP 0x8838ca */
L_0088386a: ;
    s3_instruction(c, 0x0088386au, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0088386a LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00883870u, 5u, 0x77168ull, 0x0ull);
    {   /* 00883870 PUSH 0x771 */
        uint32_t v_ = 0x771u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883875u, 1u, 0x50ull, 0x0ull);
    {   /* 00883875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883876u, 5u, 0xfff1af8ae8ull, 0x0ull);
    {   /* 00883876 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88387bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088387bu);
    s3_instruction(c, 0x0088387bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088387b MOV ECX,EAX */
    s3_instruction(c, 0x0088387du, 5u, 0xffb829f4e8ull, 0x0ull);
    {   /* 0088387d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883882u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883882u);
    s3_instruction(c, 0x00883882u, 1u, 0x50ull, 0x0ull);
    {   /* 00883882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883883u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883883 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883886u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00883886 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0088388au, 5u, 0xffb99704e8ull, 0x0ull);
    {   /* 0088388a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88388fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0088388fu);
    s3_instruction(c, 0x0088388fu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0088388f MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883893u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00883893 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00883899u, 2u, 0x2febull, 0x0ull);
    goto L_008838ca;  /* 00883899 JMP 0x8838ca */
L_0088389b: ;
    s3_instruction(c, 0x0088389bu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0088389b LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008838a1u, 5u, 0x77068ull, 0x0ull);
    {   /* 008838a1 PUSH 0x770 */
        uint32_t v_ = 0x770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008838a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008838a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008838a7u, 5u, 0xfff1af59e8ull, 0x0ull);
    {   /* 008838a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8838acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008838acu);
    s3_instruction(c, 0x008838acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008838ac MOV ECX,EAX */
    s3_instruction(c, 0x008838aeu, 5u, 0xffb829c3e8ull, 0x0ull);
    {   /* 008838ae CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8838b3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008838b3u);
    s3_instruction(c, 0x008838b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008838b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008838b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008838b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008838b7u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008838b7 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008838bbu, 5u, 0xffb996d3e8ull, 0x0ull);
    {   /* 008838bb CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8838c0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008838c0u);
    s3_instruction(c, 0x008838c0u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008838c0 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008838c4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 008838c4 LEA ECX,dword ptr [EBP + -0x84] */
L_008838ca: ;
    s3_instruction(c, 0x008838cau, 5u, 0xffb7ed8fe8ull, 0x0ull);
    {   /* 008838ca CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8838cfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008838cfu);
    s3_instruction(c, 0x008838cfu, 7u, 0x4d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x4u));  /* 008838cf MOV dword ptr [EBP + -0x28],0x4 */
    s3_instruction(c, 0x008838d6u, 5u, 0x206e9ull, 0x0ull);
    goto L_00883ae1;  /* 008838d6 JMP 0x883ae1 */
L_008838db: ;
    s3_instruction(c, 0x008838dbu, 2u, 0x36aull, 0x0ull);
    {   /* 008838db PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008838ddu, 5u, 0xff68ull, 0x0ull);
    {   /* 008838dd PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008838e2u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 008838e2 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x008838e8u, 5u, 0xffb7f6bee8ull, 0x0ull);
    {   /* 008838e8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8838edu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008838edu);
    s3_instruction(c, 0x008838edu, 6u, 0x5e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e8u));  /* 008838ed MOV EAX,dword ptr [EBX + 0x5e8] */
    s3_instruction(c, 0x008838f3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008838f3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008838f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008838f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008838f9u, 2u, 0xc73bull, 0x0ull);
    {   /* 008838f9 CMP EAX,EDI */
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
    s3_instruction(c, 0x008838fbu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008838fb MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008838ffu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088390e; }  /* 008838ff JNE 0x88390e */
    s3_instruction(c, 0x00883901u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00883901 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883906u, 5u, 0x1dc4d9e8ull, 0x0ull);
    {   /* 00883906 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88390bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088390bu);
    s3_instruction(c, 0x0088390bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088390b MOV EAX,dword ptr [EBP + -0x10] */
L_0088390e: ;
    s3_instruction(c, 0x0088390eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0088390e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00883911u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883911 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883913u, 3u, 0x16d26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x16u);  /* 00883913 IMUL EDX,EDX,0x16 */
    s3_instruction(c, 0x00883916u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00883916 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00883919u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00883919 MOV EDI,ESP */
    s3_instruction(c, 0x0088391bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0088391b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088391eu, 6u, 0xfffffe90b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe90u);  /* 0088391e LEA ESI,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00883924u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883924 MOVSD */
    s3_instruction(c, 0x00883925u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883925 MOVSD */
    s3_instruction(c, 0x00883926u, 3u, 0x34c283ull, 0x0ull);
    {   /* 00883926 ADD EDX,0x34 */
        uint32_t a_ = c->r[2], b_ = 0x34u;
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
    s3_instruction(c, 0x00883929u, 1u, 0x52ull, 0x0ull);
    {   /* 00883929 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088392au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088392a MOVSD */
    s3_instruction(c, 0x0088392bu, 2u, 0xb6aull, 0x0ull);
    {   /* 0088392b PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088392du, 1u, 0x50ull, 0x0ull);
    {   /* 0088392d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088392eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0088392e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00883931u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883931 MOVSD */
    s3_instruction(c, 0x00883932u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00883932 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x883938u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883938u);
    s3_instruction(c, 0x00883938u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883938 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088393au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088394a; }  /* 0088393a JGE 0x88394a */
    s3_instruction(c, 0x0088393cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0088393c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883941u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00883941 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883944u, 1u, 0x50ull, 0x0ull);
    {   /* 00883944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883945u, 5u, 0x1dc4a8e8ull, 0x0ull);
    {   /* 00883945 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88394au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088394au);
L_0088394a: ;
    s3_instruction(c, 0x0088394au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0088394a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0088394eu, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 0088394e LEA EAX,dword ptr [EBP + -0x170] */
L_00883954: ;
    s3_instruction(c, 0x00883954u, 1u, 0x50ull, 0x0ull);
    {   /* 00883954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883955u, 5u, 0xffb7efc3e8ull, 0x0ull);
    {   /* 00883955 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88395au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088395au);
    s3_instruction(c, 0x0088395au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088395a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088395cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088395c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088395du, 6u, 0x17e8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883ae1; }  /* 0088395d JGE 0x883ae1 */
    s3_instruction(c, 0x00883963u, 1u, 0x50ull, 0x0ull);
    {   /* 00883963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883964u, 5u, 0x1dc47be8ull, 0x0ull);
    {   /* 00883964 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883969u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883969u);
    s3_instruction(c, 0x00883969u, 5u, 0x173e9ull, 0x0ull);
    goto L_00883ae1;  /* 00883969 JMP 0x883ae1 */
L_0088396e: ;
    s3_instruction(c, 0x0088396eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0088396e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00883971u, 5u, 0x76c68ull, 0x0ull);
    {   /* 00883971 PUSH 0x76c */
        uint32_t v_ = 0x76cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883976u, 1u, 0x50ull, 0x0ull);
    {   /* 00883976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883977u, 5u, 0xfff1ae89e8ull, 0x0ull);
    {   /* 00883977 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88397cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088397cu);
    s3_instruction(c, 0x0088397cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088397c MOV ECX,EAX */
    s3_instruction(c, 0x0088397eu, 5u, 0xffb828f3e8ull, 0x0ull);
    {   /* 0088397e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883983u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883983u);
    s3_instruction(c, 0x00883983u, 1u, 0x50ull, 0x0ull);
    {   /* 00883983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883984u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883984 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883987u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00883987 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0088398bu, 5u, 0xffb99603e8ull, 0x0ull);
    {   /* 0088398b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x883990u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00883990u);
    s3_instruction(c, 0x00883990u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883990 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883994u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00883994 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00883997u, 5u, 0x139e9ull, 0x0ull);
    goto L_00883ad5;  /* 00883997 JMP 0x883ad5 */
L_0088399c: ;
    s3_instruction(c, 0x0088399cu, 2u, 0xd233ull, 0x0ull);
    {   /* 0088399c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088399e: ;
    s3_instruction(c, 0x0088399eu, 6u, 0xbf0ff4358bull, 0x0ull);
    c->r[6] = rd32(0xbf0ff4u);  /* 0088399e MOV ESI,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x008839a4u, 6u, 0x5b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b0u));  /* 008839a4 MOV ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008839aau, 2u, 0xcf3bull, 0x0ull);
    {   /* 008839aa CMP ECX,EDI */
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
    s3_instruction(c, 0x008839acu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008839ec; }  /* 008839ac JE 0x8839ec */
    s3_instruction(c, 0x008839aeu, 3u, 0xfc513bull, 0x0ull);
    {   /* 008839ae CMP EDX,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x008839b1u, 2u, 0x3973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008839ec; }  /* 008839b1 JAE 0x8839ec */
    s3_instruction(c, 0x008839b3u, 3u, 0x30b70full, 0x0ull);
    c->r[6] = (uint32_t)(rd16(c->r[0]));  /* 008839b3 MOVZX ESI,word ptr [EAX] */
    s3_instruction(c, 0x008839b6u, 3u, 0x913439ull, 0x0ull);
    {   /* 008839b6 CMP dword ptr [ECX + EDX*0x4],ESI */
        uint32_t ad_ = (c->r[1] + c->r[2] * 4u);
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
    s3_instruction(c, 0x008839b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008839be; }  /* 008839b9 JE 0x8839be */
    s3_instruction(c, 0x008839bbu, 1u, 0x42ull, 0x0ull);
    {   /* 008839bb INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008839bcu, 2u, 0xe0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088399e;  /* 008839bc JMP 0x88399e */
L_008839be: ;
    s3_instruction(c, 0x008839beu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008839be LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008839c1u, 5u, 0x76f68ull, 0x0ull);
    {   /* 008839c1 PUSH 0x76f */
        uint32_t v_ = 0x76fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008839c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008839c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008839c7u, 5u, 0xfff1ae39e8ull, 0x0ull);
    {   /* 008839c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8839ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008839ccu);
    s3_instruction(c, 0x008839ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008839cc MOV ECX,EAX */
    s3_instruction(c, 0x008839ceu, 5u, 0xffb828a3e8ull, 0x0ull);
    {   /* 008839ce CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8839d3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008839d3u);
    s3_instruction(c, 0x008839d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008839d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008839d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008839d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008839d7u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008839d7 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008839dbu, 5u, 0xffb995b3e8ull, 0x0ull);
    {   /* 008839db CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8839e0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008839e0u);
    s3_instruction(c, 0x008839e0u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008839e0 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008839e4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 008839e4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008839e7u, 5u, 0xfffffedee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008838ca;  /* 008839e7 JMP 0x8838ca */
L_008839ec: ;
    s3_instruction(c, 0x008839ecu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008839ec LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008839f2u, 5u, 0x76b68ull, 0x0ull);
    {   /* 008839f2 PUSH 0x76b */
        uint32_t v_ = 0x76bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008839f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008839f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008839f8u, 5u, 0xfff1ae08e8ull, 0x0ull);
    {   /* 008839f8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8839fdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008839fdu);
    s3_instruction(c, 0x008839fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008839fd MOV ECX,EAX */
    s3_instruction(c, 0x008839ffu, 5u, 0xffb82872e8ull, 0x0ull);
    {   /* 008839ff CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883a04u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883a04u);
    s3_instruction(c, 0x00883a04u, 1u, 0x50ull, 0x0ull);
    {   /* 00883a04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a05u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883a05 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883a08u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00883a08 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00883a0cu, 5u, 0xffb99582e8ull, 0x0ull);
    {   /* 00883a0c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x883a11u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00883a11u);
    s3_instruction(c, 0x00883a11u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883a11 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883a15u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00883a15 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00883a1bu, 5u, 0xfffffeaae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008838ca;  /* 00883a1b JMP 0x8838ca */
L_00883a20: ;
    s3_instruction(c, 0x00883a20u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00883a20 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00883a23u, 1u, 0x50ull, 0x0ull);
    {   /* 00883a23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a24u, 5u, 0xfffff547e8ull, 0x0ull);
    {   /* 00883a24 CALL 0x882f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x883a29u);
        recomp_call(c, 0x882f70u);
    }
    s3_verify_return(c, 0x00883a29u);
    s3_instruction(c, 0x00883a29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883a29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883a2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00883a2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883a2cu, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883aac; }  /* 00883a2c JE 0x883aac */
    s3_instruction(c, 0x00883a2eu, 2u, 0x36aull, 0x0ull);
    {   /* 00883a2e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a30u, 5u, 0xff68ull, 0x0ull);
    {   /* 00883a30 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a35u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00883a35 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00883a3bu, 5u, 0xffb7f56be8ull, 0x0ull);
    {   /* 00883a3b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x883a40u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00883a40u);
    s3_instruction(c, 0x00883a40u, 6u, 0x5dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5dcu));  /* 00883a40 MOV EAX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x00883a46u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00883a46 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00883a49u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00883a49 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883a4cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00883a4c CMP EAX,EDI */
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
    s3_instruction(c, 0x00883a4eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00883a4e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00883a52u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00883a61; }  /* 00883a52 JNE 0x883a61 */
    s3_instruction(c, 0x00883a54u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00883a54 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a59u, 5u, 0x1dc386e8ull, 0x0ull);
    {   /* 00883a59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883a5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883a5eu);
    s3_instruction(c, 0x00883a5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00883a5e MOV EAX,dword ptr [EBP + -0x10] */
L_00883a61: ;
    s3_instruction(c, 0x00883a61u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00883a61 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00883a64u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883a64 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883a66u, 3u, 0x16d26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x16u);  /* 00883a66 IMUL EDX,EDX,0x16 */
    s3_instruction(c, 0x00883a69u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00883a69 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00883a6cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00883a6c MOV EDI,ESP */
    s3_instruction(c, 0x00883a6eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00883a6e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a71u, 6u, 0xfffffeb0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb0u);  /* 00883a71 LEA ESI,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00883a77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883a77 MOVSD */
    s3_instruction(c, 0x00883a78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883a78 MOVSD */
    s3_instruction(c, 0x00883a79u, 3u, 0x34c283ull, 0x0ull);
    {   /* 00883a79 ADD EDX,0x34 */
        uint32_t a_ = c->r[2], b_ = 0x34u;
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
    s3_instruction(c, 0x00883a7cu, 1u, 0x52ull, 0x0ull);
    {   /* 00883a7c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883a7d MOVSD */
    s3_instruction(c, 0x00883a7eu, 2u, 0xb6aull, 0x0ull);
    {   /* 00883a7e PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a80u, 1u, 0x50ull, 0x0ull);
    {   /* 00883a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a81u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00883a81 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00883a84u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883a84 MOVSD */
    s3_instruction(c, 0x00883a85u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00883a85 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x883a8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883a8bu);
    s3_instruction(c, 0x00883a8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883a8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883a8du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883a9d; }  /* 00883a8d JGE 0x883a9d */
    s3_instruction(c, 0x00883a8fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00883a8f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a94u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00883a94 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00883a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883a98u, 5u, 0x1dc355e8ull, 0x0ull);
    {   /* 00883a98 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x883a9du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00883a9du);
L_00883a9d: ;
    s3_instruction(c, 0x00883a9du, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883a9d MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883aa1u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 00883aa1 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00883aa7u, 5u, 0xfffffea8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00883954;  /* 00883aa7 JMP 0x883954 */
L_00883aac: ;
    s3_instruction(c, 0x00883aacu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00883aac LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00883aafu, 5u, 0x76e68ull, 0x0ull);
    {   /* 00883aaf PUSH 0x76e */
        uint32_t v_ = 0x76eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ab4u, 1u, 0x50ull, 0x0ull);
    {   /* 00883ab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ab5u, 5u, 0xfff1ad4be8ull, 0x0ull);
    {   /* 00883ab5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x883abau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00883abau);
    s3_instruction(c, 0x00883abau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883aba MOV ECX,EAX */
    s3_instruction(c, 0x00883abcu, 5u, 0xffb827b5e8ull, 0x0ull);
    {   /* 00883abc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x883ac1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00883ac1u);
    s3_instruction(c, 0x00883ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 00883ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ac2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883ac2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883ac5u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00883ac5 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00883ac9u, 5u, 0xffb994c5e8ull, 0x0ull);
    {   /* 00883ac9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x883aceu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00883aceu);
    s3_instruction(c, 0x00883aceu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883ace MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883ad2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00883ad2 LEA ECX,dword ptr [EBP + -0x50] */
L_00883ad5: ;
    s3_instruction(c, 0x00883ad5u, 5u, 0xffb7eb84e8ull, 0x0ull);
    {   /* 00883ad5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x883adau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00883adau);
    s3_instruction(c, 0x00883adau, 7u, 0x2d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 00883ada MOV dword ptr [EBP + -0x28],0x2 */
L_00883ae1: ;
    s3_instruction(c, 0x00883ae1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00883ae1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883ae4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883ae4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883ae6u, 6u, 0x177840full, 0x0ull);
    if (c->eflags_zf) { goto L_00883c63; }  /* 00883ae6 JE 0x883c63 */
    s3_instruction(c, 0x00883aecu, 4u, 0x388366ull, 0x0ull);
    {   /* 00883aec CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883af0u, 6u, 0x16d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00883c63; }  /* 00883af0 JE 0x883c63 */
    s3_instruction(c, 0x00883af6u, 6u, 0x600838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x600u));  /* 00883af6 MOV EAX,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00883afcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883afc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883afeu, 6u, 0x600bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x600u);  /* 00883afe LEA EDI,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00883b04u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00883b0a; }  /* 00883b04 JNE 0x883b0a */
    s3_instruction(c, 0x00883b06u, 2u, 0xf633ull, 0x0ull);
    {   /* 00883b06 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883b08u, 2u, 0x3ebull, 0x0ull);
    goto L_00883b0d;  /* 00883b08 JMP 0x883b0d */
L_00883b0a: ;
    s3_instruction(c, 0x00883b0au, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00883b0a MOV ESI,dword ptr [EAX + -0x4] */
L_00883b0d: ;
    s3_instruction(c, 0x00883b0du, 3u, 0xbf458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbfu);  /* 00883b0d LEA EAX,dword ptr [EBP + -0x41] */
    s3_instruction(c, 0x00883b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00883b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b11u, 2u, 0x6aull, 0x0ull);
    {   /* 00883b11 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b13u, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 00883b13 LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x00883b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00883b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b17u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00883b17 MOV ECX,EDI */
    s3_instruction(c, 0x00883b19u, 5u, 0xffbb095ae8ull, 0x0ull);
    {   /* 00883b19 CALL 0x434478 */
        c->r[4] -= 4; wr32(c->r[4], 0x883b1eu);
        recomp_call(c, 0x434478u);
    }
    s3_verify_return(c, 0x00883b1eu);
    s3_instruction(c, 0x00883b1eu, 2u, 0x6aull, 0x0ull);
    {   /* 00883b1e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b20u, 5u, 0xff68ull, 0x0ull);
    {   /* 00883b20 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b25u, 2u, 0x16aull, 0x0ull);
    {   /* 00883b25 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b27u, 1u, 0x51ull, 0x0ull);
    {   /* 00883b27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b28u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00883b28 MOV EAX,ESP */
    s3_instruction(c, 0x00883b2au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00883b2a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00883b2du, 1u, 0x50ull, 0x0ull);
    {   /* 00883b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b2eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00883b2e MOV ECX,EBX */
    s3_instruction(c, 0x00883b30u, 5u, 0xffba2acfe8ull, 0x0ull);
    {   /* 00883b30 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x883b35u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00883b35u);
    s3_instruction(c, 0x00883b35u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00883b35 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00883b38u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00883b38 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00883b3bu, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 00883b3b IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x00883b3eu, 4u, 0x3208448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x32u);  /* 00883b3e LEA EAX,dword ptr [EAX + ECX*0x1 + 0x32] */
    s3_instruction(c, 0x00883b42u, 1u, 0x50ull, 0x0ull);
    {   /* 00883b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b43u, 2u, 0xb6aull, 0x0ull);
    {   /* 00883b43 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b45u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00883b45 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00883b48u, 1u, 0x50ull, 0x0ull);
    {   /* 00883b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b49u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00883b49 MOV ECX,EBX */
    s3_instruction(c, 0x00883b4bu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00883b4b MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00883b4fu, 5u, 0xffba2ab0e8ull, 0x0ull);
    {   /* 00883b4f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x883b54u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00883b54u);
    s3_instruction(c, 0x00883b54u, 1u, 0x51ull, 0x0ull);
    {   /* 00883b54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00883b55 MOV ECX,ESP */
    s3_instruction(c, 0x00883b57u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00883b57 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00883b5au, 1u, 0x51ull, 0x0ull);
    {   /* 00883b5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883b5b MOV ECX,EAX */
    s3_instruction(c, 0x00883b5du, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00883b5d MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00883b61u, 5u, 0xffba4695e8ull, 0x0ull);
    {   /* 00883b61 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x883b66u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00883b66u);
    s3_instruction(c, 0x00883b66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883b66 MOV ECX,EAX */
    s3_instruction(c, 0x00883b68u, 5u, 0xffbbd0e7e8ull, 0x0ull);
    {   /* 00883b68 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x883b6du);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00883b6du);
    s3_instruction(c, 0x00883b6du, 2u, 0x6aull, 0x0ull);
    {   /* 00883b6d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b6fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00883b6f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00883b72u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00883b72 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00883b76u, 5u, 0xffb90b11e8ull, 0x0ull);
    {   /* 00883b76 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x883b7bu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00883b7bu);
    s3_instruction(c, 0x00883b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00883b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b7cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00883b7c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00883b7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00883b7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b80u, 5u, 0xffbbaceae8ull, 0x0ull);
    {   /* 00883b80 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x883b85u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00883b85u);
    s3_instruction(c, 0x00883b85u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00883b85 SHL ESI,0x2 */
    s3_instruction(c, 0x00883b88u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00883b88 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00883b8bu, 2u, 0x30ffull, 0x0ull);
    {   /* 00883b8b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883b8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00883b8d MOV ECX,ESI */
    s3_instruction(c, 0x00883b8fu, 2u, 0xf03ull, 0x0ull);
    {   /* 00883b8f ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x00883b91u, 5u, 0xffba4b7ce8ull, 0x0ull);
    {   /* 00883b91 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x883b96u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00883b96u);
    s3_instruction(c, 0x00883b96u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00883b96 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00883b99u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883b99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883b9bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883ba3; }  /* 00883b9b JE 0x883ba3 */
    s3_instruction(c, 0x00883b9du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883b9d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00883b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ba0u, 3u, 0x851ffull, 0x0ull);
    {   /* 00883ba0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x883ba3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883ba3u);
L_00883ba3: ;
    s3_instruction(c, 0x00883ba3u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00883ba3 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00883ba6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883ba6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883ba8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883ba8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883bacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883bb4; }  /* 00883bac JE 0x883bb4 */
    s3_instruction(c, 0x00883baeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883bae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00883bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883bb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00883bb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x883bb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883bb4u);
L_00883bb4: ;
    s3_instruction(c, 0x00883bb4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883bb4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883bb9u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00883bb9 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00883bbfu, 5u, 0xffb7f3c1e8ull, 0x0ull);
    {   /* 00883bbf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x883bc4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00883bc4u);
    s3_instruction(c, 0x00883bc4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883bc4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883bc9u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00883bc9 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00883bcfu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00883bcf MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00883bd3u, 5u, 0xffb7f3ade8ull, 0x0ull);
    {   /* 00883bd3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x883bd8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00883bd8u);
    s3_instruction(c, 0x00883bd8u, 2u, 0x3703ull, 0x0ull);
    {   /* 00883bd8 ADD ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x00883bdau, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00883bda MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00883bdeu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00883bde CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00883be1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00883bed; }  /* 00883be1 JNE 0x883bed */
    s3_instruction(c, 0x00883be3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00883be3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883be8u, 5u, 0x1dc1f7e8ull, 0x0ull);
    {   /* 00883be8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883bedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883bedu);
L_00883bed: ;
    s3_instruction(c, 0x00883bedu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00883bed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00883befu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00883bef SUB ESP,0x10 */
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
    s3_instruction(c, 0x00883bf2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00883bf2 MOV EDI,ESP */
    s3_instruction(c, 0x00883bf4u, 6u, 0xffffff10b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff10u);  /* 00883bf4 LEA ESI,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00883bfau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883bfa MOVSD */
    s3_instruction(c, 0x00883bfbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883bfb MOVSD */
    s3_instruction(c, 0x00883bfcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883bfc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883bfeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883bfe MOVSD */
    s3_instruction(c, 0x00883bffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883bff MOVSD */
    s3_instruction(c, 0x00883c00u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00883c00 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00883c03u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00883c03 MOV EDI,ESP */
    s3_instruction(c, 0x00883c05u, 6u, 0xfffffea0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffea0u);  /* 00883c05 LEA ESI,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00883c0bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883c0b MOVSD */
    s3_instruction(c, 0x00883c0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883c0c MOVSD */
    s3_instruction(c, 0x00883c0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883c0d MOVSD */
    s3_instruction(c, 0x00883c0eu, 2u, 0x206aull, 0x0ull);
    {   /* 00883c0e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c10u, 1u, 0x50ull, 0x0ull);
    {   /* 00883c10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c11u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00883c11 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00883c14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00883c14 MOVSD */
    s3_instruction(c, 0x00883c15u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00883c15 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x883c1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883c1bu);
    s3_instruction(c, 0x00883c1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883c1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883c1du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883c2d; }  /* 00883c1d JGE 0x883c2d */
    s3_instruction(c, 0x00883c1fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00883c1f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c24u, 3u, 0x875ffull, 0x0ull);
    {   /* 00883c24 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c27u, 1u, 0x50ull, 0x0ull);
    {   /* 00883c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c28u, 5u, 0x1dc1c5e8ull, 0x0ull);
    {   /* 00883c28 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x883c2du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00883c2du);
L_00883c2d: ;
    s3_instruction(c, 0x00883c2du, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 00883c2d LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00883c33u, 1u, 0x50ull, 0x0ull);
    {   /* 00883c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c34u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00883c34 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00883c38u, 5u, 0xffb7ece0e8ull, 0x0ull);
    {   /* 00883c38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883c3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883c3du);
    s3_instruction(c, 0x00883c3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00883c3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00883c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883c40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883c48; }  /* 00883c40 JGE 0x883c48 */
    s3_instruction(c, 0x00883c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00883c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c43u, 5u, 0x1dc19ce8ull, 0x0ull);
    {   /* 00883c43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883c48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883c48u);
L_00883c48: ;
    s3_instruction(c, 0x00883c48u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00883c48 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00883c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00883c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c4fu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00883c4f MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00883c53u, 5u, 0xffb7ecc5e8ull, 0x0ull);
    {   /* 00883c53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883c58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883c58u);
    s3_instruction(c, 0x00883c58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883c58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883c5au, 1u, 0x59ull, 0x0ull);
    {   /* 00883c5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883c5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883c63; }  /* 00883c5b JGE 0x883c63 */
    s3_instruction(c, 0x00883c5du, 1u, 0x50ull, 0x0ull);
    {   /* 00883c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c5eu, 5u, 0x1dc181e8ull, 0x0ull);
    {   /* 00883c5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883c63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883c63u);
L_00883c63: ;
    s3_instruction(c, 0x00883c63u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00883c63 MOV EAX,dword ptr [EBP + -0x2c] */
L_00883c66: ;
    s3_instruction(c, 0x00883c66u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 00883c66 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883c6au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00883c6a ADD EAX,0xc */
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
    s3_instruction(c, 0x00883c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00883c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c6eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00883c6e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00883c71u, 7u, 0x110845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x11u));  /* 00883c71 MOV dword ptr [EBP + 0x8],0x11 */
    s3_instruction(c, 0x00883c78u, 5u, 0xffb9454ce8ull, 0x0ull);
    {   /* 00883c78 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x883c7du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00883c7du);
    s3_instruction(c, 0x00883c7du, 5u, 0xc0bfull, 0x0ull);
    c->r[7] = 0xc0u;  /* 00883c7d MOV EDI,0xc0 */
    s3_instruction(c, 0x00883c82u, 1u, 0x57ull, 0x0ull);
    {   /* 00883c82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c83u, 1u, 0x51ull, 0x0ull);
    {   /* 00883c83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c84u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00883c84 MOV EAX,ESP */
    s3_instruction(c, 0x00883c86u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00883c86 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00883c89u, 2u, 0x6aull, 0x0ull);
    {   /* 00883c89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00883c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c8cu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00883c8c MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00883c90u, 5u, 0x106a72e8ull, 0x0ull);
    {   /* 00883c90 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883c95u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883c95u);
    s3_instruction(c, 0x00883c95u, 1u, 0x59ull, 0x0ull);
    {   /* 00883c95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883c96u, 1u, 0x59ull, 0x0ull);
    {   /* 00883c96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883c97u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00883c97 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00883c9au, 1u, 0x50ull, 0x0ull);
    {   /* 00883c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883c9bu, 5u, 0x105053e8ull, 0x0ull);
    {   /* 00883c9b CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x883ca0u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00883ca0u);
    s3_instruction(c, 0x00883ca0u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00883ca0 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00883ca3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00883ca3 ADD ESP,0xc */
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
    s3_instruction(c, 0x00883ca6u, 6u, 0x5c48339ull, 0x0ull);
    {   /* 00883ca6 CMP dword ptr [EBX + 0x5c4],EAX */
        uint32_t ad_ = (c->r[3] + 0x5c4u);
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
    s3_instruction(c, 0x00883cacu, 6u, 0x2f0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00883fa2; }  /* 00883cac JNE 0x883fa2 */
    s3_instruction(c, 0x00883cb2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00883cb2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883cb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883cb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883cb7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00883cc6; }  /* 00883cb7 JNE 0x883cc6 */
    s3_instruction(c, 0x00883cb9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00883cb9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cbeu, 5u, 0x1dc121e8ull, 0x0ull);
    {   /* 00883cbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883cc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883cc3u);
    s3_instruction(c, 0x00883cc3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00883cc3 MOV EAX,dword ptr [EBP + -0x10] */
L_00883cc6: ;
    s3_instruction(c, 0x00883cc6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00883cc6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00883cc9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883cc9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883ccbu, 3u, 0x16f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x16u);  /* 00883ccb IMUL ESI,ESI,0x16 */
    s3_instruction(c, 0x00883cceu, 5u, 0xff39609368ull, 0x0ull);
    {   /* 00883cce PUSH 0xff396093 */
        uint32_t v_ = 0xff396093u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cd3u, 2u, 0x136aull, 0x0ull);
    {   /* 00883cd3 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cd5u, 1u, 0x57ull, 0x0ull);
    {   /* 00883cd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cd6u, 3u, 0x32568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x32u);  /* 00883cd6 LEA EDX,dword ptr [ESI + 0x32] */
    s3_instruction(c, 0x00883cd9u, 1u, 0x52ull, 0x0ull);
    {   /* 00883cd9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cdau, 2u, 0x1c6aull, 0x0ull);
    {   /* 00883cda PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00883cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cddu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00883cdd MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00883ce0u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00883ce0 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x883ce6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883ce6u);
    s3_instruction(c, 0x00883ce6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883ce6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883ce8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883cf8; }  /* 00883ce8 JGE 0x883cf8 */
    s3_instruction(c, 0x00883ceau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00883cea PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cefu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00883cef PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00883cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883cf3u, 5u, 0x1dc0fae8ull, 0x0ull);
    {   /* 00883cf3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x883cf8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00883cf8u);
L_00883cf8: ;
    s3_instruction(c, 0x00883cf8u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00883cf8 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00883cfbu, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00883cfb MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00883cfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883cfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883d00u, 6u, 0x1ae840full, 0x0ull);
    if (c->eflags_zf) { goto L_00883eb4; }  /* 00883d00 JE 0x883eb4 */
    s3_instruction(c, 0x00883d06u, 3u, 0x3880ull, 0x0ull);
    {   /* 00883d06 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883d09u, 6u, 0x1a5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00883eb4; }  /* 00883d09 JE 0x883eb4 */
    s3_instruction(c, 0x00883d0fu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00883d0f MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00883d15u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 00883d15 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00883d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00883d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d1cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00883d1c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x883d1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883d1eu);
    s3_instruction(c, 0x00883d1eu, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 00883d1e LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00883d24u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883d24 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d29u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d2au, 5u, 0xffb7ee5de8ull, 0x0ull);
    {   /* 00883d2a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x883d2fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00883d2fu);
    s3_instruction(c, 0x00883d2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883d2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883d31u, 1u, 0x59ull, 0x0ull);
    {   /* 00883d31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d32u, 1u, 0x59ull, 0x0ull);
    {   /* 00883d32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883d3b; }  /* 00883d33 JGE 0x883d3b */
    s3_instruction(c, 0x00883d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d36u, 5u, 0x1dc0a9e8ull, 0x0ull);
    {   /* 00883d36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883d3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883d3bu);
L_00883d3b: ;
    s3_instruction(c, 0x00883d3bu, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00883d3b LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00883d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d42u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00883d42 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00883d46u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00883d46 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x883d48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883d48u);
    s3_instruction(c, 0x00883d48u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00883d48 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00883d4eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883d4e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d53u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d54u, 5u, 0xffb7ee33e8ull, 0x0ull);
    {   /* 00883d54 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x883d59u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00883d59u);
    s3_instruction(c, 0x00883d59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883d59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883d5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00883d5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00883d5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883d65; }  /* 00883d5d JGE 0x883d65 */
    s3_instruction(c, 0x00883d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00883d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d60u, 5u, 0x1dc07fe8ull, 0x0ull);
    {   /* 00883d60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883d65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883d65u);
L_00883d65: ;
    s3_instruction(c, 0x00883d65u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 00883d65 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00883d6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00883d6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d6cu, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00883d6c LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00883d72u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d73u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00883d73 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00883d76u, 2u, 0x276aull, 0x0ull);
    {   /* 00883d76 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00883d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d79u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00883d79 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00883d7du, 5u, 0x106985e8ull, 0x0ull);
    {   /* 00883d7d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883d82u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883d82u);
    s3_instruction(c, 0x00883d82u, 1u, 0x59ull, 0x0ull);
    {   /* 00883d82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d83u, 1u, 0x59ull, 0x0ull);
    {   /* 00883d83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883d84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883d84 MOV ECX,EAX */
    s3_instruction(c, 0x00883d86u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00883d86 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00883d8au, 5u, 0xffba4716e8ull, 0x0ull);
    {   /* 00883d8a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x883d8fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00883d8fu);
    s3_instruction(c, 0x00883d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00883d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883d90u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00883d90 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00883d93u, 5u, 0x4cc6e8ull, 0x0ull);
    {   /* 00883d93 CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x883d98u);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x00883d98u);
    s3_instruction(c, 0x00883d98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883d98 MOV ECX,EAX */
    s3_instruction(c, 0x00883d9au, 3u, 0x34c183ull, 0x0ull);
    {   /* 00883d9a ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x00883d9du, 5u, 0xffba4484e8ull, 0x0ull);
    {   /* 00883d9d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x883da2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00883da2u);
    s3_instruction(c, 0x00883da2u, 1u, 0x51ull, 0x0ull);
    {   /* 00883da2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883da3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00883da3 MOV ECX,ESP */
    s3_instruction(c, 0x00883da5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00883da5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00883da8u, 1u, 0x50ull, 0x0ull);
    {   /* 00883da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883da9u, 5u, 0xffba1d2fe8ull, 0x0ull);
    {   /* 00883da9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x883daeu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00883daeu);
    s3_instruction(c, 0x00883daeu, 3u, 0x36468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x36u);  /* 00883dae LEA EAX,dword ptr [ESI + 0x36] */
    s3_instruction(c, 0x00883db1u, 1u, 0x50ull, 0x0ull);
    {   /* 00883db1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883db2u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00883db2 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883db4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00883db4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883db7u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00883db7 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00883dbbu, 5u, 0xffb907b6e8ull, 0x0ull);
    {   /* 00883dbb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x883dc0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00883dc0u);
    s3_instruction(c, 0x00883dc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883dc0 MOV ECX,EAX */
    s3_instruction(c, 0x00883dc2u, 5u, 0xffba39e6e8ull, 0x0ull);
    {   /* 00883dc2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x883dc7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00883dc7u);
    s3_instruction(c, 0x00883dc7u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00883dc7 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00883dcau, 2u, 0xc085ull, 0x0ull);
    {   /* 00883dca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883dccu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00883dcc MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00883dd0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883dd8; }  /* 00883dd0 JE 0x883dd8 */
    s3_instruction(c, 0x00883dd2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883dd2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00883dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883dd5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00883dd5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x883dd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883dd8u);
L_00883dd8: ;
    s3_instruction(c, 0x00883dd8u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00883dd8 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00883ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00883dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ddfu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00883ddf MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00883de3u, 5u, 0xffb7eb35e8ull, 0x0ull);
    {   /* 00883de3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883de8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883de8u);
    s3_instruction(c, 0x00883de8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883de8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883deau, 1u, 0x59ull, 0x0ull);
    {   /* 00883dea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883debu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883df3; }  /* 00883deb JGE 0x883df3 */
    s3_instruction(c, 0x00883dedu, 1u, 0x50ull, 0x0ull);
    {   /* 00883ded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883deeu, 5u, 0x1dbff1e8ull, 0x0ull);
    {   /* 00883dee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883df3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883df3u);
L_00883df3: ;
    s3_instruction(c, 0x00883df3u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 00883df3 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00883df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00883df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883dfau, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00883dfa MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00883dfeu, 5u, 0xffb7eb1ae8ull, 0x0ull);
    {   /* 00883dfe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883e03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883e03u);
    s3_instruction(c, 0x00883e03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883e03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883e05u, 1u, 0x59ull, 0x0ull);
    {   /* 00883e05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883e06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883e0e; }  /* 00883e06 JGE 0x883e0e */
    s3_instruction(c, 0x00883e08u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e09u, 5u, 0x1dbfd6e8ull, 0x0ull);
    {   /* 00883e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883e0eu);
L_00883e0e: ;
    s3_instruction(c, 0x00883e0eu, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00883e0e LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00883e14u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e15u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00883e15 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x883e17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883e17u);
    s3_instruction(c, 0x00883e17u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00883e17 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00883e1du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883e1d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e23u, 5u, 0xffb7ed64e8ull, 0x0ull);
    {   /* 00883e23 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x883e28u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00883e28u);
    s3_instruction(c, 0x00883e28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883e28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883e2au, 1u, 0x59ull, 0x0ull);
    {   /* 00883e2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883e2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00883e2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883e2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883e34; }  /* 00883e2c JGE 0x883e34 */
    s3_instruction(c, 0x00883e2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00883e2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e2fu, 5u, 0x1dbfb0e8ull, 0x0ull);
    {   /* 00883e2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883e34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883e34u);
L_00883e34: ;
    s3_instruction(c, 0x00883e34u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00883e34 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00883e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00883e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e3bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00883e3b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00883e3eu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00883e3e MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00883e42u, 5u, 0x4c17e8ull, 0x0ull);
    {   /* 00883e42 CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x883e47u);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x00883e47u);
    s3_instruction(c, 0x00883e47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883e47 MOV ECX,EAX */
    s3_instruction(c, 0x00883e49u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00883e49 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x00883e4cu, 5u, 0xffba43d5e8ull, 0x0ull);
    {   /* 00883e4c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x883e51u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00883e51u);
    s3_instruction(c, 0x00883e51u, 1u, 0x51ull, 0x0ull);
    {   /* 00883e51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00883e52 MOV ECX,ESP */
    s3_instruction(c, 0x00883e54u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00883e54 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00883e57u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e58u, 5u, 0xffba1c80e8ull, 0x0ull);
    {   /* 00883e58 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x883e5du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00883e5du);
    s3_instruction(c, 0x00883e5du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00883e5d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00883e60u, 2u, 0x276aull, 0x0ull);
    {   /* 00883e60 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e63u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00883e63 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00883e67u, 5u, 0x10689be8ull, 0x0ull);
    {   /* 00883e67 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883e6cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883e6cu);
    s3_instruction(c, 0x00883e6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00883e6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883e6du, 1u, 0x59ull, 0x0ull);
    {   /* 00883e6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883e6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883e6e MOV ECX,EAX */
    s3_instruction(c, 0x00883e70u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00883e70 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00883e74u, 5u, 0xffba462fe8ull, 0x0ull);
    {   /* 00883e74 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x883e79u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00883e79u);
    s3_instruction(c, 0x00883e79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883e79 MOV ECX,EAX */
    s3_instruction(c, 0x00883e7bu, 5u, 0xffba39aee8ull, 0x0ull);
    {   /* 00883e7b CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x883e80u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00883e80u);
    s3_instruction(c, 0x00883e80u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00883e80 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00883e83u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00883e83 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00883e86u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 00883e86 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00883e89u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883e89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883e8bu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00883e8b MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00883e8fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883e97; }  /* 00883e8f JE 0x883e97 */
    s3_instruction(c, 0x00883e91u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883e91 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883e93u, 1u, 0x50ull, 0x0ull);
    {   /* 00883e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e94u, 3u, 0x851ffull, 0x0ull);
    {   /* 00883e94 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x883e97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883e97u);
L_00883e97: ;
    s3_instruction(c, 0x00883e97u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00883e97 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00883e9du, 1u, 0x50ull, 0x0ull);
    {   /* 00883e9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883e9eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00883e9e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00883ea2u, 5u, 0xffb7ea76e8ull, 0x0ull);
    {   /* 00883ea2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883ea7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883ea7u);
    s3_instruction(c, 0x00883ea7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883ea7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883ea9u, 1u, 0x59ull, 0x0ull);
    {   /* 00883ea9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883eaau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883eba; }  /* 00883eaa JGE 0x883eba */
    s3_instruction(c, 0x00883eacu, 1u, 0x50ull, 0x0ull);
    {   /* 00883eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883eadu, 5u, 0x1dbf32e8ull, 0x0ull);
    {   /* 00883ead CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883eb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883eb2u);
    s3_instruction(c, 0x00883eb2u, 2u, 0x6ebull, 0x0ull);
    goto L_00883eba;  /* 00883eb2 JMP 0x883eba */
L_00883eb4: ;
    s3_instruction(c, 0x00883eb4u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00883eb4 MOV EDI,dword ptr [0xaf0268] */
L_00883eba: ;
    s3_instruction(c, 0x00883ebau, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00883eba LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00883ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 00883ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ec1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00883ec1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x883ec3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883ec3u);
    s3_instruction(c, 0x00883ec3u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00883ec3 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00883ec9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883ec9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883eceu, 1u, 0x50ull, 0x0ull);
    {   /* 00883ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ecfu, 5u, 0xffb7ecb8e8ull, 0x0ull);
    {   /* 00883ecf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x883ed4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00883ed4u);
    s3_instruction(c, 0x00883ed4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883ed4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883ed6u, 1u, 0x59ull, 0x0ull);
    {   /* 00883ed6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883ed7u, 1u, 0x59ull, 0x0ull);
    {   /* 00883ed7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883ed8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883ee0; }  /* 00883ed8 JGE 0x883ee0 */
    s3_instruction(c, 0x00883edau, 1u, 0x50ull, 0x0ull);
    {   /* 00883eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883edbu, 5u, 0x1dbf04e8ull, 0x0ull);
    {   /* 00883edb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883ee0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883ee0u);
L_00883ee0: ;
    s3_instruction(c, 0x00883ee0u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00883ee0 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00883ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00883ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ee7u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00883ee7 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00883eebu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00883eeb CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x883eedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883eedu);
    s3_instruction(c, 0x00883eedu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00883eed LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00883ef3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00883ef3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ef8u, 1u, 0x50ull, 0x0ull);
    {   /* 00883ef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ef9u, 5u, 0xffb7ec8ee8ull, 0x0ull);
    {   /* 00883ef9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x883efeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00883efeu);
    s3_instruction(c, 0x00883efeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00883efe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883f00u, 1u, 0x59ull, 0x0ull);
    {   /* 00883f00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883f01u, 1u, 0x59ull, 0x0ull);
    {   /* 00883f01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883f02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883f0a; }  /* 00883f02 JGE 0x883f0a */
    s3_instruction(c, 0x00883f04u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f05u, 5u, 0x1dbedae8ull, 0x0ull);
    {   /* 00883f05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883f0au);
L_00883f0a: ;
    s3_instruction(c, 0x00883f0au, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00883f0a LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00883f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f11u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00883f11 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00883f17u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f18u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00883f18 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00883f1bu, 2u, 0x6aull, 0x0ull);
    {   /* 00883f1b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f1du, 1u, 0x50ull, 0x0ull);
    {   /* 00883f1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f1eu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00883f1e MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00883f22u, 5u, 0x1067e0e8ull, 0x0ull);
    {   /* 00883f22 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f27u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00883f27u);
    s3_instruction(c, 0x00883f27u, 1u, 0x59ull, 0x0ull);
    {   /* 00883f27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883f28u, 1u, 0x59ull, 0x0ull);
    {   /* 00883f28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883f29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883f29 MOV ECX,EAX */
    s3_instruction(c, 0x00883f2bu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00883f2b MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00883f2fu, 5u, 0xffba4571e8ull, 0x0ull);
    {   /* 00883f2f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f34u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00883f34u);
    s3_instruction(c, 0x00883f34u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f35u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00883f35 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00883f38u, 5u, 0xffba42e9e8ull, 0x0ull);
    {   /* 00883f38 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f3du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00883f3du);
    s3_instruction(c, 0x00883f3du, 1u, 0x51ull, 0x0ull);
    {   /* 00883f3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f3eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00883f3e MOV ECX,ESP */
    s3_instruction(c, 0x00883f40u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00883f40 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00883f43u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f44u, 5u, 0xffba1b94e8ull, 0x0ull);
    {   /* 00883f44 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x883f49u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00883f49u);
    s3_instruction(c, 0x00883f49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00883f49 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00883f4cu, 3u, 0x34c683ull, 0x0ull);
    {   /* 00883f4c ADD ESI,0x34 */
        uint32_t a_ = c->r[6], b_ = 0x34u;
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
    s3_instruction(c, 0x00883f4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00883f4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f50u, 3u, 0xdc083ull, 0x0ull);
    {   /* 00883f50 ADD EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x00883f53u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00883f54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00883f57u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00883f57 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00883f5bu, 5u, 0xffb90616e8ull, 0x0ull);
    {   /* 00883f5b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f60u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00883f60u);
    s3_instruction(c, 0x00883f60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883f60 MOV ECX,EAX */
    s3_instruction(c, 0x00883f62u, 5u, 0xffba3846e8ull, 0x0ull);
    {   /* 00883f62 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x883f67u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00883f67u);
    s3_instruction(c, 0x00883f67u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00883f67 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00883f6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00883f6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883f6cu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00883f6c MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00883f70u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883f78; }  /* 00883f70 JE 0x883f78 */
    s3_instruction(c, 0x00883f72u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00883f72 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00883f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00883f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f75u, 3u, 0x851ffull, 0x0ull);
    {   /* 00883f75 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x883f78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00883f78u);
L_00883f78: ;
    s3_instruction(c, 0x00883f78u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00883f78 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00883f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00883f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f7fu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00883f7f MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00883f83u, 5u, 0xffb7e995e8ull, 0x0ull);
    {   /* 00883f83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x883f88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00883f88u);
    s3_instruction(c, 0x00883f88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00883f88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883f8au, 1u, 0x59ull, 0x0ull);
    {   /* 00883f8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883f8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00883f93; }  /* 00883f8b JGE 0x883f93 */
    s3_instruction(c, 0x00883f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00883f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883f8eu, 5u, 0x1dbe51e8ull, 0x0ull);
    {   /* 00883f8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883f93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00883f93u);
L_00883f93: ;
    s3_instruction(c, 0x00883f93u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00883f93 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00883f97u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00883f97 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00883f9du, 5u, 0x172e9ull, 0x0ull);
    goto L_00884114;  /* 00883f9d JMP 0x884114 */
L_00883fa2: ;
    s3_instruction(c, 0x00883fa2u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00883fa2 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00883fa8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00883fa8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00883fabu, 1u, 0x50ull, 0x0ull);
    {   /* 00883fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883facu, 5u, 0xffba1d5ae8ull, 0x0ull);
    {   /* 00883fac CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x883fb1u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00883fb1u);
    s3_instruction(c, 0x00883fb1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00883fb1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00883fb4u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00883fb4 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883fb7u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00883fb7 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x00883fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00883fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883fbbu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00883fbb MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00883fbfu, 5u, 0xffbf0699e8ull, 0x0ull);
    {   /* 00883fbf CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x883fc4u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00883fc4u);
    s3_instruction(c, 0x00883fc4u, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 00883fc4 MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x00883fc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00883fc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883fc9u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00883fc9 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00883fccu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00883fcc MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00883fcfu, 1u, 0x59ull, 0x0ull);
    {   /* 00883fcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883fd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00883fd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00883fd1u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00883fd1 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00883fd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00883fd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883fd8u, 5u, 0xfffb9b49e8ull, 0x0ull);
    {   /* 00883fd8 CALL 0x83db26 */
        c->r[4] -= 4; wr32(c->r[4], 0x883fddu);
        recomp_call(c, 0x83db26u);
    }
    s3_verify_return(c, 0x00883fddu);
    s3_instruction(c, 0x00883fddu, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 00883fdd MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00883fe0u, 4u, 0xb4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xbu)));  /* 00883fe0 MOVZX ECX,byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x00883fe4u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00883fe4 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00883fe7u, 2u, 0xc83bull, 0x0ull);
    {   /* 00883fe7 CMP ECX,EAX */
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
    s3_instruction(c, 0x00883fe9u, 2u, 0xf61bull, 0x0ull);
    {   /* 00883fe9 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883febu, 2u, 0xff33ull, 0x0ull);
    {   /* 00883feb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00883fedu, 1u, 0x46ull, 0x0ull);
    {   /* 00883fed INC ESI */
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
    s3_instruction(c, 0x00883feeu, 3u, 0xac7d39ull, 0x0ull);
    {   /* 00883fee CMP dword ptr [EBP + -0x54],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x00883ff1u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00883ff1 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00883ff5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884003; }  /* 00883ff5 JE 0x884003 */
    s3_instruction(c, 0x00883ff7u, 1u, 0x57ull, 0x0ull);
    {   /* 00883ff7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883ff8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00883ff8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00883ffbu, 5u, 0xffba4c44e8ull, 0x0ull);
    {   /* 00883ffb CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x884000u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00884000u);
    s3_instruction(c, 0x00884000u, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 00884000 MOV dword ptr [EBP + -0x54],EDI */
L_00884003: ;
    s3_instruction(c, 0x00884003u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00884003 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00884009u, 2u, 0xc033ull, 0x0ull);
    {   /* 00884009 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088400bu, 6u, 0x5c0bb39ull, 0x0ull);
    {   /* 0088400b CMP dword ptr [EBX + 0x5c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x5c0u);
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
    s3_instruction(c, 0x00884011u, 5u, 0xb3a91068ull, 0x0ull);
    {   /* 00884011 PUSH 0xb3a910 */
        uint32_t v_ = 0xb3a910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884016u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00884016 SETE AL */
    s3_instruction(c, 0x00884019u, 2u, 0xf023ull, 0x0ull);
    {   /* 00884019 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088401bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088401b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088401du, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0088401d MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00884020u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00884020 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00884023u, 1u, 0x50ull, 0x0ull);
    {   /* 00884023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884024u, 5u, 0xfffb9afde8ull, 0x0ull);
    {   /* 00884024 CALL 0x83db26 */
        c->r[4] -= 4; wr32(c->r[4], 0x884029u);
        recomp_call(c, 0x83db26u);
    }
    s3_verify_return(c, 0x00884029u);
    s3_instruction(c, 0x00884029u, 3u, 0x40c083ull, 0x0ull);
    {   /* 00884029 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x0088402cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088402c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088402du, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 0088402d CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x884033u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884033u);
    s3_instruction(c, 0x00884033u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00884033 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00884039u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00884039 NEG EAX */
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
    s3_instruction(c, 0x0088403bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0088403b SBB EAX,EAX */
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
    s3_instruction(c, 0x0088403du, 1u, 0x40ull, 0x0ull);
    {   /* 0088403d INC EAX */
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
    s3_instruction(c, 0x0088403eu, 2u, 0xf023ull, 0x0ull);
    {   /* 0088403e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884040u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00884040 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00884046u, 1u, 0x50ull, 0x0ull);
    {   /* 00884046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884047u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00884047 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x884049u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884049u);
    s3_instruction(c, 0x00884049u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00884049 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0088404fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088404f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884054u, 1u, 0x50ull, 0x0ull);
    {   /* 00884054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884055u, 5u, 0xffb7eb32e8ull, 0x0ull);
    {   /* 00884055 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88405au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088405au);
    s3_instruction(c, 0x0088405au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088405a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088405cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088405c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088405du, 1u, 0x59ull, 0x0ull);
    {   /* 0088405d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088405eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00884066; }  /* 0088405e JGE 0x884066 */
    s3_instruction(c, 0x00884060u, 1u, 0x50ull, 0x0ull);
    {   /* 00884060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884061u, 5u, 0x1dbd7ee8ull, 0x0ull);
    {   /* 00884061 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x884066u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00884066u);
L_00884066: ;
    s3_instruction(c, 0x00884066u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00884066 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0088406cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088406c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088406du, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0088406d MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00884071u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00884071 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x884073u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884073u);
    s3_instruction(c, 0x00884073u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00884073 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00884079u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00884079 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088407eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088407e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088407fu, 5u, 0xffb7eb08e8ull, 0x0ull);
    {   /* 0088407f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x884084u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00884084u);
    s3_instruction(c, 0x00884084u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884084 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884086u, 1u, 0x59ull, 0x0ull);
    {   /* 00884086 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00884087u, 1u, 0x59ull, 0x0ull);
    {   /* 00884087 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00884088u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00884090; }  /* 00884088 JGE 0x884090 */
    s3_instruction(c, 0x0088408au, 1u, 0x50ull, 0x0ull);
    {   /* 0088408a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088408bu, 5u, 0x1dbd54e8ull, 0x0ull);
    {   /* 0088408b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x884090u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00884090u);
L_00884090: ;
    s3_instruction(c, 0x00884090u, 2u, 0xf685ull, 0x0ull);
    {   /* 00884090 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884092u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00884092 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00884096u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00884096 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00884099u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088409e; }  /* 00884099 JNE 0x88409e */
    s3_instruction(c, 0x0088409bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0088409b LEA ECX,dword ptr [EBP + -0x48] */
L_0088409e: ;
    s3_instruction(c, 0x0088409eu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0088409e LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x008840a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008840a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840a5u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008840a5 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008840abu, 1u, 0x50ull, 0x0ull);
    {   /* 008840ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840acu, 5u, 0xffba43f4e8ull, 0x0ull);
    {   /* 008840ac CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8840b1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008840b1u);
    s3_instruction(c, 0x008840b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008840b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008840b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008840b5u, 5u, 0x49a4e8ull, 0x0ull);
    {   /* 008840b5 CALL 0x888a5e */
        c->r[4] -= 4; wr32(c->r[4], 0x8840bau);
        recomp_call(c, 0x888a5eu);
    }
    s3_verify_return(c, 0x008840bau);
    s3_instruction(c, 0x008840bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008840ba MOV ECX,EAX */
    s3_instruction(c, 0x008840bcu, 3u, 0xcc183ull, 0x0ull);
    {   /* 008840bc ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x008840bfu, 5u, 0xffba4162e8ull, 0x0ull);
    {   /* 008840bf CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8840c4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008840c4u);
    s3_instruction(c, 0x008840c4u, 1u, 0x51ull, 0x0ull);
    {   /* 008840c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008840c5 MOV ECX,ESP */
    s3_instruction(c, 0x008840c7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008840c7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008840cau, 1u, 0x50ull, 0x0ull);
    {   /* 008840ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840cbu, 5u, 0xffba1a0de8ull, 0x0ull);
    {   /* 008840cb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8840d0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008840d0u);
    s3_instruction(c, 0x008840d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008840d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008840d3u, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 008840d3 IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x008840d6u, 3u, 0x34c083ull, 0x0ull);
    {   /* 008840d6 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x008840d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008840d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840dau, 2u, 0x1e6aull, 0x0ull);
    {   /* 008840da PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008840dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008840dfu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 008840df MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x008840e3u, 5u, 0xffb9048ee8ull, 0x0ull);
    {   /* 008840e3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8840e8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008840e8u);
    s3_instruction(c, 0x008840e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008840e8 MOV ECX,EAX */
    s3_instruction(c, 0x008840eau, 5u, 0xffba36bee8ull, 0x0ull);
    {   /* 008840ea CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8840efu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008840efu);
    s3_instruction(c, 0x008840efu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008840ef LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008840f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008840f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008840f6u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 008840f6 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x008840fau, 5u, 0xffb7e81ee8ull, 0x0ull);
    {   /* 008840fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8840ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008840ffu);
    s3_instruction(c, 0x008840ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 008840ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884101u, 1u, 0x59ull, 0x0ull);
    {   /* 00884101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00884102u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088410a; }  /* 00884102 JGE 0x88410a */
    s3_instruction(c, 0x00884104u, 1u, 0x50ull, 0x0ull);
    {   /* 00884104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884105u, 5u, 0x1dbcdae8ull, 0x0ull);
    {   /* 00884105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88410au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088410au);
L_0088410a: ;
    s3_instruction(c, 0x0088410au, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0088410a MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0088410eu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0088410e LEA EAX,dword ptr [EBP + -0xc0] */
L_00884114: ;
    s3_instruction(c, 0x00884114u, 1u, 0x50ull, 0x0ull);
    {   /* 00884114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884115u, 5u, 0xffb7e803e8ull, 0x0ull);
    {   /* 00884115 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88411au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088411au);
    s3_instruction(c, 0x0088411au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088411a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088411cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088411c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088411du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00884125; }  /* 0088411d JGE 0x884125 */
    s3_instruction(c, 0x0088411fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088411f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884120u, 5u, 0x1dbcbfe8ull, 0x0ull);
    {   /* 00884120 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x884125u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00884125u);
L_00884125: ;
    s3_instruction(c, 0x00884125u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00884125 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00884128u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00884128 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0088412cu, 5u, 0xffb821aee8ull, 0x0ull);
    {   /* 0088412c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x884131u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00884131u);
    s3_instruction(c, 0x00884131u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00884131 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00884134u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00884134 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00884138u, 5u, 0xffb7e521e8ull, 0x0ull);
    {   /* 00884138 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88413du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088413du);
    s3_instruction(c, 0x0088413du, 4u, 0xd47d83ull, 0x0ull);
    {   /* 0088413d CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00884141u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00884141 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00884145u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884155; }  /* 00884145 JE 0x884155 */
    s3_instruction(c, 0x00884147u, 2u, 0x6aull, 0x0ull);
    {   /* 00884147 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884149u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00884149 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0088414cu, 5u, 0x4c92e8ull, 0x0ull);
    {   /* 0088414c CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x884151u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00884151u);
    s3_instruction(c, 0x00884151u, 4u, 0xd46583ull, 0x0ull);
    {   /* 00884151 AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00884155: ;
    s3_instruction(c, 0x00884155u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00884155 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00884158u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00884158 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088415bu, 3u, 0xc4453bull, 0x0ull);
    {   /* 0088415b CMP EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088415eu, 6u, 0xfffff2bb8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0088341f; }  /* 0088415e JL 0x88341f */
    s3_instruction(c, 0x00884164u, 2u, 0xff33ull, 0x0ull);
    {   /* 00884164 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00884166: ;
    s3_instruction(c, 0x00884166u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00884166 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00884169u, 2u, 0xc73bull, 0x0ull);
    {   /* 00884169 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088416bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0088416b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0088416fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884177; }  /* 0088416f JE 0x884177 */
    s3_instruction(c, 0x00884171u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884171 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884173u, 1u, 0x50ull, 0x0ull);
    {   /* 00884173 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884174u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884174 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884177u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884177u);
L_00884177: ;
    s3_instruction(c, 0x00884177u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00884177 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0088417au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088417a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088417eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088417e CMP EAX,EDI */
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
    s3_instruction(c, 0x00884180u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884188; }  /* 00884180 JE 0x884188 */
    s3_instruction(c, 0x00884182u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884182 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884184u, 1u, 0x50ull, 0x0ull);
    {   /* 00884184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884185u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884185 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884188u);
L_00884188: ;
    s3_instruction(c, 0x00884188u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00884188 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088418bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088418b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088418fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088418f CMP EAX,EDI */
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
    s3_instruction(c, 0x00884191u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884199; }  /* 00884191 JE 0x884199 */
    s3_instruction(c, 0x00884193u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884193 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884195u, 1u, 0x50ull, 0x0ull);
    {   /* 00884195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884196u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884196 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884199u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884199u);
L_00884199: ;
    s3_instruction(c, 0x00884199u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00884199 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088419cu, 1u, 0x5full, 0x0ull);
    {   /* 0088419c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088419du, 1u, 0x5eull, 0x0ull);
    {   /* 0088419d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088419eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088419e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008841a5u, 1u, 0x5bull, 0x0ull);
    {   /* 008841a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008841a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008841a6 LEAVE */
    s3_instruction(c, 0x008841a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008841a7 RET 0x4 */
}
void fn_00883126(X86 *RECOMP_CTX c) { body_00883126(c, 0u); }
void fn_008837bc(X86 *RECOMP_CTX c) { body_00883126(c, 0x8837bcu); }
void fn_00883658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00883658u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00883658 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0088365bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088365b CMP EAX,EDI */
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
    s3_instruction(c, 0x0088365du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0088365d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00883661u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088366c; }  /* 00883661 JE 0x88366c */
    s3_instruction(c, 0x00883663u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00883663 MOV ECX,EAX */
    s3_instruction(c, 0x00883665u, 5u, 0xffba227ae8ull, 0x0ull);
    {   /* 00883665 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88366au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0088366au);
    s3_instruction(c, 0x0088366au, 2u, 0x2ebull, 0x0ull);
    goto L_0088366e;  /* 0088366a JMP 0x88366e */
L_0088366c: ;
    s3_instruction(c, 0x0088366cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088366c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088366e: ;
    s3_instruction(c, 0x0088366eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0088366e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00883671u, 1u, 0x50ull, 0x0ull);
    {   /* 00883671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883672u, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 00883672 MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x00883678u, 7u, 0x62483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x624u));  /* 00883678 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x624] */
    s3_instruction(c, 0x0088367fu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 0088367f LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00883682u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00883682 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00883686u, 5u, 0xffba4e74e8ull, 0x0ull);
    {   /* 00883686 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x88368bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0088368bu);
    s3_instruction(c, 0x0088368bu, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 0088368b MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x00883691u, 7u, 0x62483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x624u));  /* 00883691 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x624] */
    s3_instruction(c, 0x00883698u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00883698 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088369bu, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0088369b MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0088369fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088369f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008836a1u, 6u, 0xffffff60958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff60u);  /* 008836a1 LEA EDX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008836a7u, 1u, 0x52ull, 0x0ull);
    {   /* 008836a7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836a8u, 1u, 0x57ull, 0x0ull);
    {   /* 008836a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836a9u, 3u, 0x34c683ull, 0x0ull);
    {   /* 008836a9 ADD ESI,0x34 */
        uint32_t a_ = c->r[6], b_ = 0x34u;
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
    s3_instruction(c, 0x008836acu, 1u, 0x56ull, 0x0ull);
    {   /* 008836ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836adu, 2u, 0xd6aull, 0x0ull);
    {   /* 008836ad PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836afu, 3u, 0x875ffull, 0x0ull);
    {   /* 008836af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836b2u, 1u, 0x53ull, 0x0ull);
    {   /* 008836b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008836b3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008836b3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8836b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008836b6u);
    s3_instruction(c, 0x008836b6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008836b6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008836bau, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 008836ba LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008836c0u, 5u, 0xf2e9ull, 0x0ull);
    TAIL_FN(008837b7); return;  /* 008836c0 JMP 0x8837b7 */
}
static void body_0088374f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8837b7u: goto L_008837b7;
    default: break;
    }
    s3_instruction(c, 0x0088374fu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0088374f MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00883752u, 2u, 0xc73bull, 0x0ull);
    {   /* 00883752 CMP EAX,EDI */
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
    s3_instruction(c, 0x00883754u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00883754 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00883758u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00883763; }  /* 00883758 JE 0x883763 */
    s3_instruction(c, 0x0088375au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088375a MOV ECX,EAX */
    s3_instruction(c, 0x0088375cu, 5u, 0xffba2183e8ull, 0x0ull);
    {   /* 0088375c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x883761u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00883761u);
    s3_instruction(c, 0x00883761u, 2u, 0x2ebull, 0x0ull);
    goto L_00883765;  /* 00883761 JMP 0x883765 */
L_00883763: ;
    s3_instruction(c, 0x00883763u, 2u, 0xc033ull, 0x0ull);
    {   /* 00883763 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00883765: ;
    s3_instruction(c, 0x00883765u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00883765 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00883768u, 1u, 0x50ull, 0x0ull);
    {   /* 00883768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00883769u, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 00883769 MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x0088376fu, 7u, 0x61883848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x618u));  /* 0088376f MOV EAX,dword ptr [EBX + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x00883776u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 00883776 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00883779u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00883779 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0088377du, 5u, 0xffba4d7de8ull, 0x0ull);
    {   /* 0088377d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x883782u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00883782u);
    s3_instruction(c, 0x00883782u, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 00883782 MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x00883788u, 7u, 0x61883848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x618u));  /* 00883788 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x0088378fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0088378f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00883792u, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00883792 MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00883796u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00883796 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00883798u, 6u, 0xffffff20958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff20u);  /* 00883798 LEA EDX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0088379eu, 1u, 0x52ull, 0x0ull);
    {   /* 0088379e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088379fu, 1u, 0x57ull, 0x0ull);
    {   /* 0088379f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837a0u, 3u, 0x34c683ull, 0x0ull);
    {   /* 008837a0 ADD ESI,0x34 */
        uint32_t a_ = c->r[6], b_ = 0x34u;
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
    s3_instruction(c, 0x008837a3u, 1u, 0x56ull, 0x0ull);
    {   /* 008837a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837a4u, 2u, 0xd6aull, 0x0ull);
    {   /* 008837a4 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837a6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008837a6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837a9u, 1u, 0x53ull, 0x0ull);
    {   /* 008837a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008837aau, 3u, 0x2050ffull, 0x0ull);
    {   /* 008837aa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8837adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008837adu);
    s3_instruction(c, 0x008837adu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008837ad MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008837b1u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 008837b1 LEA ECX,dword ptr [EBP + -0xd4] */
L_008837b7: ;
    s3_instruction(c, 0x008837b7u, 5u, 0xffb7eea2e8ull, 0x0ull);
    {   /* 008837b7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8837bcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008837bcu);
    TAIL_FN2(008837bc); return;
}
void fn_0088374f(X86 *RECOMP_CTX c) { body_0088374f(c, 0u); }
void fn_008837b7(X86 *RECOMP_CTX c) { body_0088374f(c, 0x8837b7u); }
void fn_008841aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008841aau, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 008841aa MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x008841afu, 1u, 0x56ull, 0x0ull);
    {   /* 008841af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008841b0 MOV ESI,ECX */
    s3_instruction(c, 0x008841b2u, 6u, 0x270888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x270u);  /* 008841b2 LEA ECX,dword ptr [EAX + 0x270] */
    s3_instruction(c, 0x008841b8u, 5u, 0xffea248be8ull, 0x0ull);
    {   /* 008841b8 CALL 0x726648 */
        c->r[4] -= 4; wr32(c->r[4], 0x8841bdu);
        recomp_call(c, 0x726648u);
    }
    s3_verify_return(c, 0x008841bdu);
    s3_instruction(c, 0x008841bdu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008841bd MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008841c3u, 1u, 0x56ull, 0x0ull);
    {   /* 008841c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841c4u, 5u, 0xfff7a2d0e8ull, 0x0ull);
    {   /* 008841c4 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x8841c9u);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x008841c9u);
    s3_instruction(c, 0x008841c9u, 6u, 0x6148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x614u));  /* 008841c9 MOV ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x008841cfu, 2u, 0xc985ull, 0x0ull);
    {   /* 008841cf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008841d1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008841e3; }  /* 008841d1 JE 0x8841e3 */
    s3_instruction(c, 0x008841d3u, 5u, 0x15bed7e8ull, 0x0ull);
    {   /* 008841d3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8841d8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008841d8u);
    s3_instruction(c, 0x008841d8u, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 008841d8 LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008841deu, 5u, 0x4b84e8ull, 0x0ull);
    {   /* 008841de CALL 0x888d67 */
        c->r[4] -= 4; wr32(c->r[4], 0x8841e3u);
        recomp_call(c, 0x888d67u);
    }
    s3_verify_return(c, 0x008841e3u);
L_008841e3: ;
    s3_instruction(c, 0x008841e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008841e3 MOV ECX,ESI */
    s3_instruction(c, 0x008841e5u, 5u, 0xa835ae8ull, 0x0ull);
    {   /* 008841e5 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x8841eau);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x008841eau);
    s3_instruction(c, 0x008841eau, 1u, 0x5eull, 0x0ull);
    {   /* 008841ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008841ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008841eb RET */
}
void fn_008841ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008841ecu, 1u, 0x56ull, 0x0ull);
    {   /* 008841ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841edu, 1u, 0x57ull, 0x0ull);
    {   /* 008841ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841eeu, 4u, 0x102474ffull, 0x0ull);
    {   /* 008841ee PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008841f2 MOV ESI,ECX */
    s3_instruction(c, 0x008841f4u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008841f4 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008841f8u, 5u, 0x15a95ae8ull, 0x0ull);
    {   /* 008841f8 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x8841fdu);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x008841fdu);
    s3_instruction(c, 0x008841fdu, 6u, 0x614be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x614u));  /* 008841fd MOV EDI,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x00884203u, 2u, 0xff85ull, 0x0ull);
    {   /* 00884203 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884205u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884227; }  /* 00884205 JE 0x884227 */
    s3_instruction(c, 0x00884207u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00884207 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088420au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0088420a ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0088420du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088420d MOV ECX,ESI */
    s3_instruction(c, 0x0088420fu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0088420f CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x884212u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884212u);
    s3_instruction(c, 0x00884212u, 1u, 0x50ull, 0x0ull);
    {   /* 00884212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884213u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00884213 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00884215u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884215 MOV ECX,ESI */
    s3_instruction(c, 0x00884217u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00884217 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x88421au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088421au);
    s3_instruction(c, 0x0088421au, 5u, 0xf005ull, 0x0ull);
    {   /* 0088421a ADD EAX,0xf0 */
        uint32_t a_ = c->r[0], b_ = 0xf0u;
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
    s3_instruction(c, 0x0088421fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088421f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884220u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00884220 MOV ECX,EDI */
    s3_instruction(c, 0x00884222u, 5u, 0xffc0e324e8ull, 0x0ull);
    {   /* 00884222 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x884227u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x00884227u);
L_00884227: ;
    s3_instruction(c, 0x00884227u, 1u, 0x5full, 0x0ull);
    {   /* 00884227 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00884228u, 1u, 0x5eull, 0x0ull);
    {   /* 00884228 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884229u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00884229 RET 0x8 */
}
void fn_00884335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884335u, 1u, 0x56ull, 0x0ull);
    {   /* 00884335 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884336u, 1u, 0x57ull, 0x0ull);
    {   /* 00884336 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884337u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00884337 MOV ESI,ECX */
    s3_instruction(c, 0x00884339u, 5u, 0x15c340e8ull, 0x0ull);
    {   /* 00884339 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x88433eu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0088433eu);
    s3_instruction(c, 0x0088433eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0088433e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884340u, 6u, 0x614be39ull, 0x0ull);
    {   /* 00884340 CMP dword ptr [ESI + 0x614],EDI */
        uint32_t ad_ = (c->r[6] + 0x614u);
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
    s3_instruction(c, 0x00884346u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884390; }  /* 00884346 JE 0x884390 */
    s3_instruction(c, 0x00884348u, 6u, 0x5d0be39ull, 0x0ull);
    {   /* 00884348 CMP dword ptr [ESI + 0x5d0],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d0u);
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
    s3_instruction(c, 0x0088434eu, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00884388; }  /* 0088434e JNE 0x884388 */
    s3_instruction(c, 0x00884350u, 7u, 0xe2000005c88683ull, 0x0ull);
    {   /* 00884350 ADD dword ptr [ESI + 0x5c8],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00884357u, 2u, 0x2f79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00884388; }  /* 00884357 JNS 0x884388 */
    s3_instruction(c, 0x00884359u, 6u, 0x6148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x614u));  /* 00884359 MOV ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x0088435fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0088435f CMP ECX,EDI */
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
    s3_instruction(c, 0x00884361u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884373; }  /* 00884361 JE 0x884373 */
    s3_instruction(c, 0x00884363u, 5u, 0x15bd47e8ull, 0x0ull);
    {   /* 00884363 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x884368u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00884368u);
    s3_instruction(c, 0x00884368u, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 00884368 LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0088436eu, 5u, 0x49f4e8ull, 0x0ull);
    {   /* 0088436e CALL 0x888d67 */
        c->r[4] -= 4; wr32(c->r[4], 0x884373u);
        recomp_call(c, 0x888d67u);
    }
    s3_verify_return(c, 0x00884373u);
L_00884373: ;
    s3_instruction(c, 0x00884373u, 7u, 0xff000005c48e83ull, 0x0ull);
    {   /* 00884373 OR dword ptr [ESI + 0x5c4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088437au, 1u, 0x57ull, 0x0ull);
    {   /* 0088437a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088437bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088437b MOV ECX,ESI */
    s3_instruction(c, 0x0088437du, 6u, 0x5ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[7]));  /* 0088437d MOV dword ptr [ESI + 0x5cc],EDI */
    s3_instruction(c, 0x00884383u, 5u, 0x15c141e8ull, 0x0ull);
    {   /* 00884383 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x884388u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00884388u);
L_00884388: ;
    s3_instruction(c, 0x00884388u, 6u, 0x614be39ull, 0x0ull);
    {   /* 00884388 CMP dword ptr [ESI + 0x614],EDI */
        uint32_t ad_ = (c->r[6] + 0x614u);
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
    s3_instruction(c, 0x0088438eu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008843a1; }  /* 0088438e JNE 0x8843a1 */
L_00884390: ;
    s3_instruction(c, 0x00884390u, 6u, 0x5c4be39ull, 0x0ull);
    {   /* 00884390 CMP dword ptr [ESI + 0x5c4],EDI */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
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
    s3_instruction(c, 0x00884396u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008843a1; }  /* 00884396 JL 0x8843a1 */
    s3_instruction(c, 0x00884398u, 2u, 0x16aull, 0x0ull);
    {   /* 00884398 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088439au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088439a MOV ECX,ESI */
    s3_instruction(c, 0x0088439cu, 5u, 0xfffffe8be8ull, 0x0ull);
    {   /* 0088439c CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x8843a1u);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x008843a1u);
L_008843a1: ;
    s3_instruction(c, 0x008843a1u, 1u, 0x5full, 0x0ull);
    {   /* 008843a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008843a2u, 1u, 0x5eull, 0x0ull);
    {   /* 008843a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008843a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008843a3 RET */
}
void fn_0088475a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088475au, 1u, 0x55ull, 0x0ull);
    {   /* 0088475a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088475bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0088475b MOV EBP,ESP */
    s3_instruction(c, 0x0088475du, 3u, 0xcec83ull, 0x0ull);
    {   /* 0088475d SUB ESP,0xc */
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
    s3_instruction(c, 0x00884760u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00884760 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00884763u, 6u, 0xbb8fa81ull, 0x0ull);
    {   /* 00884763 CMP EDX,0xbb8 */
        uint32_t a_ = c->r[2], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884769u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00884769 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0088476eu, 1u, 0x53ull, 0x0ull);
    {   /* 0088476e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088476fu, 1u, 0x56ull, 0x0ull);
    {   /* 0088476f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884770u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00884770 MOV EBX,ECX */
    s3_instruction(c, 0x00884772u, 1u, 0x57ull, 0x0ull);
    {   /* 00884772 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884773u, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 00884773 MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x00884776u, 6u, 0x8a820full, 0x0ull);
    if (c->eflags_cf) { goto L_00884806; }  /* 00884776 JB 0x884806 */
    s3_instruction(c, 0x0088477cu, 6u, 0x80888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x80u));  /* 0088477c MOV ECX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00884782u, 2u, 0xc985ull, 0x0ull);
    {   /* 00884782 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884784u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884789; }  /* 00884784 JE 0x884789 */
    s3_instruction(c, 0x00884786u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00884786 MOV ECX,dword ptr [ECX + -0x4] */
L_00884789: ;
    s3_instruction(c, 0x00884789u, 7u, 0xbb8498c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u + 0xbb8u);  /* 00884789 LEA ECX,dword ptr [ECX + ECX*0x2 + 0xbb8] */
    s3_instruction(c, 0x00884790u, 2u, 0xd13bull, 0x0ull);
    {   /* 00884790 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884792u, 2u, 0x7273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00884806; }  /* 00884792 JAE 0x884806 */
    s3_instruction(c, 0x00884794u, 6u, 0xfffff4488a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xfffff448u);  /* 00884794 LEA ECX,dword ptr [EDX + -0xbb8] */
    s3_instruction(c, 0x0088479au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0088479a MOV EAX,ECX */
    s3_instruction(c, 0x0088479cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088479c CDQ */
    s3_instruction(c, 0x0088479du, 2u, 0x86aull, 0x0ull);
    {   /* 0088479d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088479fu, 1u, 0x5eull, 0x0ull);
    {   /* 0088479f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008847a0u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x8847a0u);  /* 008847a0 IDIV ESI */
    s3_instruction(c, 0x008847a2u, 6u, 0x5a8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5a8u);  /* 008847a2 LEA ESI,dword ptr [EBX + 0x5a8] */
    s3_instruction(c, 0x008847a8u, 3u, 0x7e183ull, 0x0ull);
    {   /* 008847a8 AND ECX,0x7 */
        uint32_t r_ = (c->r[1] & 0x7u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847abu, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 008847ab MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x008847aeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008847ae MOV EDI,EAX */
    s3_instruction(c, 0x008847b0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008847b0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008847b2u, 1u, 0x47ull, 0x0ull);
    {   /* 008847b2 INC EDI */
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
    s3_instruction(c, 0x008847b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008847b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847b5u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008847ba; }  /* 008847b5 JE 0x8847ba */
    s3_instruction(c, 0x008847b7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008847b7 MOV EAX,dword ptr [EAX + -0x4] */
L_008847ba: ;
    s3_instruction(c, 0x008847bau, 2u, 0xf83bull, 0x0ull);
    {   /* 008847ba CMP EDI,EAX */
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
    s3_instruction(c, 0x008847bcu, 2u, 0x3476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008847f2; }  /* 008847bc JBE 0x8847f2 */
    s3_instruction(c, 0x008847beu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008847be MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008847c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008847c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847c2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008847c9; }  /* 008847c2 JNE 0x8847c9 */
    s3_instruction(c, 0x008847c4u, 3u, 0xf84521ull, 0x0ull);
    {   /* 008847c4 AND dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847c7u, 2u, 0x6ebull, 0x0ull);
    goto L_008847cf;  /* 008847c7 JMP 0x8847cf */
L_008847c9: ;
    s3_instruction(c, 0x008847c9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008847c9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008847ccu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 008847cc MOV dword ptr [EBP + -0x8],EAX */
L_008847cf: ;
    s3_instruction(c, 0x008847cfu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 008847cf LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x008847d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008847d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008847d3u, 2u, 0x6aull, 0x0ull);
    {   /* 008847d3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008847d5u, 1u, 0x57ull, 0x0ull);
    {   /* 008847d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008847d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008847d6 MOV ECX,ESI */
    s3_instruction(c, 0x008847d8u, 5u, 0xffb91ce0e8ull, 0x0ull);
    {   /* 008847d8 CALL 0x4164bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8847ddu);
        recomp_call(c, 0x4164bdu);
    }
    s3_verify_return(c, 0x008847ddu);
    s3_instruction(c, 0x008847ddu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008847dd MOV EAX,dword ptr [EBP + -0x8] */
L_008847e0: ;
    s3_instruction(c, 0x008847e0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008847e0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008847e2u, 2u, 0xc985ull, 0x0ull);
    {   /* 008847e2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847e4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008847f2; }  /* 008847e4 JE 0x8847f2 */
    s3_instruction(c, 0x008847e6u, 3u, 0xfc413bull, 0x0ull);
    {   /* 008847e6 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847e9u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008847f2; }  /* 008847e9 JAE 0x8847f2 */
    s3_instruction(c, 0x008847ebu, 4u, 0x12480ull, 0x0ull);
    {   /* 008847eb AND byte ptr [ECX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008847efu, 1u, 0x40ull, 0x0ull);
    {   /* 008847ef INC EAX */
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
    s3_instruction(c, 0x008847f0u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008847e0;  /* 008847f0 JMP 0x8847e0 */
L_008847f2: ;
    s3_instruction(c, 0x008847f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008847f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008847f5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008847f5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008847f7u, 2u, 0x1b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 008847f7 MOV DL,0x1 */
    s3_instruction(c, 0x008847f9u, 2u, 0xe2d2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffu);  /* 008847f9 SHL DL,CL */
    s3_instruction(c, 0x008847fbu, 4u, 0xff38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xffffffffu);  /* 008847fb LEA EAX,dword ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x008847ffu, 2u, 0x1008ull, 0x0ull);
    {   /* 008847ff OR byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884801u, 5u, 0x91e9ull, 0x0ull);
    goto L_00884897;  /* 00884801 JMP 0x884897 */
L_00884806: ;
    s3_instruction(c, 0x00884806u, 6u, 0xfa0fa81ull, 0x0ull);
    {   /* 00884806 CMP EDX,0xfa0 */
        uint32_t a_ = c->r[2], b_ = 0xfa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088480cu, 6u, 0x91820full, 0x0ull);
    if (c->eflags_cf) { goto L_008848a3; }  /* 0088480c JB 0x8848a3 */
    s3_instruction(c, 0x00884812u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 00884812 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00884818u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884818 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088481au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088481f; }  /* 0088481a JE 0x88481f */
    s3_instruction(c, 0x0088481cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0088481c MOV EAX,dword ptr [EAX + -0x4] */
L_0088481f: ;
    s3_instruction(c, 0x0088481fu, 7u, 0xfa040848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u + 0xfa0u);  /* 0088481f LEA EAX,dword ptr [EAX + EAX*0x2 + 0xfa0] */
    s3_instruction(c, 0x00884826u, 2u, 0xd03bull, 0x0ull);
    {   /* 00884826 CMP EDX,EAX */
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
    s3_instruction(c, 0x00884828u, 2u, 0x7973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008848a3; }  /* 00884828 JAE 0x8848a3 */
    s3_instruction(c, 0x0088482au, 6u, 0xfffff0608a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xfffff060u);  /* 0088482a LEA ECX,dword ptr [EDX + -0xfa0] */
    s3_instruction(c, 0x00884830u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00884830 MOV EAX,ECX */
    s3_instruction(c, 0x00884832u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00884832 CDQ */
    s3_instruction(c, 0x00884833u, 2u, 0x86aull, 0x0ull);
    {   /* 00884833 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884835u, 1u, 0x5eull, 0x0ull);
    {   /* 00884835 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884836u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x884836u);  /* 00884836 IDIV ESI */
    s3_instruction(c, 0x00884838u, 6u, 0x5a8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5a8u);  /* 00884838 LEA ESI,dword ptr [EBX + 0x5a8] */
    s3_instruction(c, 0x0088483eu, 3u, 0x7e183ull, 0x0ull);
    {   /* 0088483e AND ECX,0x7 */
        uint32_t r_ = (c->r[1] & 0x7u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884841u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00884841 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00884844u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00884844 MOV EDI,EAX */
    s3_instruction(c, 0x00884846u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00884846 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00884848u, 1u, 0x47ull, 0x0ull);
    {   /* 00884848 INC EDI */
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
    s3_instruction(c, 0x00884849u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884849 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088484bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884850; }  /* 0088484b JE 0x884850 */
    s3_instruction(c, 0x0088484du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0088484d MOV EAX,dword ptr [EAX + -0x4] */
L_00884850: ;
    s3_instruction(c, 0x00884850u, 2u, 0xf83bull, 0x0ull);
    {   /* 00884850 CMP EDI,EAX */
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
    s3_instruction(c, 0x00884852u, 2u, 0x3276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00884886; }  /* 00884852 JBE 0x884886 */
    s3_instruction(c, 0x00884854u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00884854 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00884856u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884856 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884858u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088485e; }  /* 00884858 JNE 0x88485e */
    s3_instruction(c, 0x0088485au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0088485a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088485cu, 2u, 0x3ebull, 0x0ull);
    goto L_00884861;  /* 0088485c JMP 0x884861 */
L_0088485e: ;
    s3_instruction(c, 0x0088485eu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 0088485e MOV EBX,dword ptr [EAX + -0x4] */
L_00884861: ;
    s3_instruction(c, 0x00884861u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00884861 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x00884864u, 1u, 0x50ull, 0x0ull);
    {   /* 00884864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884865u, 2u, 0x6aull, 0x0ull);
    {   /* 00884865 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884867u, 1u, 0x57ull, 0x0ull);
    {   /* 00884867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884868u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884868 MOV ECX,ESI */
    s3_instruction(c, 0x0088486au, 5u, 0xffb91c4ee8ull, 0x0ull);
    {   /* 0088486a CALL 0x4164bd */
        c->r[4] -= 4; wr32(c->r[4], 0x88486fu);
        recomp_call(c, 0x4164bdu);
    }
    s3_verify_return(c, 0x0088486fu);
    s3_instruction(c, 0x0088486fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0088486f MOV EAX,EBX */
L_00884871: ;
    s3_instruction(c, 0x00884871u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00884871 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00884873u, 2u, 0xc985ull, 0x0ull);
    {   /* 00884873 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884875u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884883; }  /* 00884875 JE 0x884883 */
    s3_instruction(c, 0x00884877u, 3u, 0xfc413bull, 0x0ull);
    {   /* 00884877 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088487au, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00884883; }  /* 0088487a JAE 0x884883 */
    s3_instruction(c, 0x0088487cu, 4u, 0x12480ull, 0x0ull);
    {   /* 0088487c AND byte ptr [ECX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884880u, 1u, 0x40ull, 0x0ull);
    {   /* 00884880 INC EAX */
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
    s3_instruction(c, 0x00884881u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00884871;  /* 00884881 JMP 0x884871 */
L_00884883: ;
    s3_instruction(c, 0x00884883u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 00884883 MOV EBX,dword ptr [EBP + -0xc] */
L_00884886: ;
    s3_instruction(c, 0x00884886u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00884886 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00884889u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00884889 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0088488bu, 2u, 0x1b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0088488b MOV DL,0x1 */
    s3_instruction(c, 0x0088488du, 2u, 0xe2d2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffu);  /* 0088488d SHL DL,CL */
    s3_instruction(c, 0x0088488fu, 4u, 0xff38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xffffffffu);  /* 0088488f LEA EAX,dword ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00884893u, 2u, 0xd2f6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((~(uint8_t)c->r[2]) & 0xffu);  /* 00884893 NOT DL */
    s3_instruction(c, 0x00884895u, 2u, 0x1020ull, 0x0ull);
    {   /* 00884895 AND byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00884897: ;
    s3_instruction(c, 0x00884897u, 2u, 0x16aull, 0x0ull);
    {   /* 00884897 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884899u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00884899 MOV ECX,EBX */
    s3_instruction(c, 0x0088489bu, 5u, 0xffffe6e8e8ull, 0x0ull);
    {   /* 0088489b CALL 0x882f88 */
        c->r[4] -= 4; wr32(c->r[4], 0x8848a0u);
        recomp_call(c, 0x882f88u);
    }
    s3_verify_return(c, 0x008848a0u);
    s3_instruction(c, 0x008848a0u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 008848a0 MOV EDX,dword ptr [EBP + 0x8] */
L_008848a3: ;
    s3_instruction(c, 0x008848a3u, 1u, 0x52ull, 0x0ull);
    {   /* 008848a3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008848a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008848a4 MOV ECX,EBX */
    s3_instruction(c, 0x008848a6u, 5u, 0xa7d03e8ull, 0x0ull);
    {   /* 008848a6 CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x8848abu);
        recomp_call(c, 0x92c5aeu);
    }
    s3_verify_return(c, 0x008848abu);
    s3_instruction(c, 0x008848abu, 1u, 0x5full, 0x0ull);
    {   /* 008848ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008848acu, 1u, 0x5eull, 0x0ull);
    {   /* 008848ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008848adu, 1u, 0x5bull, 0x0ull);
    {   /* 008848ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008848aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008848ae LEAVE */
    s3_instruction(c, 0x008848afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008848af RET 0x4 */
}
void fn_0088d2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d2ceu, 5u, 0xacb959b8ull, 0x0ull);
    c->r[0] = 0xacb959u;  /* 0088d2ce MOV EAX,0xacb959 */
    s3_instruction(c, 0x0088d2d3u, 5u, 0x1d38c0e8ull, 0x0ull);
    {   /* 0088d2d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d2d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088d2d8u);
    s3_instruction(c, 0x0088d2d8u, 6u, 0xd4ec81ull, 0x0ull);
    {   /* 0088d2d8 SUB ESP,0xd4 */
        uint32_t a_ = c->r[4], b_ = 0xd4u;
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
    s3_instruction(c, 0x0088d2deu, 1u, 0x53ull, 0x0ull);
    {   /* 0088d2de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0088d2df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088d2e0 MOV ESI,ECX */
    s3_instruction(c, 0x0088d2e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d2e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2e3u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 0088d2e3 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x0088d2e6u, 2u, 0x16aull, 0x0ull);
    {   /* 0088d2e6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2e8u, 1u, 0x58ull, 0x0ull);
    {   /* 0088d2e8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088d2e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0088d2e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d2ebu, 1u, 0x53ull, 0x0ull);
    {   /* 0088d2eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2ecu, 1u, 0x53ull, 0x0ull);
    {   /* 0088d2ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2edu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d2ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2eeu, 2u, 0xff6aull, 0x0ull);
    {   /* 0088d2ee PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2f0u, 2u, 0xff6aull, 0x0ull);
    {   /* 0088d2f0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d2f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2f3u, 2u, 0x116aull, 0x0ull);
    {   /* 0088d2f3 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d2f5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0088d2f5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0088d2f8u, 5u, 0x9edc2e8ull, 0x0ull);
    {   /* 0088d2f8 CALL 0x92c0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x88d2fdu);
        recomp_call(c, 0x92c0bfu);
    }
    s3_verify_return(c, 0x0088d2fdu);
    s3_instruction(c, 0x0088d2fdu, 7u, 0xff000005b88e83ull, 0x0ull);
    {   /* 0088d2fd OR dword ptr [ESI + 0x5b8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5b8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d304u, 6u, 0x5b09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[3]));  /* 0088d304 MOV dword ptr [ESI + 0x5b0],EBX */
    s3_instruction(c, 0x0088d30au, 6u, 0x5b49e89ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(c->r[3]));  /* 0088d30a MOV dword ptr [ESI + 0x5b4],EBX */
    s3_instruction(c, 0x0088d310u, 6u, 0x5bc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[3]));  /* 0088d310 MOV dword ptr [ESI + 0x5bc],EBX */
    s3_instruction(c, 0x0088d316u, 6u, 0x5c09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[3]));  /* 0088d316 MOV dword ptr [ESI + 0x5c0],EBX */
    s3_instruction(c, 0x0088d31cu, 6u, 0x5c49e89ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[3]));  /* 0088d31c MOV dword ptr [ESI + 0x5c4],EBX */
    s3_instruction(c, 0x0088d322u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0088d322 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0088d325u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0088d325 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0088d32bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088d32b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088d32fu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0088d32f MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0088d332u, 5u, 0x1e69e8ull, 0x0ull);
    {   /* 0088d332 CALL 0x88f1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d337u);
        recomp_call(c, 0x88f1a0u);
    }
    s3_verify_return(c, 0x0088d337u);
    s3_instruction(c, 0x0088d337u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0088d337 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0088d33au, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 0088d33a LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0088d340u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088d340 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088d344u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0088d344 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0088d347u, 5u, 0x1e04e8ull, 0x0ull);
    {   /* 0088d347 CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d34cu);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x0088d34cu);
    s3_instruction(c, 0x0088d34cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0088d34c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0088d351u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d351 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d352u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0088d352 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0088d358u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088d358 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088d35cu, 6u, 0xb3ac7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ac78u));  /* 0088d35c MOV dword ptr [ESI],0xb3ac78 */
    s3_instruction(c, 0x0088d362u, 7u, 0xb3ac2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ac2cu));  /* 0088d362 MOV dword ptr [ESI + 0x4],0xb3ac2c */
    s3_instruction(c, 0x0088d369u, 7u, 0xb3ac280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ac28u));  /* 0088d369 MOV dword ptr [ESI + 0x8],0xb3ac28 */
    s3_instruction(c, 0x0088d370u, 5u, 0xffb75c10e8ull, 0x0ull);
    {   /* 0088d370 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d375u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088d375u);
    s3_instruction(c, 0x0088d375u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d376u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0088d376 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0088d379u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088d379 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088d37du, 5u, 0xffb75c03e8ull, 0x0ull);
    {   /* 0088d37d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d382u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088d382u);
    s3_instruction(c, 0x0088d382u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d382 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d383u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d383 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d384u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0088d384 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0088d38au, 1u, 0x50ull, 0x0ull);
    {   /* 0088d38a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d38bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0088d38b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0088d38eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d38e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d38fu, 1u, 0x51ull, 0x0ull);
    {   /* 0088d38f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d390u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088d390 MOV EAX,ESP */
    s3_instruction(c, 0x0088d392u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d392 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d395u, 5u, 0xca068ull, 0x0ull);
    {   /* 0088d395 PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d39au, 1u, 0x50ull, 0x0ull);
    {   /* 0088d39a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d39bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088d39b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088d39fu, 5u, 0xfff11461e8ull, 0x0ull);
    {   /* 0088d39f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3a4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088d3a4u);
    s3_instruction(c, 0x0088d3a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d3a4 MOV ECX,EAX */
    s3_instruction(c, 0x0088d3a6u, 5u, 0xffb78ee7e8ull, 0x0ull);
    {   /* 0088d3a6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3abu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088d3abu);
    s3_instruction(c, 0x0088d3abu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0088d3ab LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0088d3b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d3b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d3b2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088d3b2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088d3b6u, 5u, 0xffb790b7e8ull, 0x0ull);
    {   /* 0088d3b6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3bbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0088d3bbu);
    s3_instruction(c, 0x0088d3bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d3bb MOV ECX,EAX */
    s3_instruction(c, 0x0088d3bdu, 5u, 0xffb752bee8ull, 0x0ull);
    {   /* 0088d3bd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3c2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0088d3c2u);
    s3_instruction(c, 0x0088d3c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d3c2 MOV ECX,EAX */
    s3_instruction(c, 0x0088d3c4u, 5u, 0xffb766cae8ull, 0x0ull);
    {   /* 0088d3c4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3c9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0088d3c9u);
    s3_instruction(c, 0x0088d3c9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0088d3c9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0088d3cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d3cd MOV ECX,EAX */
    s3_instruction(c, 0x0088d3cfu, 5u, 0xffb75edee8ull, 0x0ull);
    {   /* 0088d3cf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3d4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d3d4u);
    s3_instruction(c, 0x0088d3d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d3d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d3d6u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0088d3d6 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0088d3d9u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0088d3d9 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0088d3dcu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d3fb; }  /* 0088d3dc JE 0x88d3fb */
    s3_instruction(c, 0x0088d3deu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088d3de LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088d3e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d3e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d3e2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088d3e2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088d3e5u, 5u, 0xffb77ec3e8ull, 0x0ull);
    {   /* 0088d3e5 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3eau);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d3eau);
    s3_instruction(c, 0x0088d3eau, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d3ea CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d3ecu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d3fb; }  /* 0088d3ec JGE 0x88d3fb */
    s3_instruction(c, 0x0088d3eeu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088d3ee CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088d3f3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d3fb; }  /* 0088d3f3 JE 0x88d3fb */
    s3_instruction(c, 0x0088d3f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d3f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d3f6u, 5u, 0x1d29e9e8ull, 0x0ull);
    {   /* 0088d3f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d3fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d3fbu);
L_0088d3fb: ;
    s3_instruction(c, 0x0088d3fbu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0088d3fb LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0088d401u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d402u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0088d402 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0088d406u, 5u, 0xffb75512e8ull, 0x0ull);
    {   /* 0088d406 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d40bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d40bu);
    s3_instruction(c, 0x0088d40bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d40b CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d40du, 1u, 0x59ull, 0x0ull);
    {   /* 0088d40d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d40eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d416; }  /* 0088d40e JGE 0x88d416 */
    s3_instruction(c, 0x0088d410u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d411u, 5u, 0x1d29cee8ull, 0x0ull);
    {   /* 0088d411 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d416u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d416u);
L_0088d416: ;
    s3_instruction(c, 0x0088d416u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0088d416 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0088d419u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d41au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0088d41a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0088d41eu, 5u, 0xffb754fae8ull, 0x0ull);
    {   /* 0088d41e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d423u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d423u);
    s3_instruction(c, 0x0088d423u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d423 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d425u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d425 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d426u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d42e; }  /* 0088d426 JGE 0x88d42e */
    s3_instruction(c, 0x0088d428u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d429u, 5u, 0x1d29b6e8ull, 0x0ull);
    {   /* 0088d429 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d42eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d42eu);
L_0088d42e: ;
    s3_instruction(c, 0x0088d42eu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0088d42e LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0088d434u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d435u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0088d435 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0088d439u, 5u, 0xffb754dfe8ull, 0x0ull);
    {   /* 0088d439 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d43eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d43eu);
    s3_instruction(c, 0x0088d43eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d43e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d440u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d440 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d441u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d449; }  /* 0088d441 JGE 0x88d449 */
    s3_instruction(c, 0x0088d443u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d444u, 5u, 0x1d299be8ull, 0x0ull);
    {   /* 0088d444 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d449u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d449u);
L_0088d449: ;
    s3_instruction(c, 0x0088d449u, 2u, 0x206aull, 0x0ull);
    {   /* 0088d449 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d44bu, 1u, 0x58ull, 0x0ull);
    {   /* 0088d44b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088d44cu, 5u, 0x1d3d3fe8ull, 0x0ull);
    {   /* 0088d44c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d451u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088d451u);
    s3_instruction(c, 0x0088d451u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088d451 MOV EAX,ESP */
    s3_instruction(c, 0x0088d453u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d453 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d454u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d454 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d455u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d456u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0088d456 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0088d45cu, 5u, 0x1c72e8ull, 0x0ull);
    {   /* 0088d45c CALL 0x88f0d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d461u);
        CALL_FN(0088f0d3);
    }
    s3_verify_return(c, 0x0088d461u);
    s3_instruction(c, 0x0088d461u, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 0088d461 MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x0088d464u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d465u, 5u, 0xffb87652e8ull, 0x0ull);
    {   /* 0088d465 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88d46au);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088d46au);
    s3_instruction(c, 0x0088d46au, 1u, 0x59ull, 0x0ull);
    {   /* 0088d46a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d46bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088d46b MOV ECX,ESP */
    s3_instruction(c, 0x0088d46du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d46d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d470u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d471u, 5u, 0xffb75f0ce8ull, 0x0ull);
    {   /* 0088d471 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d476u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088d476u);
    s3_instruction(c, 0x0088d476u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0088d476 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0088d47cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d47c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d47du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088d47d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088d480u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0088d480 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0088d484u, 5u, 0xffb751b2e8ull, 0x0ull);
    {   /* 0088d484 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d489u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d489u);
    s3_instruction(c, 0x0088d489u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d489 MOV ECX,EAX */
    s3_instruction(c, 0x0088d48bu, 5u, 0xffb764a5e8ull, 0x0ull);
    {   /* 0088d48b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d490u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d490u);
    s3_instruction(c, 0x0088d490u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d490 MOV ECX,EAX */
    s3_instruction(c, 0x0088d492u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0088d492 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0088d496u, 5u, 0xffb75e17e8ull, 0x0ull);
    {   /* 0088d496 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d49bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d49bu);
    s3_instruction(c, 0x0088d49bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d49b CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d49du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0088d49d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0088d4a0u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0088d4a0 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0088d4a3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d4c2; }  /* 0088d4a3 JE 0x88d4c2 */
    s3_instruction(c, 0x0088d4a5u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0088d4a5 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0088d4a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d4a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4a9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0088d4a9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088d4acu, 5u, 0xffb77dfce8ull, 0x0ull);
    {   /* 0088d4ac CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4b1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d4b1u);
    s3_instruction(c, 0x0088d4b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d4b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d4b3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d4c2; }  /* 0088d4b3 JGE 0x88d4c2 */
    s3_instruction(c, 0x0088d4b5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088d4b5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088d4bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d4c2; }  /* 0088d4ba JE 0x88d4c2 */
    s3_instruction(c, 0x0088d4bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d4bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4bdu, 5u, 0x1d2922e8ull, 0x0ull);
    {   /* 0088d4bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d4c2u);
L_0088d4c2: ;
    s3_instruction(c, 0x0088d4c2u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0088d4c2 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0088d4c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d4c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4c9u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0088d4c9 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0088d4cdu, 5u, 0xffb7544be8ull, 0x0ull);
    {   /* 0088d4cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d4d2u);
    s3_instruction(c, 0x0088d4d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d4d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d4d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d4d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d4d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d4dd; }  /* 0088d4d5 JGE 0x88d4dd */
    s3_instruction(c, 0x0088d4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4d8u, 5u, 0x1d2907e8ull, 0x0ull);
    {   /* 0088d4d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d4ddu);
L_0088d4dd: ;
    s3_instruction(c, 0x0088d4ddu, 5u, 0xb3ac1868ull, 0x0ull);
    {   /* 0088d4dd PUSH 0xb3ac18 */
        uint32_t v_ = 0xb3ac18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4e2u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d4e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4e3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088d4e3 MOV EAX,ESP */
    s3_instruction(c, 0x0088d4e5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d4e5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d4e8u, 5u, 0xfe468ull, 0x0ull);
    {   /* 0088d4e8 PUSH 0xfe4 */
        uint32_t v_ = 0xfe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4edu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d4ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d4eeu, 5u, 0xfff11312e8ull, 0x0ull);
    {   /* 0088d4ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088d4f3u);
    s3_instruction(c, 0x0088d4f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d4f3 MOV ECX,EAX */
    s3_instruction(c, 0x0088d4f5u, 5u, 0xffb78d98e8ull, 0x0ull);
    {   /* 0088d4f5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d4fau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088d4fau);
    s3_instruction(c, 0x0088d4fau, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0088d4fa LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0088d500u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d501u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0088d501 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088d504u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0088d504 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0088d508u, 5u, 0xffb7512ee8ull, 0x0ull);
    {   /* 0088d508 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d50du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d50du);
    s3_instruction(c, 0x0088d50du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d50d MOV ECX,EAX */
    s3_instruction(c, 0x0088d50fu, 5u, 0xffb76421e8ull, 0x0ull);
    {   /* 0088d50f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d514u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d514u);
    s3_instruction(c, 0x0088d514u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d515u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0088d515 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0088d519u, 5u, 0xffbb3876e8ull, 0x0ull);
    {   /* 0088d519 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d51eu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0088d51eu);
    s3_instruction(c, 0x0088d51eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d51e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d51fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d51f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d520u, 2u, 0xff6aull, 0x0ull);
    {   /* 0088d520 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d522u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d523u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088d523 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088d526u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0088d526 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0088d529u, 5u, 0xffb8eb3ee8ull, 0x0ull);
    {   /* 0088d529 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x88d52eu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0088d52eu);
    s3_instruction(c, 0x0088d52eu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0088d52e LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0088d534u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d535u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0088d535 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0088d539u, 5u, 0xffb753dfe8ull, 0x0ull);
    {   /* 0088d539 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d53eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d53eu);
    s3_instruction(c, 0x0088d53eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d53e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d540u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d541u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d549; }  /* 0088d541 JGE 0x88d549 */
    s3_instruction(c, 0x0088d543u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d544u, 5u, 0x1d289be8ull, 0x0ull);
    {   /* 0088d544 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d549u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d549u);
L_0088d549: ;
    s3_instruction(c, 0x0088d549u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d549 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d54au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0088d54a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0088d54du, 5u, 0xffb75a33e8ull, 0x0ull);
    {   /* 0088d54d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d552u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088d552u);
    s3_instruction(c, 0x0088d552u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d552 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d553u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0088d553 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088d556u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0088d556 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0088d55au, 5u, 0xffb75a26e8ull, 0x0ull);
    {   /* 0088d55a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d55fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088d55fu);
    s3_instruction(c, 0x0088d55fu, 1u, 0x53ull, 0x0ull);
    {   /* 0088d55f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d560u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d560 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d561u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0088d561 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0088d564u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d565u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0088d565 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088d568u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d569u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d569 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d56au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088d56a MOV EAX,ESP */
    s3_instruction(c, 0x0088d56cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d56c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d56fu, 5u, 0xfe568ull, 0x0ull);
    {   /* 0088d56f PUSH 0xfe5 */
        uint32_t v_ = 0xfe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d574u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d575u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0088d575 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0088d579u, 5u, 0xfff11287e8ull, 0x0ull);
    {   /* 0088d579 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d57eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088d57eu);
    s3_instruction(c, 0x0088d57eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d57e MOV ECX,EAX */
    s3_instruction(c, 0x0088d580u, 5u, 0xffb78d0de8ull, 0x0ull);
    {   /* 0088d580 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d585u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088d585u);
    s3_instruction(c, 0x0088d585u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0088d585 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0088d58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d58cu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0088d58c MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0088d590u, 5u, 0xffb78edde8ull, 0x0ull);
    {   /* 0088d590 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d595u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0088d595u);
    s3_instruction(c, 0x0088d595u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d595 MOV ECX,EAX */
    s3_instruction(c, 0x0088d597u, 5u, 0xffb750e4e8ull, 0x0ull);
    {   /* 0088d597 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d59cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0088d59cu);
    s3_instruction(c, 0x0088d59cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d59c MOV ECX,EAX */
    s3_instruction(c, 0x0088d59eu, 5u, 0xffb764f0e8ull, 0x0ull);
    {   /* 0088d59e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5a3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0088d5a3u);
    s3_instruction(c, 0x0088d5a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d5a3 MOV ECX,EAX */
    s3_instruction(c, 0x0088d5a5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0088d5a5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0088d5a9u, 5u, 0xffb75d04e8ull, 0x0ull);
    {   /* 0088d5a9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5aeu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d5aeu);
    s3_instruction(c, 0x0088d5aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d5ae CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d5b0u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0088d5b0 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0088d5b3u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0088d5b3 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0088d5b6u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d5d9; }  /* 0088d5b6 JE 0x88d5d9 */
    s3_instruction(c, 0x0088d5b8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0088d5b8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0088d5bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d5bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d5bcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0088d5bc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088d5bfu, 5u, 0xffb77ce9e8ull, 0x0ull);
    {   /* 0088d5bf CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5c4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d5c4u);
    s3_instruction(c, 0x0088d5c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d5c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d5c6u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d5d9; }  /* 0088d5c6 JGE 0x88d5d9 */
    s3_instruction(c, 0x0088d5c8u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0088d5c8 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0088d5cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088d5cd CMP EAX,EDI */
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
    s3_instruction(c, 0x0088d5cfu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d5de; }  /* 0088d5cf JE 0x88d5de */
    s3_instruction(c, 0x0088d5d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d5d2u, 5u, 0x1d280de8ull, 0x0ull);
    {   /* 0088d5d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d5d7u);
    s3_instruction(c, 0x0088d5d7u, 2u, 0x5ebull, 0x0ull);
    goto L_0088d5de;  /* 0088d5d7 JMP 0x88d5de */
L_0088d5d9: ;
    s3_instruction(c, 0x0088d5d9u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0088d5d9 MOV EDI,0x80004002 */
L_0088d5de: ;
    s3_instruction(c, 0x0088d5deu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0088d5de LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0088d5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d5e5u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0088d5e5 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0088d5e9u, 5u, 0xffb7532fe8ull, 0x0ull);
    {   /* 0088d5e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d5eeu);
    s3_instruction(c, 0x0088d5eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d5ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d5f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d5f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d5f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d5f9; }  /* 0088d5f1 JGE 0x88d5f9 */
    s3_instruction(c, 0x0088d5f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d5f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d5f4u, 5u, 0x1d27ebe8ull, 0x0ull);
    {   /* 0088d5f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d5f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d5f9u);
L_0088d5f9: ;
    s3_instruction(c, 0x0088d5f9u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0088d5f9 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088d5fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d5fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d5fdu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0088d5fd MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0088d601u, 5u, 0xffb75317e8ull, 0x0ull);
    {   /* 0088d601 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d606u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d606u);
    s3_instruction(c, 0x0088d606u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d606 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d608u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d609u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d611; }  /* 0088d609 JGE 0x88d611 */
    s3_instruction(c, 0x0088d60bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d60b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d60cu, 5u, 0x1d27d3e8ull, 0x0ull);
    {   /* 0088d60c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d611u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d611u);
L_0088d611: ;
    s3_instruction(c, 0x0088d611u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0088d611 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0088d614u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d615u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0088d615 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0088d619u, 5u, 0xffb752ffe8ull, 0x0ull);
    {   /* 0088d619 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d61eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d61eu);
    s3_instruction(c, 0x0088d61eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d61e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d620u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d620 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d621u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d629; }  /* 0088d621 JGE 0x88d629 */
    s3_instruction(c, 0x0088d623u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d624u, 5u, 0x1d27bbe8ull, 0x0ull);
    {   /* 0088d624 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d629u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d629u);
L_0088d629: ;
    s3_instruction(c, 0x0088d629u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d629 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d62au, 1u, 0x53ull, 0x0ull);
    {   /* 0088d62a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d62bu, 1u, 0x51ull, 0x0ull);
    {   /* 0088d62b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d62cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088d62c MOV EAX,ESP */
    s3_instruction(c, 0x0088d62eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d62e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d631u, 5u, 0xfe868ull, 0x0ull);
    {   /* 0088d631 PUSH 0xfe8 */
        uint32_t v_ = 0xfe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d636u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d637u, 5u, 0xfff111c9e8ull, 0x0ull);
    {   /* 0088d637 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d63cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088d63cu);
    s3_instruction(c, 0x0088d63cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d63c MOV ECX,EAX */
    s3_instruction(c, 0x0088d63eu, 5u, 0xffb78c4fe8ull, 0x0ull);
    {   /* 0088d63e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d643u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088d643u);
    s3_instruction(c, 0x0088d643u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0088d643 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0088d649u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d64au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0088d64a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088d64du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0088d64d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0088d651u, 5u, 0xffb74fe5e8ull, 0x0ull);
    {   /* 0088d651 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d656u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d656u);
    s3_instruction(c, 0x0088d656u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d656 MOV ECX,EAX */
    s3_instruction(c, 0x0088d658u, 5u, 0xffb762d8e8ull, 0x0ull);
    {   /* 0088d658 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d65du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d65du);
    s3_instruction(c, 0x0088d65du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d65d MOV ECX,EAX */
    s3_instruction(c, 0x0088d65fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0088d65f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0088d663u, 5u, 0xffb75c4ae8ull, 0x0ull);
    {   /* 0088d663 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d668u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d668u);
    s3_instruction(c, 0x0088d668u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d668 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d66au, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0088d66a MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0088d66du, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0088d66d MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0088d670u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d68c; }  /* 0088d670 JE 0x88d68c */
    s3_instruction(c, 0x0088d672u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088d672 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088d675u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d676u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0088d676 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088d679u, 5u, 0xffb77c2fe8ull, 0x0ull);
    {   /* 0088d679 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d67eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d67eu);
    s3_instruction(c, 0x0088d67eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d67e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d680u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d68c; }  /* 0088d680 JGE 0x88d68c */
    s3_instruction(c, 0x0088d682u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088d682 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088d684u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d68c; }  /* 0088d684 JE 0x88d68c */
    s3_instruction(c, 0x0088d686u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d687u, 5u, 0x1d2758e8ull, 0x0ull);
    {   /* 0088d687 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d68cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d68cu);
L_0088d68c: ;
    s3_instruction(c, 0x0088d68cu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0088d68c LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0088d692u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d693u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d693 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d697u, 5u, 0xffb75281e8ull, 0x0ull);
    {   /* 0088d697 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d69cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d69cu);
    s3_instruction(c, 0x0088d69cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d69c CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d69eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d69e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d69fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d6a7; }  /* 0088d69f JGE 0x88d6a7 */
    s3_instruction(c, 0x0088d6a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d6a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6a2u, 5u, 0x1d273de8ull, 0x0ull);
    {   /* 0088d6a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d6a7u);
L_0088d6a7: ;
    s3_instruction(c, 0x0088d6a7u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d6a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d6a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088d6a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088d6acu, 5u, 0xffb86fdbe8ull, 0x0ull);
    {   /* 0088d6ac CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6b1u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0088d6b1u);
    s3_instruction(c, 0x0088d6b1u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d6b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088d6b2 MOV ECX,ESP */
    s3_instruction(c, 0x0088d6b4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d6b4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d6b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d6b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6b8u, 5u, 0xffb75cc5e8ull, 0x0ull);
    {   /* 0088d6b8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6bdu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088d6bdu);
    s3_instruction(c, 0x0088d6bdu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d6bd LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d6c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d6c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6c1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0088d6c1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088d6c4u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d6c4 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d6c8u, 5u, 0xffb74f6ee8ull, 0x0ull);
    {   /* 0088d6c8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6cdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d6cdu);
    s3_instruction(c, 0x0088d6cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d6cd MOV ECX,EAX */
    s3_instruction(c, 0x0088d6cfu, 5u, 0xffb76261e8ull, 0x0ull);
    {   /* 0088d6cf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6d4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d6d4u);
    s3_instruction(c, 0x0088d6d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d6d4 MOV ECX,EAX */
    s3_instruction(c, 0x0088d6d6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0088d6d6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0088d6dau, 5u, 0xffb75bd3e8ull, 0x0ull);
    {   /* 0088d6da CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6dfu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d6dfu);
    s3_instruction(c, 0x0088d6dfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088d6df MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0088d6e2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088d6e2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088d6e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d6e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6e6u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 0088d6e6 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0088d6ecu, 5u, 0xffb77bbce8ull, 0x0ull);
    {   /* 0088d6ec CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6f1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d6f1u);
    s3_instruction(c, 0x0088d6f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d6f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d6f3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d6ff; }  /* 0088d6f3 JGE 0x88d6ff */
    s3_instruction(c, 0x0088d6f5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088d6f5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088d6f7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d6ff; }  /* 0088d6f7 JE 0x88d6ff */
    s3_instruction(c, 0x0088d6f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d6f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d6fau, 5u, 0x1d26e5e8ull, 0x0ull);
    {   /* 0088d6fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d6ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d6ffu);
L_0088d6ff: ;
    s3_instruction(c, 0x0088d6ffu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d6ff LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d702u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d703u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d703 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d707u, 5u, 0xffb75211e8ull, 0x0ull);
    {   /* 0088d707 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d70cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d70cu);
    s3_instruction(c, 0x0088d70cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d70c CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d70eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d70e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d70fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d717; }  /* 0088d70f JGE 0x88d717 */
    s3_instruction(c, 0x0088d711u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d712u, 5u, 0x1d26cde8ull, 0x0ull);
    {   /* 0088d712 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d717u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d717u);
L_0088d717: ;
    s3_instruction(c, 0x0088d717u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d717 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d718u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d718 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d719u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d719 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d71au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088d71a MOV ECX,ESP */
    s3_instruction(c, 0x0088d71cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d71c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d71fu, 5u, 0xaf1e24bfull, 0x0ull);
    c->r[7] = 0xaf1e24u;  /* 0088d71f MOV EDI,0xaf1e24 */
    s3_instruction(c, 0x0088d724u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d724 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d725u, 5u, 0xffb75c58e8ull, 0x0ull);
    {   /* 0088d725 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d72au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088d72au);
    s3_instruction(c, 0x0088d72au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d72a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d72du, 1u, 0x50ull, 0x0ull);
    {   /* 0088d72d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d72eu, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 0088d72e LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0088d734u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d734 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d738u, 5u, 0xffb74efee8ull, 0x0ull);
    {   /* 0088d738 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d73du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d73du);
    s3_instruction(c, 0x0088d73du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d73d MOV ECX,EAX */
    s3_instruction(c, 0x0088d73fu, 5u, 0xffb761f1e8ull, 0x0ull);
    {   /* 0088d73f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d744u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d744u);
    s3_instruction(c, 0x0088d744u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d744 MOV ECX,EAX */
    s3_instruction(c, 0x0088d746u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0088d746 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0088d74au, 5u, 0xffb75b63e8ull, 0x0ull);
    {   /* 0088d74a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d74fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d74fu);
    s3_instruction(c, 0x0088d74fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088d74f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0088d752u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088d752 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088d755u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d756u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088d756 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088d759u, 5u, 0xffb77b4fe8ull, 0x0ull);
    {   /* 0088d759 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88d75eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088d75eu);
    s3_instruction(c, 0x0088d75eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d75e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d760u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d76f; }  /* 0088d760 JGE 0x88d76f */
    s3_instruction(c, 0x0088d762u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088d762 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088d767u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d76f; }  /* 0088d767 JE 0x88d76f */
    s3_instruction(c, 0x0088d769u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d76au, 5u, 0x1d2675e8ull, 0x0ull);
    {   /* 0088d76a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d76fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d76fu);
L_0088d76f: ;
    s3_instruction(c, 0x0088d76fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d76f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d772u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d773u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d773 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d777u, 5u, 0xffb751a1e8ull, 0x0ull);
    {   /* 0088d777 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d77cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d77cu);
    s3_instruction(c, 0x0088d77cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d77c CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d77eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d77e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d77fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d787; }  /* 0088d77f JGE 0x88d787 */
    s3_instruction(c, 0x0088d781u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d782u, 5u, 0x1d265de8ull, 0x0ull);
    {   /* 0088d782 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d787u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d787u);
L_0088d787: ;
    s3_instruction(c, 0x0088d787u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d787 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d788u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d789u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d789 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d78au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088d78a MOV ECX,ESP */
    s3_instruction(c, 0x0088d78cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088d78c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088d78fu, 1u, 0x57ull, 0x0ull);
    {   /* 0088d78f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d790u, 5u, 0xffb75bede8ull, 0x0ull);
    {   /* 0088d790 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d795u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088d795u);
    s3_instruction(c, 0x0088d795u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d795 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d798u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d799u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088d799 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088d79cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d79c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d7a0u, 5u, 0xffb74e96e8ull, 0x0ull);
    {   /* 0088d7a0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7a5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088d7a5u);
    s3_instruction(c, 0x0088d7a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d7a5 MOV ECX,EAX */
    s3_instruction(c, 0x0088d7a7u, 5u, 0xffb76189e8ull, 0x0ull);
    {   /* 0088d7a7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7acu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088d7acu);
    s3_instruction(c, 0x0088d7acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d7ac MOV ECX,EAX */
    s3_instruction(c, 0x0088d7aeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0088d7ae MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0088d7b2u, 5u, 0xffb75afbe8ull, 0x0ull);
    {   /* 0088d7b2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7b7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088d7b7u);
    s3_instruction(c, 0x0088d7b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d7b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d7b9u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088d7b9 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0088d7bcu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0088d7bc MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0088d7bfu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d7de; }  /* 0088d7bf JE 0x88d7de */
    s3_instruction(c, 0x0088d7c1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088d7c1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088d7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d7c5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088d7c5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088d7c8u, 5u, 0xffb90d5ae8ull, 0x0ull);
    {   /* 0088d7c8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7cdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0088d7cdu);
    s3_instruction(c, 0x0088d7cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d7cd CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d7cfu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d7de; }  /* 0088d7cf JGE 0x88d7de */
    s3_instruction(c, 0x0088d7d1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088d7d1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088d7d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d7de; }  /* 0088d7d6 JE 0x88d7de */
    s3_instruction(c, 0x0088d7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d7d9u, 5u, 0x1d2606e8ull, 0x0ull);
    {   /* 0088d7d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d7deu);
L_0088d7de: ;
    s3_instruction(c, 0x0088d7deu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088d7de LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088d7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d7e2u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0088d7e2 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0088d7e6u, 5u, 0xffb75132e8ull, 0x0ull);
    {   /* 0088d7e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088d7ebu);
    s3_instruction(c, 0x0088d7ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d7eb CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d7edu, 1u, 0x59ull, 0x0ull);
    {   /* 0088d7ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d7eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088d7f6; }  /* 0088d7ee JGE 0x88d7f6 */
    s3_instruction(c, 0x0088d7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d7f1u, 5u, 0x1d25eee8ull, 0x0ull);
    {   /* 0088d7f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d7f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d7f6u);
L_0088d7f6: ;
    s3_instruction(c, 0x0088d7f6u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0088d7f6 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0088d7f9u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0088d7f9 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0088d7feu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088d811; }  /* 0088d7fe JNE 0x88d811 */
    s3_instruction(c, 0x0088d800u, 1u, 0x57ull, 0x0ull);
    {   /* 0088d800 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d801u, 5u, 0x1d25dee8ull, 0x0ull);
    {   /* 0088d801 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d806u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d806u);
    s3_instruction(c, 0x0088d806u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0088d806 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0088d809u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088d811; }  /* 0088d809 JNE 0x88d811 */
    s3_instruction(c, 0x0088d80bu, 1u, 0x57ull, 0x0ull);
    {   /* 0088d80b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d80cu, 5u, 0x1d25d3e8ull, 0x0ull);
    {   /* 0088d80c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d811u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d811u);
L_0088d811: ;
    s3_instruction(c, 0x0088d811u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088d811 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088d814u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d814 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d816u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0088d816 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0088d819u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088d821; }  /* 0088d819 JNE 0x88d821 */
    s3_instruction(c, 0x0088d81bu, 1u, 0x57ull, 0x0ull);
    {   /* 0088d81b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d81cu, 5u, 0x1d25c3e8ull, 0x0ull);
    {   /* 0088d81c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d821u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088d821u);
L_0088d821: ;
    s3_instruction(c, 0x0088d821u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0088d821 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088d824u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d824 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d825u, 1u, 0x53ull, 0x0ull);
    {   /* 0088d825 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d826u, 2u, 0x16aull, 0x0ull);
    {   /* 0088d826 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d828u, 2u, 0xa6aull, 0x0ull);
    {   /* 0088d828 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d82au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0088d82a MOV EDI,ECX */
    s3_instruction(c, 0x0088d82cu, 5u, 0xffb7e116e8ull, 0x0ull);
    {   /* 0088d82c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d831u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0088d831u);
    s3_instruction(c, 0x0088d831u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0088d831 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088d834u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d835u, 5u, 0xffb7e0e6e8ull, 0x0ull);
    {   /* 0088d835 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d83au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0088d83au);
    s3_instruction(c, 0x0088d83au, 1u, 0x50ull, 0x0ull);
    {   /* 0088d83a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d83bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088d83b MOV ECX,EDI */
    s3_instruction(c, 0x0088d83du, 5u, 0xffb7e105e8ull, 0x0ull);
    {   /* 0088d83d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d842u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0088d842u);
    s3_instruction(c, 0x0088d842u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 0088d842 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0088d845u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0088d845 SHR EAX,0x1 */
    s3_instruction(c, 0x0088d847u, 2u, 0xc82bull, 0x0ull);
    {   /* 0088d847 SUB ECX,EAX */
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
    s3_instruction(c, 0x0088d849u, 1u, 0x49ull, 0x0ull);
    {   /* 0088d849 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d84au, 1u, 0x51ull, 0x0ull);
    {   /* 0088d84a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d84bu, 3u, 0x1875ffull, 0x0ull);
    {   /* 0088d84b PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d84eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088d84e MOV ECX,ESI */
    s3_instruction(c, 0x0088d850u, 5u, 0x150c7de8ull, 0x0ull);
    {   /* 0088d850 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d855u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0088d855u);
    s3_instruction(c, 0x0088d855u, 5u, 0xb3ac18b8ull, 0x0ull);
    c->r[0] = 0xb3ac18u;  /* 0088d855 MOV EAX,0xb3ac18 */
    s3_instruction(c, 0x0088d85au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d85a MOV ECX,EAX */
    s3_instruction(c, 0x0088d85cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088d85c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d85eu, 6u, 0xbf67e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e4u);  /* 0088d85e MOV ECX,dword ptr [0xbf67e4] */
    s3_instruction(c, 0x0088d864u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088d868; }  /* 0088d864 JNE 0x88d868 */
    s3_instruction(c, 0x0088d866u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0088d866 MOV EAX,ECX */
L_0088d868: ;
    s3_instruction(c, 0x0088d868u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0088d868 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0088d86bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d870; }  /* 0088d86b JE 0x88d870 */
    s3_instruction(c, 0x0088d86du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0088d86d MOV ECX,dword ptr [EBP + -0x1c] */
L_0088d870: ;
    s3_instruction(c, 0x0088d870u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d871u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d871 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d872u, 5u, 0x1d49e7e8ull, 0x0ull);
    {   /* 0088d872 CALL 0xa6225e */
        c->r[4] -= 4; wr32(c->r[4], 0x88d877u);
        recomp_call(c, 0xa6225eu);
    }
    s3_verify_return(c, 0x0088d877u);
    s3_instruction(c, 0x0088d877u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088d877 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d879u, 1u, 0x59ull, 0x0ull);
    {   /* 0088d879 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d87au, 1u, 0x59ull, 0x0ull);
    {   /* 0088d87a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088d87bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088d887; }  /* 0088d87b JNE 0x88d887 */
    s3_instruction(c, 0x0088d87du, 10u, 0x1000005b486c7ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0x1u));  /* 0088d87d MOV dword ptr [ESI + 0x5b4],0x1 */
L_0088d887: ;
    s3_instruction(c, 0x0088d887u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088d887 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088d88au, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d88a CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d88cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0088d88c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0088d890u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d898; }  /* 0088d890 JE 0x88d898 */
    s3_instruction(c, 0x0088d892u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d892 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d894u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d895u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d895 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d898u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d898u);
L_0088d898: ;
    s3_instruction(c, 0x0088d898u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0088d898 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088d89bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d89b CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d89du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0088d89d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0088d8a1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d8a9; }  /* 0088d8a1 JE 0x88d8a9 */
    s3_instruction(c, 0x0088d8a3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d8a3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d8a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d8a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d8a6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d8a6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d8a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d8a9u);
L_0088d8a9: ;
    s3_instruction(c, 0x0088d8a9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0088d8a9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088d8acu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d8ac CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d8aeu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0088d8ae MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0088d8b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d8ba; }  /* 0088d8b2 JE 0x88d8ba */
    s3_instruction(c, 0x0088d8b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d8b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d8b7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d8b7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d8bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d8bau);
L_0088d8ba: ;
    s3_instruction(c, 0x0088d8bau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088d8ba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088d8bdu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0088d8bd MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0088d8c1u, 5u, 0xffb74d98e8ull, 0x0ull);
    {   /* 0088d8c1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88d8c6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088d8c6u);
    s3_instruction(c, 0x0088d8c6u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0088d8c6 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088d8c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d8c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d8cbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0088d8cb MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0088d8cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d8d7; }  /* 0088d8cf JE 0x88d8d7 */
    s3_instruction(c, 0x0088d8d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d8d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d8d4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d8d4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d8d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d8d7u);
L_0088d8d7: ;
    s3_instruction(c, 0x0088d8d7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0088d8d7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088d8dau, 2u, 0xc33bull, 0x0ull);
    {   /* 0088d8da CMP EAX,EBX */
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
    s3_instruction(c, 0x0088d8dcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088d8dc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088d8e0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d8e8; }  /* 0088d8e0 JE 0x88d8e8 */
    s3_instruction(c, 0x0088d8e2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d8e2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d8e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d8e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d8e5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d8e5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d8e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d8e8u);
L_0088d8e8: ;
    s3_instruction(c, 0x0088d8e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0088d8e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088d8ebu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0088d8eb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0088d8eeu, 5u, 0xfffb7e15e8ull, 0x0ull);
    {   /* 0088d8ee CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d8f3u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x0088d8f3u);
    s3_instruction(c, 0x0088d8f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088d8f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d8f7u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0088d8f7 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0088d8fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d905; }  /* 0088d8fa JE 0x88d905 */
    s3_instruction(c, 0x0088d8fcu, 1u, 0x53ull, 0x0ull);
    {   /* 0088d8fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d8fdu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0088d8fd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0088d900u, 5u, 0x18cee8ull, 0x0ull);
    {   /* 0088d900 CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d905u);
        recomp_call(c, 0x88f1d3u);
    }
    s3_verify_return(c, 0x0088d905u);
L_0088d905: ;
    s3_instruction(c, 0x0088d905u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088d905 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088d908u, 6u, 0xffffff14a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff14u);  /* 0088d908 LEA ESP,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0088d90eu, 1u, 0x5full, 0x0ull);
    {   /* 0088d90e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088d90fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088d90f MOV EAX,ESI */
    s3_instruction(c, 0x0088d911u, 1u, 0x5eull, 0x0ull);
    {   /* 0088d911 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088d912u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088d912 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088d919u, 1u, 0x5bull, 0x0ull);
    {   /* 0088d919 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088d91au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088d91a LEAVE */
    s3_instruction(c, 0x0088d91bu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0088d91b RET 0x18 */
}
void fn_0088da07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088da07u, 5u, 0xacb9f0b8ull, 0x0ull);
    c->r[0] = 0xacb9f0u;  /* 0088da07 MOV EAX,0xacb9f0 */
    s3_instruction(c, 0x0088da0cu, 5u, 0x1d3187e8ull, 0x0ull);
    {   /* 0088da0c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da11u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088da11u);
    s3_instruction(c, 0x0088da11u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0088da11 SUB ESP,0x50 */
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
    s3_instruction(c, 0x0088da14u, 1u, 0x53ull, 0x0ull);
    {   /* 0088da14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da15u, 1u, 0x56ull, 0x0ull);
    {   /* 0088da15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da16u, 1u, 0x57ull, 0x0ull);
    {   /* 0088da16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da17u, 6u, 0x5c0b98dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x5c0u);  /* 0088da17 LEA EDI,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x0088da1du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0088da1d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088da1fu, 2u, 0x1f39ull, 0x0ull);
    {   /* 0088da1f CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x0088da21u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0088da21 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0088da24u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088da30; }  /* 0088da24 JNE 0x88da30 */
    s3_instruction(c, 0x0088da26u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088da26 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da2bu, 5u, 0x1d23b4e8ull, 0x0ull);
    {   /* 0088da2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088da30u);
L_0088da30: ;
    s3_instruction(c, 0x0088da30u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0088da30 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0088da32u, 5u, 0xffb7c4b8e8ull, 0x0ull);
    {   /* 0088da32 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x88da37u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0088da37u);
    s3_instruction(c, 0x0088da37u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0088da37 MOV ESI,EAX */
    s3_instruction(c, 0x0088da39u, 2u, 0x206aull, 0x0ull);
    {   /* 0088da39 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da3bu, 1u, 0x58ull, 0x0ull);
    {   /* 0088da3b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088da3cu, 1u, 0x4eull, 0x0ull);
    {   /* 0088da3c DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088da3du, 5u, 0x1d374ee8ull, 0x0ull);
    {   /* 0088da3d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da42u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088da42u);
    s3_instruction(c, 0x0088da42u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088da42 MOV EAX,ESP */
    s3_instruction(c, 0x0088da44u, 1u, 0x53ull, 0x0ull);
    {   /* 0088da44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da45u, 1u, 0x53ull, 0x0ull);
    {   /* 0088da45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da46u, 1u, 0x50ull, 0x0ull);
    {   /* 0088da46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da47u, 1u, 0x56ull, 0x0ull);
    {   /* 0088da47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da48u, 5u, 0xffb8706fe8ull, 0x0ull);
    {   /* 0088da48 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88da4du);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088da4du);
    s3_instruction(c, 0x0088da4du, 1u, 0x59ull, 0x0ull);
    {   /* 0088da4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088da4eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088da4e MOV ECX,ESP */
    s3_instruction(c, 0x0088da50u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0088da50 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0088da53u, 1u, 0x50ull, 0x0ull);
    {   /* 0088da53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da54u, 5u, 0xffb75929e8ull, 0x0ull);
    {   /* 0088da54 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da59u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088da59u);
    s3_instruction(c, 0x0088da59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088da59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088da5du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088da5d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088da60u, 1u, 0x50ull, 0x0ull);
    {   /* 0088da60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da61u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088da61 MOV ECX,EDI */
    s3_instruction(c, 0x0088da63u, 5u, 0xffb74bd3e8ull, 0x0ull);
    {   /* 0088da63 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88da68u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088da68u);
    s3_instruction(c, 0x0088da68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088da68 MOV ECX,EAX */
    s3_instruction(c, 0x0088da6au, 5u, 0xffb75ec6e8ull, 0x0ull);
    {   /* 0088da6a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da6fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088da6fu);
    s3_instruction(c, 0x0088da6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088da6f MOV ECX,EAX */
    s3_instruction(c, 0x0088da71u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0088da71 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088da78u, 5u, 0xffb75835e8ull, 0x0ull);
    {   /* 0088da78 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88da7du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088da7du);
    s3_instruction(c, 0x0088da7du, 2u, 0xc33bull, 0x0ull);
    {   /* 0088da7d CMP EAX,EBX */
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
    s3_instruction(c, 0x0088da7fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0088da7f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088da82u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0088da82 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0088da85u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088daa4; }  /* 0088da85 JE 0x88daa4 */
    s3_instruction(c, 0x0088da87u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088da87 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088da8au, 1u, 0x50ull, 0x0ull);
    {   /* 0088da8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da8bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088da8b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088da8eu, 5u, 0xffb7781ae8ull, 0x0ull);
    {   /* 0088da8e CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88da93u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088da93u);
    s3_instruction(c, 0x0088da93u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088da93 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088da95u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088daa4; }  /* 0088da95 JGE 0x88daa4 */
    s3_instruction(c, 0x0088da97u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088da97 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088da9cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088daa4; }  /* 0088da9c JE 0x88daa4 */
    s3_instruction(c, 0x0088da9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088da9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088da9fu, 5u, 0x1d2340e8ull, 0x0ull);
    {   /* 0088da9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88daa4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088daa4u);
L_0088daa4: ;
    s3_instruction(c, 0x0088daa4u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088daa4 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088daa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088daa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088daa8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088daa8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088daacu, 5u, 0xffb74e6ce8ull, 0x0ull);
    {   /* 0088daac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88dab1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088dab1u);
    s3_instruction(c, 0x0088dab1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dab1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dab3u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dab3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dab4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dabc; }  /* 0088dab4 JGE 0x88dabc */
    s3_instruction(c, 0x0088dab6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dab7u, 5u, 0x1d2328e8ull, 0x0ull);
    {   /* 0088dab7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dabcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dabcu);
L_0088dabc: ;
    s3_instruction(c, 0x0088dabcu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0088dabc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0088dabfu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0088dabf CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0088dac2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088dac2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088dac6u, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088dc3f; }  /* 0088dac6 JE 0x88dc3f */
    s3_instruction(c, 0x0088daccu, 1u, 0x53ull, 0x0ull);
    {   /* 0088dacc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dacdu, 5u, 0xff68ull, 0x0ull);
    {   /* 0088dacd PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dad2u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dad2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dad3u, 1u, 0x51ull, 0x0ull);
    {   /* 0088dad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dad4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088dad4 MOV ECX,ESP */
    s3_instruction(c, 0x0088dad6u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0088dad6 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0088dad9u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dad9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dadau, 5u, 0xffba5131e8ull, 0x0ull);
    {   /* 0088dada CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dadfu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0088dadfu);
    s3_instruction(c, 0x0088dadfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0088dadf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088dae2u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dae2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dae3u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dae3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dae4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0088dae4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088dae7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dae7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dae8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088dae8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088daecu, 5u, 0xffb98b13e8ull, 0x0ull);
    {   /* 0088daec CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x88daf1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0088daf1u);
    s3_instruction(c, 0x0088daf1u, 1u, 0x51ull, 0x0ull);
    {   /* 0088daf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088daf2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088daf2 MOV ECX,ESP */
    s3_instruction(c, 0x0088daf4u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0088daf4 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0088daf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088daf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088daf8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088daf8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088dafcu, 5u, 0xffb9b3c3e8ull, 0x0ull);
    {   /* 0088dafc CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88db01u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0088db01u);
    s3_instruction(c, 0x0088db01u, 1u, 0x53ull, 0x0ull);
    {   /* 0088db01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db02u, 1u, 0x51ull, 0x0ull);
    {   /* 0088db02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db03u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088db03 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088db06u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088db06 MOV ECX,ESP */
    s3_instruction(c, 0x0088db08u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0088db08 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0088db0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088db0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db0cu, 5u, 0xffb9a6b1e8ull, 0x0ull);
    {   /* 0088db0c CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88db11u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0088db11u);
    s3_instruction(c, 0x0088db11u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088db11 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088db14u, 1u, 0x50ull, 0x0ull);
    {   /* 0088db14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db15u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088db15 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088db19u, 5u, 0xffbb0f20e8ull, 0x0ull);
    {   /* 0088db19 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x88db1eu);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x0088db1eu);
    s3_instruction(c, 0x0088db1eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0088db1e ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0088db21u, 2u, 0x30ffull, 0x0ull);
    {   /* 0088db21 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db23u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088db23 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088db26u, 5u, 0xffb9abe7e8ull, 0x0ull);
    {   /* 0088db26 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x88db2bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0088db2bu);
    s3_instruction(c, 0x0088db2bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0088db2b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088db2eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088db2e CMP EAX,EBX */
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
    s3_instruction(c, 0x0088db30u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088db38; }  /* 0088db30 JE 0x88db38 */
    s3_instruction(c, 0x0088db32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088db32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088db34u, 1u, 0x50ull, 0x0ull);
    {   /* 0088db34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db35u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088db35 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88db38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088db38u);
L_0088db38: ;
    s3_instruction(c, 0x0088db38u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0088db38 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088db3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088db3b CMP EAX,EBX */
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
    s3_instruction(c, 0x0088db3du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088db3d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088db41u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088db49; }  /* 0088db41 JE 0x88db49 */
    s3_instruction(c, 0x0088db43u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088db43 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088db45u, 1u, 0x50ull, 0x0ull);
    {   /* 0088db45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db46u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088db46 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88db49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088db49u);
L_0088db49: ;
    s3_instruction(c, 0x0088db49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0088db49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088db4cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0088db4c CMP ECX,EBX */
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
    s3_instruction(c, 0x0088db4eu, 6u, 0xeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088dc3f; }  /* 0088db4e JE 0x88dc3f */
    s3_instruction(c, 0x0088db54u, 1u, 0x51ull, 0x0ull);
    {   /* 0088db54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db55u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088db55 MOV EAX,ESP */
    s3_instruction(c, 0x0088db57u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0088db57 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0088db59u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088db59 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088db5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088db5c CMP EAX,EBX */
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
    s3_instruction(c, 0x0088db5eu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0088db5e MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0088db61u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088db69; }  /* 0088db61 JE 0x88db69 */
    s3_instruction(c, 0x0088db63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088db63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088db65u, 1u, 0x50ull, 0x0ull);
    {   /* 0088db65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db66u, 3u, 0x451ffull, 0x0ull);
    {   /* 0088db66 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88db69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088db69u);
L_0088db69: ;
    s3_instruction(c, 0x0088db69u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088db69 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088db6du, 5u, 0xffba514ae8ull, 0x0ull);
    {   /* 0088db6d CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x88db72u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0088db72u);
    s3_instruction(c, 0x0088db72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088db72 MOV ECX,EAX */
    s3_instruction(c, 0x0088db74u, 5u, 0xffba81f6e8ull, 0x0ull);
    {   /* 0088db74 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x88db79u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0088db79u);
    s3_instruction(c, 0x0088db79u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0088db79 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0088db7fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088db7f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088db82u, 1u, 0x50ull, 0x0ull);
    {   /* 0088db82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db83u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0088db83 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x88db85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088db85u);
    s3_instruction(c, 0x0088db85u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0088db85 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0088db8au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088db8a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088db8du, 1u, 0x57ull, 0x0ull);
    {   /* 0088db8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088db8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db8fu, 5u, 0xffb74ff8e8ull, 0x0ull);
    {   /* 0088db8f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88db94u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088db94u);
    s3_instruction(c, 0x0088db94u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088db94 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088db96u, 1u, 0x59ull, 0x0ull);
    {   /* 0088db96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088db97u, 1u, 0x59ull, 0x0ull);
    {   /* 0088db97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088db98u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dba0; }  /* 0088db98 JGE 0x88dba0 */
    s3_instruction(c, 0x0088db9au, 1u, 0x50ull, 0x0ull);
    {   /* 0088db9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088db9bu, 5u, 0x1d2244e8ull, 0x0ull);
    {   /* 0088db9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dba0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dba0u);
L_0088dba0: ;
    s3_instruction(c, 0x0088dba0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088dba0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088dba3u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dba4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088dba4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088dba8u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0088dba8 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x88dbaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dbaau);
    s3_instruction(c, 0x0088dbaau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088dbaa LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088dbadu, 1u, 0x57ull, 0x0ull);
    {   /* 0088dbad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0088dbae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbafu, 5u, 0xffb74fd8e8ull, 0x0ull);
    {   /* 0088dbaf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88dbb4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088dbb4u);
    s3_instruction(c, 0x0088dbb4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dbb4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dbb6u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dbb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dbb7u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dbb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dbb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dbc0; }  /* 0088dbb8 JGE 0x88dbc0 */
    s3_instruction(c, 0x0088dbbau, 1u, 0x50ull, 0x0ull);
    {   /* 0088dbba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbbbu, 5u, 0x1d2224e8ull, 0x0ull);
    {   /* 0088dbbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dbc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dbc0u);
L_0088dbc0: ;
    s3_instruction(c, 0x0088dbc0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088dbc0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088dbc3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dbc3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dbc5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0088dbc5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0088dbc9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088dbd8; }  /* 0088dbc9 JNE 0x88dbd8 */
    s3_instruction(c, 0x0088dbcbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088dbcb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbd0u, 5u, 0x1d220fe8ull, 0x0ull);
    {   /* 0088dbd0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dbd5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dbd5u);
    s3_instruction(c, 0x0088dbd5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088dbd5 MOV EAX,dword ptr [EBP + -0x10] */
L_0088dbd8: ;
    s3_instruction(c, 0x0088dbd8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088dbd8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088dbdbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088dbdb MOV EDI,ESP */
    s3_instruction(c, 0x0088dbddu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0088dbdd LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088dbe0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbe0 MOVSD */
    s3_instruction(c, 0x0088dbe1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbe1 MOVSD */
    s3_instruction(c, 0x0088dbe2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088dbe2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dbe4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbe4 MOVSD */
    s3_instruction(c, 0x0088dbe5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbe5 MOVSD */
    s3_instruction(c, 0x0088dbe6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088dbe6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088dbe9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088dbe9 MOV EDI,ESP */
    s3_instruction(c, 0x0088dbebu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0088dbeb LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088dbeeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbee MOVSD */
    s3_instruction(c, 0x0088dbefu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbef MOVSD */
    s3_instruction(c, 0x0088dbf0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbf0 MOVSD */
    s3_instruction(c, 0x0088dbf1u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dbf1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbf2u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dbf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dbf3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0088dbf3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0088dbf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dbf6 MOVSD */
    s3_instruction(c, 0x0088dbf7u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0088dbf7 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x88dbfdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dbfdu);
    s3_instruction(c, 0x0088dbfdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dbfd CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dbffu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dc0f; }  /* 0088dbff JGE 0x88dc0f */
    s3_instruction(c, 0x0088dc01u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0088dc01 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc06u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0088dc06 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc09u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc0au, 5u, 0x1d21e3e8ull, 0x0ull);
    {   /* 0088dc0a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc0fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088dc0fu);
L_0088dc0f: ;
    s3_instruction(c, 0x0088dc0fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088dc0f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088dc12u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc13u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088dc13 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088dc17u, 5u, 0xffb74d01e8ull, 0x0ull);
    {   /* 0088dc17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088dc1cu);
    s3_instruction(c, 0x0088dc1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dc1c CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dc1eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088dc1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dc1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dc27; }  /* 0088dc1f JGE 0x88dc27 */
    s3_instruction(c, 0x0088dc21u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc22u, 5u, 0x1d21bde8ull, 0x0ull);
    {   /* 0088dc22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dc27u);
L_0088dc27: ;
    s3_instruction(c, 0x0088dc27u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088dc27 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088dc2au, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc2bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088dc2b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088dc2fu, 5u, 0xffb74ce9e8ull, 0x0ull);
    {   /* 0088dc2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088dc34u);
    s3_instruction(c, 0x0088dc34u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dc34 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dc36u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dc36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dc37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088dc3f; }  /* 0088dc37 JGE 0x88dc3f */
    s3_instruction(c, 0x0088dc39u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc3au, 5u, 0x1d21a5e8ull, 0x0ull);
    {   /* 0088dc3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dc3fu);
L_0088dc3f: ;
    s3_instruction(c, 0x0088dc3fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0088dc3f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088dc42u, 6u, 0x5b49839ull, 0x0ull);
    {   /* 0088dc42 CMP dword ptr [EAX + 0x5b4],EBX */
        uint32_t ad_ = (c->r[0] + 0x5b4u);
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
    s3_instruction(c, 0x0088dc48u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088dc92; }  /* 0088dc48 JE 0x88dc92 */
    s3_instruction(c, 0x0088dc4au, 6u, 0x5bc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5bcu));  /* 0088dc4a MOV EAX,dword ptr [EAX + 0x5bc] */
    s3_instruction(c, 0x0088dc50u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dc50 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dc52u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088dc61; }  /* 0088dc52 JE 0x88dc61 */
    s3_instruction(c, 0x0088dc54u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0088dc54 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0088dc5au, 1u, 0x53ull, 0x0ull);
    {   /* 0088dc5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc5cu, 5u, 0xffee54f5e8ull, 0x0ull);
    {   /* 0088dc5c CALL 0x773156 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc61u);
        recomp_call(c, 0x773156u);
    }
    s3_verify_return(c, 0x0088dc61u);
L_0088dc61: ;
    s3_instruction(c, 0x0088dc61u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0088dc61 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088dc64u, 5u, 0xfea68ull, 0x0ull);
    {   /* 0088dc64 PUSH 0xfea */
        uint32_t v_ = 0xfeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc69u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc6au, 5u, 0xfff10b96e8ull, 0x0ull);
    {   /* 0088dc6a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc6fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088dc6fu);
    s3_instruction(c, 0x0088dc6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088dc6f MOV ECX,EAX */
    s3_instruction(c, 0x0088dc71u, 5u, 0xffb78600e8ull, 0x0ull);
    {   /* 0088dc71 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc76u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0088dc76u);
    s3_instruction(c, 0x0088dc76u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0088dc76 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dc78u, 2u, 0x646aull, 0x0ull);
    {   /* 0088dc78 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc7au, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dc7bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088dc7b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088dc7fu, 5u, 0xfbd2de8ull, 0x0ull);
    {   /* 0088dc7f CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc84u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x0088dc84u);
    s3_instruction(c, 0x0088dc84u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dc84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dc85u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dc85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dc86u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0088dc86 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088dc89u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088dc89 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088dc8du, 5u, 0xffb749cce8ull, 0x0ull);
    {   /* 0088dc8d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88dc92u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088dc92u);
L_0088dc92: ;
    s3_instruction(c, 0x0088dc92u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088dc92 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088dc95u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dc95 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dc97u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088dc97 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088dc9bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088dca3; }  /* 0088dc9b JE 0x88dca3 */
    s3_instruction(c, 0x0088dc9du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088dc9d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dc9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088dc9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dca0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088dca0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88dca3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dca3u);
L_0088dca3: ;
    s3_instruction(c, 0x0088dca3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088dca3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088dca6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088dca6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dcaau, 2u, 0xc33bull, 0x0ull);
    {   /* 0088dcaa CMP EAX,EBX */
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
    s3_instruction(c, 0x0088dcacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088dcb4; }  /* 0088dcac JE 0x88dcb4 */
    s3_instruction(c, 0x0088dcaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088dcae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dcb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dcb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dcb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088dcb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88dcb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dcb4u);
L_0088dcb4: ;
    s3_instruction(c, 0x0088dcb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088dcb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088dcb7u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 0088dcb7 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0088dcbau, 1u, 0x5full, 0x0ull);
    {   /* 0088dcba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088dcbbu, 1u, 0x5eull, 0x0ull);
    {   /* 0088dcbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088dcbcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088dcbc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088dcc3u, 1u, 0x5bull, 0x0ull);
    {   /* 0088dcc3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088dcc4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088dcc4 LEAVE */
    s3_instruction(c, 0x0088dcc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088dcc5 RET */
}
void fn_0088dcc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088dcc6u, 5u, 0xacba44b8ull, 0x0ull);
    c->r[0] = 0xacba44u;  /* 0088dcc6 MOV EAX,0xacba44 */
    s3_instruction(c, 0x0088dccbu, 5u, 0x1d2ec8e8ull, 0x0ull);
    {   /* 0088dccb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dcd0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088dcd0u);
    s3_instruction(c, 0x0088dcd0u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0088dcd0 SUB ESP,0x50 */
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
    s3_instruction(c, 0x0088dcd3u, 1u, 0x53ull, 0x0ull);
    {   /* 0088dcd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dcd4u, 1u, 0x56ull, 0x0ull);
    {   /* 0088dcd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dcd5u, 1u, 0x57ull, 0x0ull);
    {   /* 0088dcd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dcd6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0088dcd6 MOV EBX,ECX */
    s3_instruction(c, 0x0088dcd8u, 5u, 0x1529a1e8ull, 0x0ull);
    {   /* 0088dcd8 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x88dcddu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0088dcddu);
    s3_instruction(c, 0x0088dcddu, 7u, 0x5c0bb83ull, 0x0ull);
    {   /* 0088dcdd CMP dword ptr [EBX + 0x5c0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5c0u);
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
    s3_instruction(c, 0x0088dce4u, 6u, 0x5c0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5c0u);  /* 0088dce4 LEA ESI,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x0088dceau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088dcf6; }  /* 0088dcea JNE 0x88dcf6 */
    s3_instruction(c, 0x0088dcecu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088dcec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dcf1u, 5u, 0x1d20eee8ull, 0x0ull);
    {   /* 0088dcf1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dcf6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088dcf6u);
L_0088dcf6: ;
    s3_instruction(c, 0x0088dcf6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0088dcf6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0088dcf8u, 5u, 0xffb7c1f2e8ull, 0x0ull);
    {   /* 0088dcf8 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x88dcfdu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0088dcfdu);
    s3_instruction(c, 0x0088dcfdu, 6u, 0x5cc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5ccu));  /* 0088dcfd MOV ECX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0088dd03u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0088dd03 MOV EDI,EAX */
    s3_instruction(c, 0x0088dd05u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0088dd05 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088dd08u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088dd08 CDQ */
    s3_instruction(c, 0x0088dd09u, 1u, 0x4full, 0x0ull);
    {   /* 0088dd09 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dd0au, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x88dd0au);  /* 0088dd0a IDIV EDI */
    s3_instruction(c, 0x0088dd0cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0088dd0c MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0088dd0fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0088dd0f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0088dd12u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0088dd12 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088dd15u, 3u, 0x8412bull, 0x0ull);
    {   /* 0088dd15 SUB EAX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x8u));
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
    s3_instruction(c, 0x0088dd18u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088dd18 CDQ */
    s3_instruction(c, 0x0088dd19u, 3u, 0xec7df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x88dd19u);  /* 0088dd19 IDIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088dd1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088dd1c MOV ECX,EAX */
    s3_instruction(c, 0x0088dd1eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0088dd1e CMP ECX,EDI */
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
    s3_instruction(c, 0x0088dd20u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0088dd20 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0088dd23u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088dd29; }  /* 0088dd23 JNE 0x88dd29 */
    s3_instruction(c, 0x0088dd25u, 1u, 0x49ull, 0x0ull);
    {   /* 0088dd25 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dd26u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0088dd26 MOV dword ptr [EBP + -0x14],ECX */
L_0088dd29: ;
    s3_instruction(c, 0x0088dd29u, 6u, 0x5b88b39ull, 0x0ull);
    {   /* 0088dd29 CMP dword ptr [EBX + 0x5b8],ECX */
        uint32_t ad_ = (c->r[3] + 0x5b8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dd2fu, 6u, 0x5b8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x5b8u);  /* 0088dd2f LEA EAX,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x0088dd35u, 6u, 0x289840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088dfc4; }  /* 0088dd35 JE 0x88dfc4 */
    s3_instruction(c, 0x0088dd3bu, 2u, 0x206aull, 0x0ull);
    {   /* 0088dd3b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd3du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0088dd3d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0088dd3fu, 1u, 0x58ull, 0x0ull);
    {   /* 0088dd3f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088dd40u, 5u, 0x1d344be8ull, 0x0ull);
    {   /* 0088dd40 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd45u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088dd45u);
    s3_instruction(c, 0x0088dd45u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088dd45 MOV EAX,ESP */
    s3_instruction(c, 0x0088dd47u, 2u, 0xff33ull, 0x0ull);
    {   /* 0088dd47 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dd49u, 1u, 0x57ull, 0x0ull);
    {   /* 0088dd49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd4au, 1u, 0x57ull, 0x0ull);
    {   /* 0088dd4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088dd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd4cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0088dd4c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd4fu, 5u, 0xffb86d68e8ull, 0x0ull);
    {   /* 0088dd4f CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd54u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088dd54u);
    s3_instruction(c, 0x0088dd54u, 1u, 0x59ull, 0x0ull);
    {   /* 0088dd54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088dd55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088dd55 MOV ECX,ESP */
    s3_instruction(c, 0x0088dd57u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0088dd57 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0088dd5au, 1u, 0x50ull, 0x0ull);
    {   /* 0088dd5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd5bu, 5u, 0xffb75622e8ull, 0x0ull);
    {   /* 0088dd5b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd60u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088dd60u);
    s3_instruction(c, 0x0088dd60u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088dd60 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dd64u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088dd64 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088dd67u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dd67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088dd68 MOV ECX,ESI */
    s3_instruction(c, 0x0088dd6au, 5u, 0xffb748cce8ull, 0x0ull);
    {   /* 0088dd6a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd6fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088dd6fu);
    s3_instruction(c, 0x0088dd6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088dd6f MOV ECX,EAX */
    s3_instruction(c, 0x0088dd71u, 5u, 0xffb75bbfe8ull, 0x0ull);
    {   /* 0088dd71 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd76u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088dd76u);
    s3_instruction(c, 0x0088dd76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088dd76 MOV ECX,EAX */
    s3_instruction(c, 0x0088dd78u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0088dd78 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088dd7fu, 5u, 0xffb7552ee8ull, 0x0ull);
    {   /* 0088dd7f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd84u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088dd84u);
    s3_instruction(c, 0x0088dd84u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088dd84 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088dd86u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0088dd86 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0088dd89u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0088dd89 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0088dd8cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ddab; }  /* 0088dd8c JE 0x88ddab */
    s3_instruction(c, 0x0088dd8eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0088dd8e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088dd91u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dd91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dd92u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088dd92 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088dd95u, 5u, 0xffb77513e8ull, 0x0ull);
    {   /* 0088dd95 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88dd9au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088dd9au);
    s3_instruction(c, 0x0088dd9au, 2u, 0xc73bull, 0x0ull);
    {   /* 0088dd9a CMP EAX,EDI */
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
    s3_instruction(c, 0x0088dd9cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ddab; }  /* 0088dd9c JGE 0x88ddab */
    s3_instruction(c, 0x0088dd9eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088dd9e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088dda3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ddab; }  /* 0088dda3 JE 0x88ddab */
    s3_instruction(c, 0x0088dda5u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dda5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dda6u, 5u, 0x1d2039e8ull, 0x0ull);
    {   /* 0088dda6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ddabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ddabu);
L_0088ddab: ;
    s3_instruction(c, 0x0088ddabu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088ddab LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088ddaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ddae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddafu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088ddaf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088ddb3u, 5u, 0xffb74b65e8ull, 0x0ull);
    {   /* 0088ddb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88ddb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088ddb8u);
    s3_instruction(c, 0x0088ddb8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088ddb8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088ddbau, 1u, 0x59ull, 0x0ull);
    {   /* 0088ddba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ddbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ddc3; }  /* 0088ddbb JGE 0x88ddc3 */
    s3_instruction(c, 0x0088ddbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ddbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddbeu, 5u, 0x1d2021e8ull, 0x0ull);
    {   /* 0088ddbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ddc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ddc3u);
L_0088ddc3: ;
    s3_instruction(c, 0x0088ddc3u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0088ddc3 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0088ddc6u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088de47; }  /* 0088ddc6 JE 0x88de47 */
    s3_instruction(c, 0x0088ddc8u, 1u, 0x57ull, 0x0ull);
    {   /* 0088ddc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddc9u, 5u, 0xff68ull, 0x0ull);
    {   /* 0088ddc9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddceu, 1u, 0x57ull, 0x0ull);
    {   /* 0088ddce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddcfu, 1u, 0x51ull, 0x0ull);
    {   /* 0088ddcf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddd0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088ddd0 MOV ECX,ESP */
    s3_instruction(c, 0x0088ddd2u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0088ddd2 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0088ddd5u, 1u, 0x57ull, 0x0ull);
    {   /* 0088ddd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddd6u, 5u, 0xffba4e35e8ull, 0x0ull);
    {   /* 0088ddd6 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dddbu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0088dddbu);
    s3_instruction(c, 0x0088dddbu, 1u, 0x57ull, 0x0ull);
    {   /* 0088dddb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dddcu, 1u, 0x57ull, 0x0ull);
    {   /* 0088dddc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddddu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088dddd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088dde0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dde0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dde1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088dde1 MOV ECX,EBX */
    s3_instruction(c, 0x0088dde3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088dde3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088dde7u, 5u, 0xffb98818e8ull, 0x0ull);
    {   /* 0088dde7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ddecu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0088ddecu);
    s3_instruction(c, 0x0088ddecu, 1u, 0x51ull, 0x0ull);
    {   /* 0088ddec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddedu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088dded MOV ECX,ESP */
    s3_instruction(c, 0x0088ddefu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0088ddef MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0088ddf2u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ddf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddf3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088ddf3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088ddf7u, 5u, 0xffb9b0c8e8ull, 0x0ull);
    {   /* 0088ddf7 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ddfcu);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0088ddfcu);
    s3_instruction(c, 0x0088ddfcu, 1u, 0x57ull, 0x0ull);
    {   /* 0088ddfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddfdu, 1u, 0x51ull, 0x0ull);
    {   /* 0088ddfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ddfeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0088ddfe LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088de01u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088de01 MOV ECX,ESP */
    s3_instruction(c, 0x0088de03u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0088de03 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0088de06u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de07u, 5u, 0xffb9a3b6e8ull, 0x0ull);
    {   /* 0088de07 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88de0cu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0088de0cu);
    s3_instruction(c, 0x0088de0cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088de0c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088de0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088de0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de10u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088de10 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088de14u, 5u, 0xffbb0c25e8ull, 0x0ull);
    {   /* 0088de14 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x88de19u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x0088de19u);
    s3_instruction(c, 0x0088de19u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0088de19 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0088de1cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0088de1c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de1eu, 6u, 0x5c48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5c4u);  /* 0088de1e LEA ECX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x0088de24u, 5u, 0xffb9a8e9e8ull, 0x0ull);
    {   /* 0088de24 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x88de29u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0088de29u);
    s3_instruction(c, 0x0088de29u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0088de29 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088de2cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088de2c CMP EAX,EDI */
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
    s3_instruction(c, 0x0088de2eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088de36; }  /* 0088de2e JE 0x88de36 */
    s3_instruction(c, 0x0088de30u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088de30 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088de32u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de33u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088de33 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88de36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088de36u);
L_0088de36: ;
    s3_instruction(c, 0x0088de36u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0088de36 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088de39u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088de39 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088de3bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088de3b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088de3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088de47; }  /* 0088de3f JE 0x88de47 */
    s3_instruction(c, 0x0088de41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088de41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088de43u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de44u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088de44 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88de47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088de47u);
L_0088de47: ;
    s3_instruction(c, 0x0088de47u, 6u, 0x5c4bb39ull, 0x0ull);
    {   /* 0088de47 CMP dword ptr [EBX + 0x5c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x5c4u);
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
    s3_instruction(c, 0x0088de4du, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088df23; }  /* 0088de4d JE 0x88df23 */
    s3_instruction(c, 0x0088de53u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0088de53 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0088de59u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088de59 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088de5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088de5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de5du, 2u, 0xd6ffull, 0x0ull);
    {   /* 0088de5d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x88de5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088de5fu);
    s3_instruction(c, 0x0088de5fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088de5f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088de62u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088de62 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de67u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de68u, 5u, 0xffb74d1fe8ull, 0x0ull);
    {   /* 0088de68 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88de6du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088de6du);
    s3_instruction(c, 0x0088de6du, 2u, 0xc73bull, 0x0ull);
    {   /* 0088de6d CMP EAX,EDI */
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
    s3_instruction(c, 0x0088de6fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088de6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088de70u, 1u, 0x59ull, 0x0ull);
    {   /* 0088de70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088de71u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088de79; }  /* 0088de71 JGE 0x88de79 */
    s3_instruction(c, 0x0088de73u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de74u, 5u, 0x1d1f6be8ull, 0x0ull);
    {   /* 0088de74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88de79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088de79u);
L_0088de79: ;
    s3_instruction(c, 0x0088de79u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088de79 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088de7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088de7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de7du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088de7d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088de81u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0088de81 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x88de83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088de83u);
    s3_instruction(c, 0x0088de83u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088de83 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088de86u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088de86 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088de8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de8cu, 5u, 0xffb74cfbe8ull, 0x0ull);
    {   /* 0088de8c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88de91u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088de91u);
    s3_instruction(c, 0x0088de91u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088de91 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088de93u, 1u, 0x59ull, 0x0ull);
    {   /* 0088de93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088de94u, 1u, 0x59ull, 0x0ull);
    {   /* 0088de94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088de95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088de9d; }  /* 0088de95 JGE 0x88de9d */
    s3_instruction(c, 0x0088de97u, 1u, 0x50ull, 0x0ull);
    {   /* 0088de97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088de98u, 5u, 0x1d1f47e8ull, 0x0ull);
    {   /* 0088de98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88de9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088de9du);
L_0088de9d: ;
    s3_instruction(c, 0x0088de9du, 6u, 0x5c4bb39ull, 0x0ull);
    {   /* 0088de9d CMP dword ptr [EBX + 0x5c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x5c4u);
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
    s3_instruction(c, 0x0088dea3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088dea3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088dea7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088deb3; }  /* 0088dea7 JNE 0x88deb3 */
    s3_instruction(c, 0x0088dea9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088dea9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088deaeu, 5u, 0x1d1f31e8ull, 0x0ull);
    {   /* 0088deae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88deb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088deb3u);
L_0088deb3: ;
    s3_instruction(c, 0x0088deb3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088deb3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088deb6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088deb6 MOV EDI,ESP */
    s3_instruction(c, 0x0088deb8u, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 0088deb8 MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x0088debeu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0088debe LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088dec1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dec1 MOVSD */
    s3_instruction(c, 0x0088dec2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dec2 MOVSD */
    s3_instruction(c, 0x0088dec3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088dec3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dec5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dec5 MOVSD */
    s3_instruction(c, 0x0088dec6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088dec6 MOVSD */
    s3_instruction(c, 0x0088dec7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088dec7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088decau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088deca MOV EDI,ESP */
    s3_instruction(c, 0x0088deccu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0088decc LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088decfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088decf MOVSD */
    s3_instruction(c, 0x0088ded0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ded0 MOVSD */
    s3_instruction(c, 0x0088ded1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ded1 MOVSD */
    s3_instruction(c, 0x0088ded2u, 2u, 0x206aull, 0x0ull);
    {   /* 0088ded2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ded4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ded4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ded5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088ded5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0088ded8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ded8 MOVSD */
    s3_instruction(c, 0x0088ded9u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0088ded9 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x88dedfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dedfu);
    s3_instruction(c, 0x0088dedfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088dedf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dee1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088def1; }  /* 0088dee1 JGE 0x88def1 */
    s3_instruction(c, 0x0088dee3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0088dee3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dee8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0088dee8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088deebu, 1u, 0x50ull, 0x0ull);
    {   /* 0088deeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088deecu, 5u, 0x1d1f01e8ull, 0x0ull);
    {   /* 0088deec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88def1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088def1u);
L_0088def1: ;
    s3_instruction(c, 0x0088def1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088def1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088def4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088def4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088def5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088def5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088def9u, 5u, 0xffb74a1fe8ull, 0x0ull);
    {   /* 0088def9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88defeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088defeu);
    s3_instruction(c, 0x0088defeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088defe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088df00u, 1u, 0x59ull, 0x0ull);
    {   /* 0088df00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088df01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088df09; }  /* 0088df01 JGE 0x88df09 */
    s3_instruction(c, 0x0088df03u, 1u, 0x50ull, 0x0ull);
    {   /* 0088df03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df04u, 5u, 0x1d1edbe8ull, 0x0ull);
    {   /* 0088df04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088df09u);
L_0088df09: ;
    s3_instruction(c, 0x0088df09u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0088df09 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088df0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088df0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df0du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088df0d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088df11u, 5u, 0xffb74a07e8ull, 0x0ull);
    {   /* 0088df11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88df16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088df16u);
    s3_instruction(c, 0x0088df16u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088df16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088df18u, 1u, 0x59ull, 0x0ull);
    {   /* 0088df18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088df19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088df21; }  /* 0088df19 JGE 0x88df21 */
    s3_instruction(c, 0x0088df1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088df1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df1cu, 5u, 0x1d1ec3e8ull, 0x0ull);
    {   /* 0088df1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088df21u);
L_0088df21: ;
    s3_instruction(c, 0x0088df21u, 2u, 0xff33ull, 0x0ull);
    {   /* 0088df21 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088df23: ;
    s3_instruction(c, 0x0088df23u, 6u, 0x5b4bb39ull, 0x0ull);
    {   /* 0088df23 CMP dword ptr [EBX + 0x5b4],EDI */
        uint32_t ad_ = (c->r[3] + 0x5b4u);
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
    s3_instruction(c, 0x0088df29u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088dfb3; }  /* 0088df29 JE 0x88dfb3 */
    s3_instruction(c, 0x0088df2fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0088df2f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088df32u, 1u, 0x48ull, 0x0ull);
    {   /* 0088df32 DEC EAX */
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
    s3_instruction(c, 0x0088df33u, 3u, 0xec4539ull, 0x0ull);
    {   /* 0088df33 CMP dword ptr [EBP + -0x14],EAX */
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
    s3_instruction(c, 0x0088df36u, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088dfb3; }  /* 0088df36 JNE 0x88dfb3 */
    s3_instruction(c, 0x0088df38u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088df38 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088df3bu, 5u, 0x89b68ull, 0x0ull);
    {   /* 0088df3b PUSH 0x89b */
        uint32_t v_ = 0x89bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df40u, 1u, 0x50ull, 0x0ull);
    {   /* 0088df40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df41u, 5u, 0xfff108bfe8ull, 0x0ull);
    {   /* 0088df41 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df46u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088df46u);
    s3_instruction(c, 0x0088df46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088df46 MOV ECX,EAX */
    s3_instruction(c, 0x0088df48u, 5u, 0xffb78329e8ull, 0x0ull);
    {   /* 0088df48 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df4du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0088df4du);
    s3_instruction(c, 0x0088df4du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0088df4d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088df50u, 5u, 0xfe968ull, 0x0ull);
    {   /* 0088df50 PUSH 0xfe9 */
        uint32_t v_ = 0xfe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df55u, 1u, 0x50ull, 0x0ull);
    {   /* 0088df55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df56u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088df56 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088df5au, 5u, 0xfff108a6e8ull, 0x0ull);
    {   /* 0088df5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088df5fu);
    s3_instruction(c, 0x0088df5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088df5f MOV ECX,EAX */
    s3_instruction(c, 0x0088df61u, 5u, 0xffb78310e8ull, 0x0ull);
    {   /* 0088df61 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df66u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0088df66u);
    s3_instruction(c, 0x0088df66u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088df66 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088df68u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0088df68 CMP ECX,EDI */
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
    s3_instruction(c, 0x0088df6au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0088df6a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0088df6eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088df77; }  /* 0088df6e JE 0x88df77 */
    s3_instruction(c, 0x0088df70u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0088df70 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0088df73u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0088df73 SHR EAX,0x1 */
    s3_instruction(c, 0x0088df75u, 2u, 0x2ebull, 0x0ull);
    goto L_0088df79;  /* 0088df75 JMP 0x88df79 */
L_0088df77: ;
    s3_instruction(c, 0x0088df77u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088df77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088df79: ;
    s3_instruction(c, 0x0088df79u, 1u, 0x50ull, 0x0ull);
    {   /* 0088df79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df7au, 1u, 0x51ull, 0x0ull);
    {   /* 0088df7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df7bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088df7b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088df7eu, 5u, 0xffc00fcee8ull, 0x0ull);
    {   /* 0088df7e CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x88df83u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x0088df83u);
    s3_instruction(c, 0x0088df83u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0088df83 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0088df86u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088df86 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088df8au, 5u, 0xffb746cfe8ull, 0x0ull);
    {   /* 0088df8a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88df8fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088df8fu);
    s3_instruction(c, 0x0088df8fu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0088df8f MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0088df95u, 2u, 0x16aull, 0x0ull);
    {   /* 0088df95 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df97u, 2u, 0x646aull, 0x0ull);
    {   /* 0088df97 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df99u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0088df99 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088df9cu, 5u, 0xffbb1b84e8ull, 0x0ull);
    {   /* 0088df9c CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dfa1u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x0088dfa1u);
    s3_instruction(c, 0x0088dfa1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088dfa1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088dfa4u, 6u, 0x5bc8389ull, 0x0ull);
    wr32((c->r[3] + 0x5bcu), (uint32_t)(c->r[0]));  /* 0088dfa4 MOV dword ptr [EBX + 0x5bc],EAX */
    s3_instruction(c, 0x0088dfaau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088dfaa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088dfaeu, 5u, 0xffb746abe8ull, 0x0ull);
    {   /* 0088dfae CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88dfb3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088dfb3u);
L_0088dfb3: ;
    s3_instruction(c, 0x0088dfb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088dfb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088dfb6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088dfb6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dfbau, 2u, 0xc73bull, 0x0ull);
    {   /* 0088dfba CMP EAX,EDI */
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
    s3_instruction(c, 0x0088dfbcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088dfc4; }  /* 0088dfbc JE 0x88dfc4 */
    s3_instruction(c, 0x0088dfbeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088dfbe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088dfc0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088dfc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfc1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088dfc1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88dfc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088dfc4u);
L_0088dfc4: ;
    s3_instruction(c, 0x0088dfc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088dfc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088dfc7u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 0088dfc7 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0088dfcau, 1u, 0x5full, 0x0ull);
    {   /* 0088dfca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088dfcbu, 1u, 0x5eull, 0x0ull);
    {   /* 0088dfcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088dfccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088dfcc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088dfd3u, 1u, 0x5bull, 0x0ull);
    {   /* 0088dfd3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088dfd4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088dfd4 LEAVE */
    s3_instruction(c, 0x0088dfd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088dfd5 RET */
}
void fn_0088dfd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088dfd6u, 1u, 0x55ull, 0x0ull);
    {   /* 0088dfd6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfd7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0088dfd7 MOV EBP,ESP */
    s3_instruction(c, 0x0088dfd9u, 1u, 0x56ull, 0x0ull);
    {   /* 0088dfd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfdau, 3u, 0xc75ffull, 0x0ull);
    {   /* 0088dfda PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088dfdd MOV ESI,ECX */
    s3_instruction(c, 0x0088dfdfu, 3u, 0x875ffull, 0x0ull);
    {   /* 0088dfdf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfe2u, 5u, 0x150b70e8ull, 0x0ull);
    {   /* 0088dfe2 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x88dfe7u);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x0088dfe7u);
    s3_instruction(c, 0x0088dfe7u, 6u, 0x5d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d4u));  /* 0088dfe7 MOV EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0088dfedu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088dfed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088dfefu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e045; }  /* 0088dfef JE 0x88e045 */
    s3_instruction(c, 0x0088dff1u, 7u, 0x5bcb883ull, 0x0ull);
    {   /* 0088dff1 CMP dword ptr [EAX + 0x5bc],0x0 */
        uint32_t ad_ = (c->r[0] + 0x5bcu);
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
    s3_instruction(c, 0x0088dff8u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088e045; }  /* 0088dff8 JNE 0x88e045 */
    s3_instruction(c, 0x0088dffau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088dffa MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088dffdu, 1u, 0x53ull, 0x0ull);
    {   /* 0088dffd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dffeu, 1u, 0x57ull, 0x0ull);
    {   /* 0088dffe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088dfffu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0088dfff LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088e002u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088e002 MOV ECX,EDI */
    s3_instruction(c, 0x0088e004u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0088e004 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x88e007u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e007u);
    s3_instruction(c, 0x0088e007u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0088e007 MOV EBX,EAX */
    s3_instruction(c, 0x0088e009u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0088e009 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0088e00cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0088e00c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0088e00fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0088e00f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0088e011u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088e011 MOV ECX,EDI */
    s3_instruction(c, 0x0088e013u, 3u, 0x34eb83ull, 0x0ull);
    {   /* 0088e013 SUB EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    s3_instruction(c, 0x0088e016u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0088e016 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e019u);
    s3_instruction(c, 0x0088e019u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e019 MOV ECX,EAX */
    s3_instruction(c, 0x0088e01bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0088e01b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0088e01eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088e01e CDQ */
    s3_instruction(c, 0x0088e01fu, 2u, 0xc22bull, 0x0ull);
    {   /* 0088e01f SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0088e021u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0088e021 SAR EAX,0x1 */
    s3_instruction(c, 0x0088e023u, 4u, 0xfb01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffffbu);  /* 0088e023 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x5] */
    s3_instruction(c, 0x0088e027u, 6u, 0x5b0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5b0u);  /* 0088e027 LEA EDI,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0088e02du, 1u, 0x50ull, 0x0ull);
    {   /* 0088e02d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e02eu, 6u, 0x107c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x1u));  /* 0088e02e MOV dword ptr [EDI],0x1 */
    s3_instruction(c, 0x0088e034u, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 0088e034 MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0088e03au, 1u, 0x53ull, 0x0ull);
    {   /* 0088e03a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e03bu, 5u, 0xffc0450be8ull, 0x0ull);
    {   /* 0088e03b CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e040u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x0088e040u);
    s3_instruction(c, 0x0088e040u, 3u, 0x2783ull, 0x0ull);
    {   /* 0088e040 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e043u, 1u, 0x5full, 0x0ull);
    {   /* 0088e043 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088e044u, 1u, 0x5bull, 0x0ull);
    {   /* 0088e044 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0088e045: ;
    s3_instruction(c, 0x0088e045u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e045 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e046u, 1u, 0x5dull, 0x0ull);
    {   /* 0088e046 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0088e047u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088e047 RET 0x8 */
}
void fn_0088e0ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e0adu, 6u, 0x5d4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5d4u));  /* 0088e0ad MOV ECX,dword ptr [ECX + 0x5d4] */
    s3_instruction(c, 0x0088e0b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e0b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e0b5u, 4u, 0x4244c3bull, 0x0ull);
    {   /* 0088e0b5 CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e0b9u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0088e0b9 SETE AL */
    s3_instruction(c, 0x0088e0bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e0bc RET 0x4 */
}
void fn_0088e0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e0bfu, 5u, 0xacba98b8ull, 0x0ull);
    c->r[0] = 0xacba98u;  /* 0088e0bf MOV EAX,0xacba98 */
    s3_instruction(c, 0x0088e0c4u, 5u, 0x1d2acfe8ull, 0x0ull);
    {   /* 0088e0c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e0c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088e0c9u);
    s3_instruction(c, 0x0088e0c9u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 0088e0c9 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x0088e0ccu, 1u, 0x53ull, 0x0ull);
    {   /* 0088e0cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0088e0cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0ceu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e0ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0cfu, 6u, 0x5c0b98dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x5c0u);  /* 0088e0cf LEA EDI,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x0088e0d5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0088e0d5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e0d7u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0088e0d7 CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x0088e0d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088e0e5; }  /* 0088e0d9 JNE 0x88e0e5 */
    s3_instruction(c, 0x0088e0dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088e0db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0e0u, 5u, 0x1d1cffe8ull, 0x0ull);
    {   /* 0088e0e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e0e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e0e5u);
L_0088e0e5: ;
    s3_instruction(c, 0x0088e0e5u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0088e0e5 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0088e0e7u, 5u, 0xffb7be03e8ull, 0x0ull);
    {   /* 0088e0e7 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x88e0ecu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0088e0ecu);
    s3_instruction(c, 0x0088e0ecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0088e0ec MOV ESI,EAX */
    s3_instruction(c, 0x0088e0eeu, 2u, 0x206aull, 0x0ull);
    {   /* 0088e0ee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0f0u, 1u, 0x58ull, 0x0ull);
    {   /* 0088e0f0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088e0f1u, 1u, 0x4eull, 0x0ull);
    {   /* 0088e0f1 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e0f2u, 5u, 0x1d3099e8ull, 0x0ull);
    {   /* 0088e0f2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e0f7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088e0f7u);
    s3_instruction(c, 0x0088e0f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e0f7 MOV EAX,ESP */
    s3_instruction(c, 0x0088e0f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e0f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0fau, 1u, 0x53ull, 0x0ull);
    {   /* 0088e0fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e0fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0088e0fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e0fdu, 5u, 0xffb869bae8ull, 0x0ull);
    {   /* 0088e0fd CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88e102u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088e102u);
    s3_instruction(c, 0x0088e102u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e102 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e103u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088e103 MOV ECX,ESP */
    s3_instruction(c, 0x0088e105u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0088e105 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0088e108u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e109u, 5u, 0xffb75274e8ull, 0x0ull);
    {   /* 0088e109 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e10eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088e10eu);
    s3_instruction(c, 0x0088e10eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088e10e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e112u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088e112 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088e115u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e116u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088e116 MOV ECX,EDI */
    s3_instruction(c, 0x0088e118u, 5u, 0xffb7451ee8ull, 0x0ull);
    {   /* 0088e118 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e11du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e11du);
    s3_instruction(c, 0x0088e11du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e11d MOV ECX,EAX */
    s3_instruction(c, 0x0088e11fu, 5u, 0xffb75811e8ull, 0x0ull);
    {   /* 0088e11f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e124u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e124u);
    s3_instruction(c, 0x0088e124u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e124 MOV ECX,EAX */
    s3_instruction(c, 0x0088e126u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0088e126 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e12du, 5u, 0xffb75180e8ull, 0x0ull);
    {   /* 0088e12d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e132u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e132u);
    s3_instruction(c, 0x0088e132u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e132 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e134u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0088e134 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0088e137u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0088e137 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0088e13au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e159; }  /* 0088e13a JE 0x88e159 */
    s3_instruction(c, 0x0088e13cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0088e13c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e13fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e13f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e140u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088e140 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e143u, 5u, 0xffb77165e8ull, 0x0ull);
    {   /* 0088e143 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88e148u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088e148u);
    s3_instruction(c, 0x0088e148u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e148 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e14au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e159; }  /* 0088e14a JGE 0x88e159 */
    s3_instruction(c, 0x0088e14cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088e14c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088e151u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e159; }  /* 0088e151 JE 0x88e159 */
    s3_instruction(c, 0x0088e153u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e154u, 5u, 0x1d1c8be8ull, 0x0ull);
    {   /* 0088e154 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e159u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e159u);
L_0088e159: ;
    s3_instruction(c, 0x0088e159u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088e159 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088e15cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e15c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e15du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e15d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e161u, 5u, 0xffb747b7e8ull, 0x0ull);
    {   /* 0088e161 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e166u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e166u);
    s3_instruction(c, 0x0088e166u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e166 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e168u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e168 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e169u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e171; }  /* 0088e169 JGE 0x88e171 */
    s3_instruction(c, 0x0088e16bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e16b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e16cu, 5u, 0x1d1c73e8ull, 0x0ull);
    {   /* 0088e16c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e171u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e171u);
L_0088e171: ;
    s3_instruction(c, 0x0088e171u, 2u, 0xff33ull, 0x0ull);
    {   /* 0088e171 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e173u, 2u, 0xf633ull, 0x0ull);
    {   /* 0088e173 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088e175: ;
    s3_instruction(c, 0x0088e175u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0088e175 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0088e178u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088e184; }  /* 0088e178 JNE 0x88e184 */
    s3_instruction(c, 0x0088e17au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088e17a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e17fu, 5u, 0x1d1c60e8ull, 0x0ull);
    {   /* 0088e17f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e184u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e184u);
L_0088e184: ;
    s3_instruction(c, 0x0088e184u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0088e184 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e187u, 5u, 0xffb7bd63e8ull, 0x0ull);
    {   /* 0088e187 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x88e18cu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0088e18cu);
    s3_instruction(c, 0x0088e18cu, 2u, 0xf03bull, 0x0ull);
    {   /* 0088e18c CMP ESI,EAX */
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
    s3_instruction(c, 0x0088e18eu, 6u, 0x115830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0088e2a9; }  /* 0088e18e JAE 0x88e2a9 */
    s3_instruction(c, 0x0088e194u, 2u, 0x206aull, 0x0ull);
    {   /* 0088e194 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e196u, 1u, 0x58ull, 0x0ull);
    {   /* 0088e196 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088e197u, 5u, 0x1d2ff4e8ull, 0x0ull);
    {   /* 0088e197 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e19cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088e19cu);
    s3_instruction(c, 0x0088e19cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e19c MOV EAX,ESP */
    s3_instruction(c, 0x0088e19eu, 1u, 0x53ull, 0x0ull);
    {   /* 0088e19e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e19fu, 1u, 0x53ull, 0x0ull);
    {   /* 0088e19f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e1a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1a2u, 5u, 0xffb86915e8ull, 0x0ull);
    {   /* 0088e1a2 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1a7u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088e1a7u);
    s3_instruction(c, 0x0088e1a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e1a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e1a8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088e1a8 MOV ECX,ESP */
    s3_instruction(c, 0x0088e1aau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0088e1aa MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0088e1adu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1aeu, 5u, 0xffb751cfe8ull, 0x0ull);
    {   /* 0088e1ae CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1b3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088e1b3u);
    s3_instruction(c, 0x0088e1b3u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0088e1b3 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0088e1b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1b7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088e1b7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e1bau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e1ba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e1beu, 5u, 0xffb74478e8ull, 0x0ull);
    {   /* 0088e1be CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1c3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e1c3u);
    s3_instruction(c, 0x0088e1c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e1c3 MOV ECX,EAX */
    s3_instruction(c, 0x0088e1c5u, 5u, 0xffb7576be8ull, 0x0ull);
    {   /* 0088e1c5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1cau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e1cau);
    s3_instruction(c, 0x0088e1cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e1ca MOV ECX,EAX */
    s3_instruction(c, 0x0088e1ccu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088e1cc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088e1d0u, 5u, 0xffb750dde8ull, 0x0ull);
    {   /* 0088e1d0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1d5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e1d5u);
    s3_instruction(c, 0x0088e1d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e1d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e1d7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0088e1d7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088e1dau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0088e1da MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0088e1ddu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e1fc; }  /* 0088e1dd JE 0x88e1fc */
    s3_instruction(c, 0x0088e1dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088e1df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088e1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1e3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088e1e3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e1e6u, 5u, 0xffb9033ce8ull, 0x0ull);
    {   /* 0088e1e6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1ebu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0088e1ebu);
    s3_instruction(c, 0x0088e1ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e1eb CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e1edu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e1fc; }  /* 0088e1ed JGE 0x88e1fc */
    s3_instruction(c, 0x0088e1efu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088e1ef CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088e1f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e1fc; }  /* 0088e1f4 JE 0x88e1fc */
    s3_instruction(c, 0x0088e1f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e1f7u, 5u, 0x1d1be8e8ull, 0x0ull);
    {   /* 0088e1f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e1fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e1fcu);
L_0088e1fc: ;
    s3_instruction(c, 0x0088e1fcu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0088e1fc LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0088e1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e200u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088e200 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088e204u, 5u, 0xffb74714e8ull, 0x0ull);
    {   /* 0088e204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e209u);
    s3_instruction(c, 0x0088e209u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e209 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e20bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088e20b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e20cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e214; }  /* 0088e20c JGE 0x88e214 */
    s3_instruction(c, 0x0088e20eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e20fu, 5u, 0x1d1bd0e8ull, 0x0ull);
    {   /* 0088e20f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e214u);
L_0088e214: ;
    s3_instruction(c, 0x0088e214u, 2u, 0x786aull, 0x0ull);
    {   /* 0088e214 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e216u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e216 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e217u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e217 MOV EAX,ESP */
    s3_instruction(c, 0x0088e219u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0088e219 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0088e21cu, 5u, 0x15f868ull, 0x0ull);
    {   /* 0088e21c PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e221u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e222u, 5u, 0xfff105dee8ull, 0x0ull);
    {   /* 0088e222 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e227u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088e227u);
    s3_instruction(c, 0x0088e227u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e227 MOV ECX,EAX */
    s3_instruction(c, 0x0088e229u, 5u, 0xffb78064e8ull, 0x0ull);
    {   /* 0088e229 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e22eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088e22eu);
    s3_instruction(c, 0x0088e22eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0088e22e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088e231u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e232u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088e232 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e235u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088e235 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088e239u, 5u, 0xffb86338e8ull, 0x0ull);
    {   /* 0088e239 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e23eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0088e23eu);
    s3_instruction(c, 0x0088e23eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e23e MOV ECX,EAX */
    s3_instruction(c, 0x0088e240u, 5u, 0xffb76892e8ull, 0x0ull);
    {   /* 0088e240 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e245u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0088e245u);
    s3_instruction(c, 0x0088e245u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0088e245 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088e248u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e248 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e249u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e249 MOV ECX,EAX */
    s3_instruction(c, 0x0088e24bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0088e24b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0088e24fu, 5u, 0xffb743e7e8ull, 0x0ull);
    {   /* 0088e24f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e254u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e254u);
    s3_instruction(c, 0x0088e254u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e254 MOV ECX,EAX */
    s3_instruction(c, 0x0088e256u, 5u, 0xffb756dae8ull, 0x0ull);
    {   /* 0088e256 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e25bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e25bu);
    s3_instruction(c, 0x0088e25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e25cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e25c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e260u, 5u, 0xffb86adbe8ull, 0x0ull);
    {   /* 0088e260 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e265u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0088e265u);
    s3_instruction(c, 0x0088e265u, 2u, 0xf803ull, 0x0ull);
    {   /* 0088e265 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0088e267u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0088e267 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088e26au, 1u, 0x50ull, 0x0ull);
    {   /* 0088e26a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e26bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0088e26b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0088e26fu, 5u, 0xffb746a9e8ull, 0x0ull);
    {   /* 0088e26f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e274u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e274u);
    s3_instruction(c, 0x0088e274u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0088e274 ADD ESP,0xc */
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
    s3_instruction(c, 0x0088e277u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e277 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e279u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e281; }  /* 0088e279 JGE 0x88e281 */
    s3_instruction(c, 0x0088e27bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e27b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e27cu, 5u, 0x1d1b63e8ull, 0x0ull);
    {   /* 0088e27c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e281u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e281u);
L_0088e281: ;
    s3_instruction(c, 0x0088e281u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0088e281 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088e284u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e284 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e286u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088e286 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088e28au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e292; }  /* 0088e28a JE 0x88e292 */
    s3_instruction(c, 0x0088e28cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e28c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e28eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e28e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e28fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e28f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e292u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e292u);
L_0088e292: ;
    s3_instruction(c, 0x0088e292u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088e292 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e295u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e295 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e297u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e297 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e29bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e2a3; }  /* 0088e29b JE 0x88e2a3 */
    s3_instruction(c, 0x0088e29du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e29d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e29fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e29f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2a0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e2a0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e2a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e2a3u);
L_0088e2a3: ;
    s3_instruction(c, 0x0088e2a3u, 1u, 0x46ull, 0x0ull);
    {   /* 0088e2a3 INC ESI */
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
    s3_instruction(c, 0x0088e2a4u, 5u, 0xfffffecce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088e175;  /* 0088e2a4 JMP 0x88e175 */
L_0088e2a9: ;
    s3_instruction(c, 0x0088e2a9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0088e2a9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e2acu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088e2ac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e2b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088e2b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088e2b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e2ba; }  /* 0088e2b2 JE 0x88e2ba */
    s3_instruction(c, 0x0088e2b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e2b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e2b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e2b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2b7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e2b7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e2bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e2bau);
L_0088e2ba: ;
    s3_instruction(c, 0x0088e2bau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088e2ba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088e2bdu, 3u, 0xa0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa0u);  /* 0088e2bd LEA ESP,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088e2c0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0088e2c0 MOV EAX,EDI */
    s3_instruction(c, 0x0088e2c2u, 1u, 0x5full, 0x0ull);
    {   /* 0088e2c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088e2c3u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e2c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e2c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088e2c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088e2cbu, 1u, 0x5bull, 0x0ull);
    {   /* 0088e2cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088e2ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088e2cc LEAVE */
    s3_instruction(c, 0x0088e2cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088e2cd RET */
}
void fn_0088e40b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e40bu, 6u, 0x5e0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5e0u));  /* 0088e40b MOV ECX,dword ptr [ECX + 0x5e0] */
    s3_instruction(c, 0x0088e411u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e411 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e413u, 4u, 0x4244c3bull, 0x0ull);
    {   /* 0088e413 CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e417u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0088e417 SETE AL */
    s3_instruction(c, 0x0088e41au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e41a RET 0x4 */
}
static void body_0088e501(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x88e8e1u: goto L_0088e8e1;
    default: break;
    }
    s3_instruction(c, 0x0088e501u, 5u, 0xacbbb8b8ull, 0x0ull);
    c->r[0] = 0xacbbb8u;  /* 0088e501 MOV EAX,0xacbbb8 */
    s3_instruction(c, 0x0088e506u, 5u, 0x1d268de8ull, 0x0ull);
    {   /* 0088e506 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e50bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088e50bu);
    s3_instruction(c, 0x0088e50bu, 6u, 0x88ec81ull, 0x0ull);
    {   /* 0088e50b SUB ESP,0x88 */
        uint32_t a_ = c->r[4], b_ = 0x88u;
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
    s3_instruction(c, 0x0088e511u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e511 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e512u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e512 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e513u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0088e513 MOV EBX,ECX */
    s3_instruction(c, 0x0088e515u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 0088e515 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0088e51bu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e51b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e51cu, 6u, 0x5d8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5d8u));  /* 0088e51c MOV EDI,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x0088e522u, 6u, 0x5d8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d8u);  /* 0088e522 LEA ESI,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x0088e528u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e528 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e52au, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 0088e52a MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x0088e52du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0088e52d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0088e530u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e531u, 5u, 0xffe92b19e8ull, 0x0ull);
    {   /* 0088e531 CALL 0x72104f */
        c->r[4] -= 4; wr32(c->r[4], 0x88e536u);
        recomp_call(c, 0x72104fu);
    }
    s3_verify_return(c, 0x0088e536u);
    s3_instruction(c, 0x0088e536u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e536 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e538u, 6u, 0x3a3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088e8e1; }  /* 0088e538 JE 0x88e8e1 */
    s3_instruction(c, 0x0088e53eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0088e53e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e541u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0088e541 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0088e543u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e543 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e545u, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 0088e545 MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x0088e548u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e549u, 5u, 0xffe9426fe8ull, 0x0ull);
    {   /* 0088e549 CALL 0x7227bd */
        c->r[4] -= 4; wr32(c->r[4], 0x88e54eu);
        recomp_call(c, 0x7227bdu);
    }
    s3_verify_return(c, 0x0088e54eu);
    s3_instruction(c, 0x0088e54eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0088e54e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0088e551u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0088e551 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0088e556u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e556 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e557u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0088e557 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0088e55au, 5u, 0xffb74a26e8ull, 0x0ull);
    {   /* 0088e55a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e55fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088e55fu);
    s3_instruction(c, 0x0088e55fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0088e55f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e561u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e561 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e562u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0088e562 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088e565u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0088e565 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0088e568u, 5u, 0xffb74a18e8ull, 0x0ull);
    {   /* 0088e568 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e56du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088e56du);
    s3_instruction(c, 0x0088e56du, 1u, 0x57ull, 0x0ull);
    {   /* 0088e56d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e56eu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e56e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e56fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0088e56f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0088e572u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e572 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e573u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0088e573 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088e576u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e577u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e577 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e578u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e578 MOV EAX,ESP */
    s3_instruction(c, 0x0088e57au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0088e57a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0088e57du, 5u, 0xfe568ull, 0x0ull);
    {   /* 0088e57d PUSH 0xfe5 */
        uint32_t v_ = 0xfe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e582u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e583u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088e583 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e587u, 5u, 0xfff10279e8ull, 0x0ull);
    {   /* 0088e587 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e58cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088e58cu);
    s3_instruction(c, 0x0088e58cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e58c MOV ECX,EAX */
    s3_instruction(c, 0x0088e58eu, 5u, 0xffb77cffe8ull, 0x0ull);
    {   /* 0088e58e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e593u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088e593u);
    s3_instruction(c, 0x0088e593u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0088e593 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0088e599u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e59au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088e59a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e59eu, 5u, 0xffb77ecfe8ull, 0x0ull);
    {   /* 0088e59e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5a3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0088e5a3u);
    s3_instruction(c, 0x0088e5a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e5a3 MOV ECX,EAX */
    s3_instruction(c, 0x0088e5a5u, 5u, 0xffb740d6e8ull, 0x0ull);
    {   /* 0088e5a5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5aau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0088e5aau);
    s3_instruction(c, 0x0088e5aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e5aa MOV ECX,EAX */
    s3_instruction(c, 0x0088e5acu, 5u, 0xffb754e2e8ull, 0x0ull);
    {   /* 0088e5ac CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5b1u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0088e5b1u);
    s3_instruction(c, 0x0088e5b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e5b1 MOV ECX,EAX */
    s3_instruction(c, 0x0088e5b3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e5b3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e5b7u, 5u, 0xffb74cf6e8ull, 0x0ull);
    {   /* 0088e5b7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5bcu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e5bcu);
    s3_instruction(c, 0x0088e5bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e5bc CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e5beu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0088e5be MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0088e5c1u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0088e5c1 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0088e5c4u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e5e7; }  /* 0088e5c4 JE 0x88e5e7 */
    s3_instruction(c, 0x0088e5c6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0088e5c6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0088e5c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e5c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e5cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088e5ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088e5cdu, 5u, 0xffb76cdbe8ull, 0x0ull);
    {   /* 0088e5cd CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5d2u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088e5d2u);
    s3_instruction(c, 0x0088e5d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e5d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e5d4u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e5e7; }  /* 0088e5d4 JGE 0x88e5e7 */
    s3_instruction(c, 0x0088e5d6u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0088e5d6 MOV ESI,0x80004002 */
    s3_instruction(c, 0x0088e5dbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0088e5db CMP EAX,ESI */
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
    s3_instruction(c, 0x0088e5ddu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e5ec; }  /* 0088e5dd JE 0x88e5ec */
    s3_instruction(c, 0x0088e5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e5e0u, 5u, 0x1d17ffe8ull, 0x0ull);
    {   /* 0088e5e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e5e5u);
    s3_instruction(c, 0x0088e5e5u, 2u, 0x5ebull, 0x0ull);
    goto L_0088e5ec;  /* 0088e5e5 JMP 0x88e5ec */
L_0088e5e7: ;
    s3_instruction(c, 0x0088e5e7u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0088e5e7 MOV ESI,0x80004002 */
L_0088e5ec: ;
    s3_instruction(c, 0x0088e5ecu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0088e5ec LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0088e5f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e5f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e5f3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088e5f3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088e5f7u, 5u, 0xffb74321e8ull, 0x0ull);
    {   /* 0088e5f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e5fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e5fcu);
    s3_instruction(c, 0x0088e5fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e5fc CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e5feu, 1u, 0x59ull, 0x0ull);
    {   /* 0088e5fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e5ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e607; }  /* 0088e5ff JGE 0x88e607 */
    s3_instruction(c, 0x0088e601u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e602u, 5u, 0x1d17dde8ull, 0x0ull);
    {   /* 0088e602 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e607u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e607u);
L_0088e607: ;
    s3_instruction(c, 0x0088e607u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0088e607 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088e60au, 1u, 0x50ull, 0x0ull);
    {   /* 0088e60a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e60bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088e60b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088e60fu, 5u, 0xffb74309e8ull, 0x0ull);
    {   /* 0088e60f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e614u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e614u);
    s3_instruction(c, 0x0088e614u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e614 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e616u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e616 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e617u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e61f; }  /* 0088e617 JGE 0x88e61f */
    s3_instruction(c, 0x0088e619u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e61au, 5u, 0x1d17c5e8ull, 0x0ull);
    {   /* 0088e61a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e61fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e61fu);
L_0088e61f: ;
    s3_instruction(c, 0x0088e61fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0088e61f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0088e622u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e623u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088e623 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088e627u, 5u, 0xffb742f1e8ull, 0x0ull);
    {   /* 0088e627 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e62cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e62cu);
    s3_instruction(c, 0x0088e62cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e62c CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e62eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088e62e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e62fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e637; }  /* 0088e62f JGE 0x88e637 */
    s3_instruction(c, 0x0088e631u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e632u, 5u, 0x1d17ade8ull, 0x0ull);
    {   /* 0088e632 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e637u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e637u);
L_0088e637: ;
    s3_instruction(c, 0x0088e637u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e637 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e638u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e638 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e639u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e639 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e63au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e63a MOV EAX,ESP */
    s3_instruction(c, 0x0088e63cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0088e63c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0088e63fu, 5u, 0xfe668ull, 0x0ull);
    {   /* 0088e63f PUSH 0xfe6 */
        uint32_t v_ = 0xfe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e644u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e645u, 5u, 0xfff101bbe8ull, 0x0ull);
    {   /* 0088e645 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e64au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088e64au);
    s3_instruction(c, 0x0088e64au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e64a MOV ECX,EAX */
    s3_instruction(c, 0x0088e64cu, 5u, 0xffb77c41e8ull, 0x0ull);
    {   /* 0088e64c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e651u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088e651u);
    s3_instruction(c, 0x0088e651u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0088e651 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0088e654u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e655u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088e655 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088e658u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088e658 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088e65cu, 5u, 0xffb73fdae8ull, 0x0ull);
    {   /* 0088e65c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e661u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e661u);
    s3_instruction(c, 0x0088e661u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e661 MOV ECX,EAX */
    s3_instruction(c, 0x0088e663u, 5u, 0xffb752cde8ull, 0x0ull);
    {   /* 0088e663 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e668u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e668u);
    s3_instruction(c, 0x0088e668u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e668 MOV ECX,EAX */
    s3_instruction(c, 0x0088e66au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088e66a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088e66eu, 5u, 0xffb74c3fe8ull, 0x0ull);
    {   /* 0088e66e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e673u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e673u);
    s3_instruction(c, 0x0088e673u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e673 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e675u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0088e675 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0088e678u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0088e678 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0088e67bu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e697; }  /* 0088e67b JE 0x88e697 */
    s3_instruction(c, 0x0088e67du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0088e67d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088e680u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e681u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088e681 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e684u, 5u, 0xffb76c24e8ull, 0x0ull);
    {   /* 0088e684 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88e689u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088e689u);
    s3_instruction(c, 0x0088e689u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e689 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e68bu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e697; }  /* 0088e68b JGE 0x88e697 */
    s3_instruction(c, 0x0088e68du, 2u, 0xc63bull, 0x0ull);
    {   /* 0088e68d CMP EAX,ESI */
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
    s3_instruction(c, 0x0088e68fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e697; }  /* 0088e68f JE 0x88e697 */
    s3_instruction(c, 0x0088e691u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e692u, 5u, 0x1d174de8ull, 0x0ull);
    {   /* 0088e692 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e697u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e697u);
L_0088e697: ;
    s3_instruction(c, 0x0088e697u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0088e697 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0088e69au, 1u, 0x50ull, 0x0ull);
    {   /* 0088e69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e69bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e69b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e69fu, 5u, 0xffb74279e8ull, 0x0ull);
    {   /* 0088e69f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e6a4u);
    s3_instruction(c, 0x0088e6a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e6a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e6a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e6a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e6a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e6af; }  /* 0088e6a7 JGE 0x88e6af */
    s3_instruction(c, 0x0088e6a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e6a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6aau, 5u, 0x1d1735e8ull, 0x0ull);
    {   /* 0088e6aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e6afu);
L_0088e6af: ;
    s3_instruction(c, 0x0088e6afu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e6af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6b1u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e6b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6b2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e6b2 MOV EAX,ESP */
    s3_instruction(c, 0x0088e6b4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0088e6b4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0088e6b7u, 5u, 0x15f368ull, 0x0ull);
    {   /* 0088e6b7 PUSH 0x15f3 */
        uint32_t v_ = 0x15f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e6bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6bdu, 5u, 0xfff10143e8ull, 0x0ull);
    {   /* 0088e6bd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6c2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088e6c2u);
    s3_instruction(c, 0x0088e6c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e6c2 MOV ECX,EAX */
    s3_instruction(c, 0x0088e6c4u, 5u, 0xffb77bc9e8ull, 0x0ull);
    {   /* 0088e6c4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6c9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088e6c9u);
    s3_instruction(c, 0x0088e6c9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0088e6c9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0088e6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6cdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088e6cd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e6d0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e6d0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e6d4u, 5u, 0xffb73f62e8ull, 0x0ull);
    {   /* 0088e6d4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6d9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e6d9u);
    s3_instruction(c, 0x0088e6d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e6d9 MOV ECX,EAX */
    s3_instruction(c, 0x0088e6dbu, 5u, 0xffb75255e8ull, 0x0ull);
    {   /* 0088e6db CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6e0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e6e0u);
    s3_instruction(c, 0x0088e6e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e6e0 MOV ECX,EAX */
    s3_instruction(c, 0x0088e6e2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0088e6e2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0088e6e6u, 5u, 0xffb74bc7e8ull, 0x0ull);
    {   /* 0088e6e6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6ebu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e6ebu);
    s3_instruction(c, 0x0088e6ebu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0088e6eb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0088e6eeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0088e6ee LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e6f1u, 6u, 0x5f08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5f0u);  /* 0088e6f1 LEA ECX,dword ptr [EBX + 0x5f0] */
    s3_instruction(c, 0x0088e6f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e6f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e6f8u, 5u, 0xffb8fe2ae8ull, 0x0ull);
    {   /* 0088e6f8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e6fdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0088e6fdu);
    s3_instruction(c, 0x0088e6fdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e6fd CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e6ffu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e70b; }  /* 0088e6ff JGE 0x88e70b */
    s3_instruction(c, 0x0088e701u, 2u, 0xc63bull, 0x0ull);
    {   /* 0088e701 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088e703u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e70b; }  /* 0088e703 JE 0x88e70b */
    s3_instruction(c, 0x0088e705u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e706u, 5u, 0x1d16d9e8ull, 0x0ull);
    {   /* 0088e706 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e70bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e70bu);
L_0088e70b: ;
    s3_instruction(c, 0x0088e70bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0088e70b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0088e70eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e70e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e70fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e70f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e713u, 5u, 0xffb74205e8ull, 0x0ull);
    {   /* 0088e713 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e718u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e718u);
    s3_instruction(c, 0x0088e718u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e718 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e71au, 1u, 0x59ull, 0x0ull);
    {   /* 0088e71a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e71bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e723; }  /* 0088e71b JGE 0x88e723 */
    s3_instruction(c, 0x0088e71du, 1u, 0x50ull, 0x0ull);
    {   /* 0088e71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e71eu, 5u, 0x1d16c1e8ull, 0x0ull);
    {   /* 0088e71e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e723u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e723u);
L_0088e723: ;
    s3_instruction(c, 0x0088e723u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e723 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e724u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e724 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e725u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e725 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e726u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e726 MOV EAX,ESP */
    s3_instruction(c, 0x0088e728u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0088e728 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0088e72bu, 5u, 0xfe768ull, 0x0ull);
    {   /* 0088e72b PUSH 0xfe7 */
        uint32_t v_ = 0xfe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e730u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e731u, 5u, 0xfff100cfe8ull, 0x0ull);
    {   /* 0088e731 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e736u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088e736u);
    s3_instruction(c, 0x0088e736u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e736 MOV ECX,EAX */
    s3_instruction(c, 0x0088e738u, 5u, 0xffb77b55e8ull, 0x0ull);
    {   /* 0088e738 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e73du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088e73du);
    s3_instruction(c, 0x0088e73du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0088e73d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0088e740u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e741u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088e741 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e744u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e744 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e748u, 5u, 0xffb73eeee8ull, 0x0ull);
    {   /* 0088e748 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e74du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e74du);
    s3_instruction(c, 0x0088e74du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e74d MOV ECX,EAX */
    s3_instruction(c, 0x0088e74fu, 5u, 0xffb751e1e8ull, 0x0ull);
    {   /* 0088e74f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e754u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e754u);
    s3_instruction(c, 0x0088e754u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e754 MOV ECX,EAX */
    s3_instruction(c, 0x0088e756u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0088e756 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0088e75au, 5u, 0xffb74b53e8ull, 0x0ull);
    {   /* 0088e75a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e75fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e75fu);
    s3_instruction(c, 0x0088e75fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e75f CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e761u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0088e761 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0088e764u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0088e764 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0088e767u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e783; }  /* 0088e767 JE 0x88e783 */
    s3_instruction(c, 0x0088e769u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0088e769 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088e76cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e76du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0088e76d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088e770u, 5u, 0xffb76b38e8ull, 0x0ull);
    {   /* 0088e770 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88e775u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0088e775u);
    s3_instruction(c, 0x0088e775u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e775 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e777u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e783; }  /* 0088e777 JGE 0x88e783 */
    s3_instruction(c, 0x0088e779u, 2u, 0xc63bull, 0x0ull);
    {   /* 0088e779 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088e77bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e783; }  /* 0088e77b JE 0x88e783 */
    s3_instruction(c, 0x0088e77du, 1u, 0x50ull, 0x0ull);
    {   /* 0088e77d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e77eu, 5u, 0x1d1661e8ull, 0x0ull);
    {   /* 0088e77e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e783u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e783u);
L_0088e783: ;
    s3_instruction(c, 0x0088e783u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0088e783 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0088e786u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e787u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0088e787 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088e78bu, 5u, 0xffb7418de8ull, 0x0ull);
    {   /* 0088e78b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e790u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e790u);
    s3_instruction(c, 0x0088e790u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e790 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e792u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e793u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e79b; }  /* 0088e793 JGE 0x88e79b */
    s3_instruction(c, 0x0088e795u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e796u, 5u, 0x1d1649e8ull, 0x0ull);
    {   /* 0088e796 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e79bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e79bu);
L_0088e79b: ;
    s3_instruction(c, 0x0088e79bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0088e79b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0088e79eu, 6u, 0x5e4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5e4u);  /* 0088e79e LEA ESI,dword ptr [EBX + 0x5e4] */
L_0088e7a4: ;
    s3_instruction(c, 0x0088e7a4u, 2u, 0x206aull, 0x0ull);
    {   /* 0088e7a4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7a6u, 1u, 0x58ull, 0x0ull);
    {   /* 0088e7a6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088e7a7u, 5u, 0x1d29e4e8ull, 0x0ull);
    {   /* 0088e7a7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7acu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088e7acu);
    s3_instruction(c, 0x0088e7acu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088e7ac MOV EAX,ESP */
    s3_instruction(c, 0x0088e7aeu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e7ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7afu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e7af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7b1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0088e7b1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7b4u, 5u, 0xffb86303e8ull, 0x0ull);
    {   /* 0088e7b4 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7b9u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0088e7b9u);
    s3_instruction(c, 0x0088e7b9u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e7b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e7bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088e7ba MOV ECX,ESP */
    s3_instruction(c, 0x0088e7bcu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0088e7bc MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0088e7bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e7bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7c0u, 5u, 0xffb74bbde8ull, 0x0ull);
    {   /* 0088e7c0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7c5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0088e7c5u);
    s3_instruction(c, 0x0088e7c5u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0088e7c5 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0088e7cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e7cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0088e7cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088e7cfu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0088e7cf MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088e7d3u, 5u, 0xffb73e63e8ull, 0x0ull);
    {   /* 0088e7d3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7d8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0088e7d8u);
    s3_instruction(c, 0x0088e7d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e7d8 MOV ECX,EAX */
    s3_instruction(c, 0x0088e7dau, 5u, 0xffb75156e8ull, 0x0ull);
    {   /* 0088e7da CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7dfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0088e7dfu);
    s3_instruction(c, 0x0088e7dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e7df MOV ECX,EAX */
    s3_instruction(c, 0x0088e7e1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0088e7e1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0088e7e5u, 5u, 0xffb74ac8e8ull, 0x0ull);
    {   /* 0088e7e5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7eau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0088e7eau);
    s3_instruction(c, 0x0088e7eau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0088e7ea MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0088e7edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088e7ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e7f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e7f1 MOV ECX,ESI */
    s3_instruction(c, 0x0088e7f3u, 5u, 0xffb8fd2fe8ull, 0x0ull);
    {   /* 0088e7f3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e7f8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0088e7f8u);
    s3_instruction(c, 0x0088e7f8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e7f8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e7fau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e809; }  /* 0088e7fa JGE 0x88e809 */
    s3_instruction(c, 0x0088e7fcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088e7fc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088e801u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e809; }  /* 0088e801 JE 0x88e809 */
    s3_instruction(c, 0x0088e803u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e804u, 5u, 0x1d15dbe8ull, 0x0ull);
    {   /* 0088e804 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e809u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e809u);
L_0088e809: ;
    s3_instruction(c, 0x0088e809u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0088e809 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0088e80fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e80f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e810u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0088e810 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088e814u, 5u, 0xffb74104e8ull, 0x0ull);
    {   /* 0088e814 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e819u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e819u);
    s3_instruction(c, 0x0088e819u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e819 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e81bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088e81b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e81cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e824; }  /* 0088e81c JGE 0x88e824 */
    s3_instruction(c, 0x0088e81eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e81e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e81fu, 5u, 0x1d15c0e8ull, 0x0ull);
    {   /* 0088e81f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e824u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e824u);
L_0088e824: ;
    s3_instruction(c, 0x0088e824u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0088e824 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0088e827u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0088e827 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0088e82au, 4u, 0x2f07d83ull, 0x0ull);
    {   /* 0088e82a CMP dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e82eu, 6u, 0xffffff708e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0088e7a4; }  /* 0088e82e JLE 0x88e7a4 */
    s3_instruction(c, 0x0088e834u, 5u, 0x5d868ull, 0x0ull);
    {   /* 0088e834 PUSH 0x5d8 */
        uint32_t v_ = 0x5d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e839u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088e839 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088e83eu, 5u, 0xffb74822e8ull, 0x0ull);
    {   /* 0088e83e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e843u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0088e843u);
    TAIL_FN2(0088e843); return;
L_0088e8e1: ;
    s3_instruction(c, 0x0088e8e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088e8e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088e8e4u, 6u, 0xffffff60a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff60u);  /* 0088e8e4 LEA ESP,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0088e8eau, 1u, 0x5full, 0x0ull);
    {   /* 0088e8ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088e8ebu, 1u, 0x5eull, 0x0ull);
    {   /* 0088e8eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e8ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088e8ec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088e8f3u, 1u, 0x5bull, 0x0ull);
    {   /* 0088e8f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088e8f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088e8f4 LEAVE */
    s3_instruction(c, 0x0088e8f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e8f5 RET 0x4 */
}
void fn_0088e501(X86 *RECOMP_CTX c) { body_0088e501(c, 0u); }
void fn_0088e8e1(X86 *RECOMP_CTX c) { body_0088e501(c, 0x88e8e1u); }
void fn_0088e843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e843u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0088e843 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0088e846u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e846 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e848u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0088e848 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0088e84cu, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e89c; }  /* 0088e84c JE 0x88e89c */
    s3_instruction(c, 0x0088e84eu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0088e84e MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0088e851u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 0088e851 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0088e854u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e854 MOV ECX,ESI */
    s3_instruction(c, 0x0088e856u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0088e856 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e859u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e859u);
    s3_instruction(c, 0x0088e859u, 3u, 0x6c083ull, 0x0ull);
    {   /* 0088e859 ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x0088e85cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e85c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e85du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0088e85d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0088e85fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e85f MOV ECX,ESI */
    s3_instruction(c, 0x0088e861u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0088e861 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x88e864u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e864u);
    s3_instruction(c, 0x0088e864u, 3u, 0x34c083ull, 0x0ull);
    {   /* 0088e864 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x0088e867u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e868u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e868 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e869u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e869 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e86au, 6u, 0x5d4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x5d4u);  /* 0088e86a LEA EAX,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x0088e870u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088e870 MOV ECX,ESP */
    s3_instruction(c, 0x0088e872u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0088e872 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0088e875u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e876u, 5u, 0x840e8ull, 0x0ull);
    {   /* 0088e876 CALL 0x88f0bb */
        c->r[4] -= 4; wr32(c->r[4], 0x88e87bu);
        CALL_FN(0088f0bb);
    }
    s3_verify_return(c, 0x0088e87bu);
    s3_instruction(c, 0x0088e87bu, 1u, 0x51ull, 0x0ull);
    {   /* 0088e87b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e87cu, 1u, 0x51ull, 0x0ull);
    {   /* 0088e87c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e87du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088e87d MOV ECX,ESP */
    s3_instruction(c, 0x0088e87fu, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 0088e87f MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x0088e882u, 2u, 0x16aull, 0x0ull);
    {   /* 0088e882 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e884u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e884 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e885u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0088e885 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0088e889u, 5u, 0x7e5e8ull, 0x0ull);
    {   /* 0088e889 CALL 0x88f073 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e88eu);
        CALL_FN(0088f073);
    }
    s3_verify_return(c, 0x0088e88eu);
    s3_instruction(c, 0x0088e88eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0088e88e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088e891u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0088e891 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0088e895u, 5u, 0xffffea34e8ull, 0x0ull);
    {   /* 0088e895 CALL 0x88d2ce */
        c->r[4] -= 4; wr32(c->r[4], 0x88e89au);
        CALL_FN(0088d2ce);
    }
    s3_verify_return(c, 0x0088e89au);
    s3_instruction(c, 0x0088e89au, 2u, 0x2ebull, 0x0ull);
    goto L_0088e89e;  /* 0088e89a JMP 0x88e89e */
L_0088e89c: ;
    s3_instruction(c, 0x0088e89cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e89c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088e89e: ;
    s3_instruction(c, 0x0088e89eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e89e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e89fu, 6u, 0x5dc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5dcu);  /* 0088e89f LEA ECX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x0088e8a5u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0088e8a5 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088e8a9u, 5u, 0x85de8ull, 0x0ull);
    {   /* 0088e8a9 CALL 0x88f10b */
        c->r[4] -= 4; wr32(c->r[4], 0x88e8aeu);
        CALL_FN(0088f10b);
    }
    s3_verify_return(c, 0x0088e8aeu);
    s3_instruction(c, 0x0088e8aeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0088e8ae MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088e8b1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e8b1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e8b3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0088e8b3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0088e8b7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e8bf; }  /* 0088e8b7 JE 0x88e8bf */
    s3_instruction(c, 0x0088e8b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e8b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e8bcu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e8bc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e8bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e8bfu);
L_0088e8bf: ;
    s3_instruction(c, 0x0088e8bfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0088e8bf MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e8c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e8c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e8c4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088e8c4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088e8c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e8d0; }  /* 0088e8c8 JE 0x88e8d0 */
    s3_instruction(c, 0x0088e8cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e8ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e8cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e8cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e8d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e8d0u);
L_0088e8d0: ;
    s3_instruction(c, 0x0088e8d0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0088e8d0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088e8d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088e8d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e8d7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e8d7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e8d9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0088e8e1); return; }  /* 0088e8d9 JE 0x88e8e1 */
    s3_instruction(c, 0x0088e8dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e8db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e8ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e8dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e8deu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e8de CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e8e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e8e1u);
    TAIL_FN(0088e8e1); return;
}
void fn_0088e8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e8f8u, 5u, 0xacbbecb8ull, 0x0ull);
    c->r[0] = 0xacbbecu;  /* 0088e8f8 MOV EAX,0xacbbec */
    s3_instruction(c, 0x0088e8fdu, 5u, 0x1d2296e8ull, 0x0ull);
    {   /* 0088e8fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e902u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088e902u);
    s3_instruction(c, 0x0088e902u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0088e902 SUB ESP,0x30 */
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
    s3_instruction(c, 0x0088e905u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e905 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e906u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e906 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e907u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088e907 MOV ESI,ECX */
    s3_instruction(c, 0x0088e909u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 0088e909 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088e90fu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e90f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e910u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0088e910 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0088e913u, 5u, 0xfffff7a7e8ull, 0x0ull);
    {   /* 0088e913 CALL 0x88e0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x88e918u);
        CALL_FN(0088e0bf);
    }
    s3_verify_return(c, 0x0088e918u);
    s3_instruction(c, 0x0088e918u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0088e918 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0088e91bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0088e91b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088e91eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e91e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e91fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0088e91f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x88e925u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e925u);
    s3_instruction(c, 0x0088e925u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0088e925 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088e928u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088e928 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e92du, 1u, 0x50ull, 0x0ull);
    {   /* 0088e92d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e92eu, 5u, 0xffb74259e8ull, 0x0ull);
    {   /* 0088e92e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88e933u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088e933u);
    s3_instruction(c, 0x0088e933u, 2u, 0xff33ull, 0x0ull);
    {   /* 0088e933 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e935u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088e935 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088e937u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e937 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e938u, 1u, 0x59ull, 0x0ull);
    {   /* 0088e938 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088e939u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e941; }  /* 0088e939 JGE 0x88e941 */
    s3_instruction(c, 0x0088e93bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e93b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e93cu, 5u, 0x1d14a3e8ull, 0x0ull);
    {   /* 0088e93c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e941u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e941u);
L_0088e941: ;
    s3_instruction(c, 0x0088e941u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0088e941 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0088e944u, 5u, 0xf890ee8ull, 0x0ull);
    {   /* 0088e944 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e949u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0088e949u);
    s3_instruction(c, 0x0088e949u, 3u, 0xf04503ull, 0x0ull);
    {   /* 0088e949 ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0088e94cu, 2u, 0x36aull, 0x0ull);
    {   /* 0088e94c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e94eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e94fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0088e94f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088e952u, 5u, 0xffb74654e8ull, 0x0ull);
    {   /* 0088e952 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x88e957u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0088e957u);
    s3_instruction(c, 0x0088e957u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0088e957 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e95au, 1u, 0x50ull, 0x0ull);
    {   /* 0088e95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e95bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e95b MOV ECX,ESI */
    s3_instruction(c, 0x0088e95du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088e95d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e961u, 5u, 0xffb97c9ee8ull, 0x0ull);
    {   /* 0088e961 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e966u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0088e966u);
    s3_instruction(c, 0x0088e966u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0088e966 MOV ESI,EAX */
    s3_instruction(c, 0x0088e968u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0088e968 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0088e96au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088e96a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088e96eu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0088e96e MOV EBX,0x80004003 */
    s3_instruction(c, 0x0088e973u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088e97b; }  /* 0088e973 JNE 0x88e97b */
    s3_instruction(c, 0x0088e975u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e975 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e976u, 5u, 0x1d1469e8ull, 0x0ull);
    {   /* 0088e976 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e97bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e97bu);
L_0088e97b: ;
    s3_instruction(c, 0x0088e97bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0088e97b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0088e97du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088e97d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e980u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e981u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e981 MOV ECX,ESI */
    s3_instruction(c, 0x0088e983u, 5u, 0xffb85a3ee8ull, 0x0ull);
    {   /* 0088e983 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e988u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0088e988u);
    s3_instruction(c, 0x0088e988u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0088e988 MOV ESI,EAX */
    s3_instruction(c, 0x0088e98au, 2u, 0x3e39ull, 0x0ull);
    {   /* 0088e98a CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0088e98cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e98c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e990u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088e998; }  /* 0088e990 JNE 0x88e998 */
    s3_instruction(c, 0x0088e992u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e992 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e993u, 5u, 0x1d144ce8ull, 0x0ull);
    {   /* 0088e993 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e998u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088e998u);
L_0088e998: ;
    s3_instruction(c, 0x0088e998u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0088e998 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0088e99au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088e99a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088e99du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088e99d MOV EDI,ESP */
    s3_instruction(c, 0x0088e99fu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0088e99f LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088e9a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9a2 MOVSD */
    s3_instruction(c, 0x0088e9a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9a3 MOVSD */
    s3_instruction(c, 0x0088e9a4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0088e9a4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0088e9a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9a6 MOVSD */
    s3_instruction(c, 0x0088e9a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9a7 MOVSD */
    s3_instruction(c, 0x0088e9a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088e9a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088e9abu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088e9ab MOV EDI,ESP */
    s3_instruction(c, 0x0088e9adu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0088e9ad LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088e9b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9b0 MOVSD */
    s3_instruction(c, 0x0088e9b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9b1 MOVSD */
    s3_instruction(c, 0x0088e9b2u, 2u, 0x6aull, 0x0ull);
    {   /* 0088e9b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9b4 MOVSD */
    s3_instruction(c, 0x0088e9b5u, 2u, 0x6aull, 0x0ull);
    {   /* 0088e9b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9b7u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e9b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088e9b8 MOVSD */
    s3_instruction(c, 0x0088e9b9u, 6u, 0x9090ffull, 0x0ull);
    {   /* 0088e9b9 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e9bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e9bfu);
    s3_instruction(c, 0x0088e9bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e9bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e9c1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088e9cf; }  /* 0088e9c1 JGE 0x88e9cf */
    s3_instruction(c, 0x0088e9c3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0088e9c3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0088e9c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e9c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9cau, 5u, 0x1d1423e8ull, 0x0ull);
    {   /* 0088e9ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9cfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088e9cfu);
L_0088e9cf: ;
    s3_instruction(c, 0x0088e9cfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088e9cf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088e9d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e9d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e9d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088e9d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088e9d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e9e0; }  /* 0088e9d8 JE 0x88e9e0 */
    s3_instruction(c, 0x0088e9dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e9da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e9dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e9dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e9dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e9e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e9e0u);
L_0088e9e0: ;
    s3_instruction(c, 0x0088e9e0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0088e9e0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e9e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e9e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e9e5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088e9e5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e9e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e9f1; }  /* 0088e9e9 JE 0x88e9f1 */
    s3_instruction(c, 0x0088e9ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088e9eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e9edu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e9ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9eeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088e9ee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e9f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e9f1u);
L_0088e9f1: ;
    s3_instruction(c, 0x0088e9f1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088e9f1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e9f5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088e9f5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088e9f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e9f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e9f9u, 5u, 0xffb73f1fe8ull, 0x0ull);
    {   /* 0088e9f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e9feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088e9feu);
    s3_instruction(c, 0x0088e9feu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e9fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea00u, 1u, 0x59ull, 0x0ull);
    {   /* 0088ea00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ea01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ea09; }  /* 0088ea01 JGE 0x88ea09 */
    s3_instruction(c, 0x0088ea03u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ea03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea04u, 5u, 0x1d13dbe8ull, 0x0ull);
    {   /* 0088ea04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ea09u);
L_0088ea09: ;
    s3_instruction(c, 0x0088ea09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088ea09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea0du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0088ea0d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088ea10u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ea10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea11u, 5u, 0xffb73f07e8ull, 0x0ull);
    {   /* 0088ea11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088ea16u);
    s3_instruction(c, 0x0088ea16u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ea16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea18u, 1u, 0x59ull, 0x0ull);
    {   /* 0088ea18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ea19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ea21; }  /* 0088ea19 JGE 0x88ea21 */
    s3_instruction(c, 0x0088ea1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ea1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea1cu, 5u, 0x1d13c3e8ull, 0x0ull);
    {   /* 0088ea1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ea21u);
L_0088ea21: ;
    s3_instruction(c, 0x0088ea21u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0088ea21 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea24u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0088ea24 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088ea27u, 1u, 0x51ull, 0x0ull);
    {   /* 0088ea27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea28u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088ea28 MOV EAX,ESP */
    s3_instruction(c, 0x0088ea2au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088ea2a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088ea2du, 1u, 0x50ull, 0x0ull);
    {   /* 0088ea2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea2eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088ea2e MOV ECX,ESI */
    s3_instruction(c, 0x0088ea30u, 5u, 0xffb97bcfe8ull, 0x0ull);
    {   /* 0088ea30 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea35u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0088ea35u);
    s3_instruction(c, 0x0088ea35u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088ea35 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea39u, 5u, 0xffba427ee8ull, 0x0ull);
    {   /* 0088ea39 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea3eu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0088ea3eu);
    s3_instruction(c, 0x0088ea3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088ea3e MOV ECX,EAX */
    s3_instruction(c, 0x0088ea40u, 5u, 0xffba7369e8ull, 0x0ull);
    {   /* 0088ea40 CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea45u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x0088ea45u);
    s3_instruction(c, 0x0088ea45u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 0088ea45 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088ea4bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088ea4b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea4du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ea5f; }  /* 0088ea4d JE 0x88ea5f */
    s3_instruction(c, 0x0088ea4fu, 5u, 0x15165be8ull, 0x0ull);
    {   /* 0088ea4f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea54u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0088ea54u);
    s3_instruction(c, 0x0088ea54u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 0088ea54 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0088ea5au, 5u, 0x75ee8ull, 0x0ull);
    {   /* 0088ea5a CALL 0x88f1bd */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea5fu);
        CALL_FN(0088f1bd);
    }
    s3_verify_return(c, 0x0088ea5fu);
L_0088ea5f: ;
    s3_instruction(c, 0x0088ea5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088ea5f MOV ECX,ESI */
    s3_instruction(c, 0x0088ea61u, 5u, 0x9dadee8ull, 0x0ull);
    {   /* 0088ea61 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea66u);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x0088ea66u);
    s3_instruction(c, 0x0088ea66u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088ea66 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088ea69u, 1u, 0x5full, 0x0ull);
    {   /* 0088ea69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088ea6au, 1u, 0x5eull, 0x0ull);
    {   /* 0088ea6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088ea6bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088ea6b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088ea72u, 1u, 0x5bull, 0x0ull);
    {   /* 0088ea72 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088ea73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088ea73 LEAVE */
    s3_instruction(c, 0x0088ea74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088ea74 RET */
}
void fn_0088ea75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088ea75u, 1u, 0x53ull, 0x0ull);
    {   /* 0088ea75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea76u, 1u, 0x56ull, 0x0ull);
    {   /* 0088ea76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea77u, 1u, 0x57ull, 0x0ull);
    {   /* 0088ea77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ea78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088ea78 MOV ESI,ECX */
    s3_instruction(c, 0x0088ea7au, 5u, 0x151bffe8ull, 0x0ull);
    {   /* 0088ea7a CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x88ea7fu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0088ea7fu);
    s3_instruction(c, 0x0088ea7fu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0088ea7f CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x88ea85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ea85u);
    s3_instruction(c, 0x0088ea85u, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0088ea85 MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0088ea8bu, 6u, 0x5cc968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5ccu));  /* 0088ea8b MOV EDX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0088ea91u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0088ea91 MOV EDI,EAX */
    s3_instruction(c, 0x0088ea93u, 6u, 0x5cc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5ccu);  /* 0088ea93 LEA EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0088ea99u, 3u, 0x8c183ull, 0x0ull);
    {   /* 0088ea99 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0088ea9cu, 2u, 0xd72bull, 0x0ull);
    {   /* 0088ea9c SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ea9eu, 2u, 0x1101ull, 0x0ull);
    {   /* 0088ea9e ADD dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x0088eaa0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0088eaa0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eaa2u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0088eaa2 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0088eaa4u, 2u, 0x1939ull, 0x0ull);
    {   /* 0088eaa4 CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0088eaa6u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088eaaa; }  /* 0088eaa6 JGE 0x88eaaa */
    s3_instruction(c, 0x0088eaa8u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0088eaa8 MOV dword ptr [ECX],EBX */
L_0088eaaa: ;
    s3_instruction(c, 0x0088eaaau, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0088eaaa MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0088eab0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0088eab0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088eab3u, 1u, 0x55ull, 0x0ull);
    {   /* 0088eab3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eab4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088eab4 CDQ */
    s3_instruction(c, 0x0088eab5u, 2u, 0x306aull, 0x0ull);
    {   /* 0088eab5 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eab7u, 1u, 0x5dull, 0x0ull);
    {   /* 0088eab7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0088eab8u, 2u, 0xfdf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[5]), 0x88eab8u);  /* 0088eab8 IDIV EBP */
    s3_instruction(c, 0x0088eabau, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 0088eaba MOV EBP,EAX */
    s3_instruction(c, 0x0088eabcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088eabc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088eabeu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088eabe CDQ */
    s3_instruction(c, 0x0088eabfu, 2u, 0xfdf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[5]), 0x88eabfu);  /* 0088eabf IDIV EBP */
    s3_instruction(c, 0x0088eac1u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0088eac1 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0088eac7u, 1u, 0x5dull, 0x0ull);
    {   /* 0088eac7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0088eac8u, 1u, 0x40ull, 0x0ull);
    {   /* 0088eac8 INC EAX */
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
    s3_instruction(c, 0x0088eac9u, 2u, 0x139ull, 0x0ull);
    {   /* 0088eac9 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0088eacbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ead7; }  /* 0088eacb JE 0x88ead7 */
    s3_instruction(c, 0x0088eacdu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0088eacd MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0088eacfu, 1u, 0x53ull, 0x0ull);
    {   /* 0088eacf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ead0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088ead0 MOV ECX,ESI */
    s3_instruction(c, 0x0088ead2u, 5u, 0x1519f2e8ull, 0x0ull);
    {   /* 0088ead2 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ead7u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0088ead7u);
L_0088ead7: ;
    s3_instruction(c, 0x0088ead7u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 0088ead7 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0088eaddu, 5u, 0x1f405ull, 0x0ull);
    {   /* 0088eadd ADD EAX,0x1f4 */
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
    s3_instruction(c, 0x0088eae2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0088eae2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088eae4u, 2u, 0x287dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088eb0e; }  /* 0088eae4 JGE 0x88eb0e */
    s3_instruction(c, 0x0088eae6u, 6u, 0x5b89e39ull, 0x0ull);
    {   /* 0088eae6 CMP dword ptr [ESI + 0x5b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b8u);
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
    s3_instruction(c, 0x0088eaecu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088eaf7; }  /* 0088eaec JE 0x88eaf7 */
    s3_instruction(c, 0x0088eaeeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088eaee MOV ECX,ESI */
    s3_instruction(c, 0x0088eaf0u, 5u, 0x483e8ull, 0x0ull);
    {   /* 0088eaf0 CALL 0x88ef78 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eaf5u);
        CALL_FN(0088ef78);
    }
    s3_verify_return(c, 0x0088eaf5u);
    s3_instruction(c, 0x0088eaf5u, 2u, 0x11ebull, 0x0ull);
    goto L_0088eb08;  /* 0088eaf5 JMP 0x88eb08 */
L_0088eaf7: ;
    s3_instruction(c, 0x0088eaf7u, 6u, 0x809e39ull, 0x0ull);
    {   /* 0088eaf7 CMP dword ptr [ESI + 0x80],EBX */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0088eafdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088eb08; }  /* 0088eafd JE 0x88eb08 */
    s3_instruction(c, 0x0088eaffu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088eaff MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088eb02u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0088eb02 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088eb05u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0088eb05 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x88eb08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088eb08u);
L_0088eb08: ;
    s3_instruction(c, 0x0088eb08u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 0088eb08 MOV dword ptr [ESI + 0x5d0],EDI */
L_0088eb0e: ;
    s3_instruction(c, 0x0088eb0eu, 1u, 0x5full, 0x0ull);
    {   /* 0088eb0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088eb0fu, 1u, 0x5eull, 0x0ull);
    {   /* 0088eb0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088eb10u, 1u, 0x5bull, 0x0ull);
    {   /* 0088eb10 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088eb11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088eb11 RET */
}
void fn_0088eb12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088eb12u, 5u, 0xacbc20b8ull, 0x0ull);
    c->r[0] = 0xacbc20u;  /* 0088eb12 MOV EAX,0xacbc20 */
    s3_instruction(c, 0x0088eb17u, 5u, 0x1d207ce8ull, 0x0ull);
    {   /* 0088eb17 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eb1cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088eb1cu);
    s3_instruction(c, 0x0088eb1cu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0088eb1c SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0088eb1fu, 1u, 0x53ull, 0x0ull);
    {   /* 0088eb1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb20u, 1u, 0x56ull, 0x0ull);
    {   /* 0088eb20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb21u, 1u, 0x57ull, 0x0ull);
    {   /* 0088eb21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb22u, 3u, 0x875ffull, 0x0ull);
    {   /* 0088eb22 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb25u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0088eb25 MOV EBX,ECX */
    s3_instruction(c, 0x0088eb27u, 5u, 0x1519d6e8ull, 0x0ull);
    {   /* 0088eb27 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eb2cu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0088eb2cu);
    s3_instruction(c, 0x0088eb2cu, 6u, 0x5d8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5d8u));  /* 0088eb2c MOV EAX,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x0088eb32u, 4u, 0x388366ull, 0x0ull);
    {   /* 0088eb32 CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eb36u, 6u, 0x28c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088edc8; }  /* 0088eb36 JE 0x88edc8 */
    s3_instruction(c, 0x0088eb3cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0088eb3c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088eb3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088eb3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb40u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088eb40 MOV ECX,EBX */
    s3_instruction(c, 0x0088eb42u, 5u, 0xffb97105e8ull, 0x0ull);
    {   /* 0088eb42 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x88eb47u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0088eb47u);
    s3_instruction(c, 0x0088eb47u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0088eb47 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eb4bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088eb4b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0088eb50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088eb53u, 5u, 0xffb7442de8ull, 0x0ull);
    {   /* 0088eb53 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eb58u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088eb58u);
    s3_instruction(c, 0x0088eb58u, 6u, 0x5f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5f0u));  /* 0088eb58 MOV EAX,dword ptr [EBX + 0x5f0] */
    s3_instruction(c, 0x0088eb5eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0088eb5e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088eb61u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088eb61 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088eb64u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088eb64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eb66u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088eb66 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088eb6au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088eb79; }  /* 0088eb6a JNE 0x88eb79 */
    s3_instruction(c, 0x0088eb6cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088eb6c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb71u, 5u, 0x1d126ee8ull, 0x0ull);
    {   /* 0088eb71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eb76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088eb76u);
    s3_instruction(c, 0x0088eb76u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088eb76 MOV EAX,dword ptr [EBP + 0x8] */
L_0088eb79: ;
    s3_instruction(c, 0x0088eb79u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088eb79 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088eb7bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088eb7b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088eb7eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088eb7e MOV EDI,ESP */
    s3_instruction(c, 0x0088eb80u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0088eb80 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb83u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0088eb83 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088eb86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088eb86 MOVSD */
    s3_instruction(c, 0x0088eb87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088eb87 MOVSD */
    s3_instruction(c, 0x0088eb88u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088eb88 MOVSD */
    s3_instruction(c, 0x0088eb89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088eb89 MOVSD */
    s3_instruction(c, 0x0088eb8au, 2u, 0xf633ull, 0x0ull);
    {   /* 0088eb8a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eb8cu, 1u, 0x56ull, 0x0ull);
    {   /* 0088eb8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb8du, 1u, 0x56ull, 0x0ull);
    {   /* 0088eb8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088eb8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eb8fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0088eb8f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0088eb92u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0088eb92 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x88eb98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088eb98u);
    s3_instruction(c, 0x0088eb98u, 2u, 0xc63bull, 0x0ull);
    {   /* 0088eb98 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088eb9au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ebaa; }  /* 0088eb9a JGE 0x88ebaa */
    s3_instruction(c, 0x0088eb9cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0088eb9c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eba1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0088eba1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eba4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088eba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eba5u, 5u, 0x1d1248e8ull, 0x0ull);
    {   /* 0088eba5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ebaau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088ebaau);
L_0088ebaa: ;
    s3_instruction(c, 0x0088ebaau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088ebaa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ebaeu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088ebae LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ebb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ebb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ebb2u, 5u, 0xffb73d66e8ull, 0x0ull);
    {   /* 0088ebb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88ebb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088ebb7u);
    s3_instruction(c, 0x0088ebb7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0088ebb7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088ebb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0088ebb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ebbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ebc2; }  /* 0088ebba JGE 0x88ebc2 */
    s3_instruction(c, 0x0088ebbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ebbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ebbdu, 5u, 0x1d1222e8ull, 0x0ull);
    {   /* 0088ebbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ebc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ebc2u);
L_0088ebc2: ;
    s3_instruction(c, 0x0088ebc2u, 6u, 0x5d8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5d8u));  /* 0088ebc2 MOV EAX,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x0088ebc8u, 3u, 0x87039ull, 0x0ull);
    {   /* 0088ebc8 CMP dword ptr [EAX + 0x8],ESI */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x0088ebcbu, 6u, 0x1e6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088edb7; }  /* 0088ebcb JE 0x88edb7 */
    s3_instruction(c, 0x0088ebd1u, 6u, 0x5e8b339ull, 0x0ull);
    {   /* 0088ebd1 CMP dword ptr [EBX + 0x5e8],ESI */
        uint32_t ad_ = (c->r[3] + 0x5e8u);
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
    s3_instruction(c, 0x0088ebd7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088ebe3; }  /* 0088ebd7 JNE 0x88ebe3 */
    s3_instruction(c, 0x0088ebd9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088ebd9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ebdeu, 5u, 0x1d1201e8ull, 0x0ull);
    {   /* 0088ebde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ebe3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ebe3u);
L_0088ebe3: ;
    s3_instruction(c, 0x0088ebe3u, 6u, 0x5e88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5e8u));  /* 0088ebe3 MOV ECX,dword ptr [EBX + 0x5e8] */
    s3_instruction(c, 0x0088ebe9u, 5u, 0xffb7cd32e8ull, 0x0ull);
    {   /* 0088ebe9 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ebeeu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0088ebeeu);
    s3_instruction(c, 0x0088ebeeu, 2u, 0x326aull, 0x0ull);
    {   /* 0088ebee PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ebf0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0088ebf0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088ebf3u, 1u, 0x58ull, 0x0ull);
    {   /* 0088ebf3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088ebf4u, 3u, 0xe4452bull, 0x0ull);
    {   /* 0088ebf4 SUB EAX,dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x0088ebf7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088ebf7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ebfcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0088ebfc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ebffu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0088ebff MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0088ec02u, 5u, 0xffb7437ee8ull, 0x0ull);
    {   /* 0088ec02 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ec07u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088ec07u);
    s3_instruction(c, 0x0088ec07u, 6u, 0x5e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e8u));  /* 0088ec07 MOV EAX,dword ptr [EBX + 0x5e8] */
    s3_instruction(c, 0x0088ec0du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0088ec0d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0088ec10u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ec10 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088ec13u, 2u, 0xc63bull, 0x0ull);
    {   /* 0088ec13 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088ec15u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088ec15 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088ec19u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088ec28; }  /* 0088ec19 JNE 0x88ec28 */
    s3_instruction(c, 0x0088ec1bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088ec1b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec20u, 5u, 0x1d11bfe8ull, 0x0ull);
    {   /* 0088ec20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ec25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ec25u);
    s3_instruction(c, 0x0088ec25u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ec25 MOV EAX,dword ptr [EBP + 0x8] */
L_0088ec28: ;
    s3_instruction(c, 0x0088ec28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088ec28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088ec2au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088ec2a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088ec2du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088ec2d MOV EDI,ESP */
    s3_instruction(c, 0x0088ec2fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0088ec2f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec32u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0088ec32 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ec35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ec35 MOVSD */
    s3_instruction(c, 0x0088ec36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ec36 MOVSD */
    s3_instruction(c, 0x0088ec37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ec37 MOVSD */
    s3_instruction(c, 0x0088ec38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ec38 MOVSD */
    s3_instruction(c, 0x0088ec39u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0088ec39 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088ec3cu, 2u, 0x26aull, 0x0ull);
    {   /* 0088ec3c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec3eu, 1u, 0x56ull, 0x0ull);
    {   /* 0088ec3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ec3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec40u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0088ec40 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0088ec43u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0088ec43 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ec49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ec49u);
    s3_instruction(c, 0x0088ec49u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ec49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec4bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ec5b; }  /* 0088ec4b JGE 0x88ec5b */
    s3_instruction(c, 0x0088ec4du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0088ec4d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec52u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0088ec52 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec55u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ec55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec56u, 5u, 0x1d1197e8ull, 0x0ull);
    {   /* 0088ec56 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ec5bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088ec5bu);
L_0088ec5b: ;
    s3_instruction(c, 0x0088ec5bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088ec5b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec5fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088ec5f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ec62u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ec62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec63u, 5u, 0xffb73cb5e8ull, 0x0ull);
    {   /* 0088ec63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88ec68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088ec68u);
    s3_instruction(c, 0x0088ec68u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ec68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec6au, 1u, 0x59ull, 0x0ull);
    {   /* 0088ec6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ec6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ec73; }  /* 0088ec6b JGE 0x88ec73 */
    s3_instruction(c, 0x0088ec6du, 1u, 0x50ull, 0x0ull);
    {   /* 0088ec6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ec6eu, 5u, 0x1d1171e8ull, 0x0ull);
    {   /* 0088ec6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ec73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ec73u);
L_0088ec73: ;
    s3_instruction(c, 0x0088ec73u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 0088ec73 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0088ec79u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0088ec79 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088ec7cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0088ec7c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec7eu, 6u, 0xb88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0088ed3c; }  /* 0088ec7e JLE 0x88ed3c */
    s3_instruction(c, 0x0088ec84u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0088ec84 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec88u, 2u, 0xc12bull, 0x0ull);
    {   /* 0088ec88 SUB EAX,ECX */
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
    s3_instruction(c, 0x0088ec8au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ec8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec8cu, 6u, 0xaa8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0088ed3c; }  /* 0088ec8c JLE 0x88ed3c */
    s3_instruction(c, 0x0088ec92u, 7u, 0x30ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x30u));  /* 0088ec92 MOV dword ptr [EBP + -0x14],0x30 */
    s3_instruction(c, 0x0088ec99u, 3u, 0xec4d29ull, 0x0ull);
    {   /* 0088ec99 SUB dword ptr [EBP + -0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec9cu, 1u, 0x4eull, 0x0ull);
    {   /* 0088ec9c DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ec9du, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0088ec9d MOV dword ptr [EBP + -0x18],ESI */
L_0088eca0: ;
    s3_instruction(c, 0x0088eca0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088eca0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088eca3u, 3u, 0xf04539ull, 0x0ull);
    {   /* 0088eca3 CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x0088eca6u, 6u, 0x908d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ed3c; }  /* 0088eca6 JGE 0x88ed3c */
    s3_instruction(c, 0x0088ecacu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088ecac PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ecb1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0088ecb1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ecb4u, 5u, 0xffb742cce8ull, 0x0ull);
    {   /* 0088ecb4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ecb9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088ecb9u);
    s3_instruction(c, 0x0088ecb9u, 6u, 0x5ec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5ecu));  /* 0088ecb9 MOV EAX,dword ptr [EBX + 0x5ec] */
    s3_instruction(c, 0x0088ecbfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088ecbf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0088ecc2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ecc2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088ecc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ecc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ecc7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088ecc7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088eccbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088ecda; }  /* 0088eccb JNE 0x88ecda */
    s3_instruction(c, 0x0088eccdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088eccd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ecd2u, 5u, 0x1d110de8ull, 0x0ull);
    {   /* 0088ecd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ecd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ecd7u);
    s3_instruction(c, 0x0088ecd7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ecd7 MOV EAX,dword ptr [EBP + 0x8] */
L_0088ecda: ;
    s3_instruction(c, 0x0088ecdau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088ecda MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088ecdcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088ecdc SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088ecdfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088ecdf MOV EDI,ESP */
    s3_instruction(c, 0x0088ece1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0088ece1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ece4u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0088ece4 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ece7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ece7 MOVSD */
    s3_instruction(c, 0x0088ece8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ece8 MOVSD */
    s3_instruction(c, 0x0088ece9u, 2u, 0x26aull, 0x0ull);
    {   /* 0088ece9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ecebu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0088eceb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eceeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ecee MOVSD */
    s3_instruction(c, 0x0088ecefu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ecef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ecf0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0088ecf0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0088ecf3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ecf3 MOVSD */
    s3_instruction(c, 0x0088ecf4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0088ecf4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ecfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ecfau);
    s3_instruction(c, 0x0088ecfau, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ecfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ecfcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ed0c; }  /* 0088ecfc JGE 0x88ed0c */
    s3_instruction(c, 0x0088ecfeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0088ecfe PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed03u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0088ed03 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed06u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ed06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed07u, 5u, 0x1d10e6e8ull, 0x0ull);
    {   /* 0088ed07 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed0cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088ed0cu);
L_0088ed0c: ;
    s3_instruction(c, 0x0088ed0cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088ed0c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ed10u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088ed10 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ed13u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ed13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed14u, 5u, 0xffb73c04e8ull, 0x0ull);
    {   /* 0088ed14 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed19u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088ed19u);
    s3_instruction(c, 0x0088ed19u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ed19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ed1bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088ed1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088ed1cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ed24; }  /* 0088ed1c JGE 0x88ed24 */
    s3_instruction(c, 0x0088ed1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088ed1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed1fu, 5u, 0x1d10c0e8ull, 0x0ull);
    {   /* 0088ed1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ed24u);
L_0088ed24: ;
    s3_instruction(c, 0x0088ed24u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 0088ed24 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0088ed2au, 3u, 0xf045ffull, 0x0ull);
    {   /* 0088ed2a INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0088ed2du, 3u, 0xe4452bull, 0x0ull);
    {   /* 0088ed2d SUB EAX,dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x0088ed30u, 3u, 0xe84dffull, 0x0ull);
    {   /* 0088ed30 DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0088ed33u, 3u, 0xf04539ull, 0x0ull);
    {   /* 0088ed33 CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x0088ed36u, 6u, 0xffffff648c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0088eca0; }  /* 0088ed36 JL 0x88eca0 */
L_0088ed3c: ;
    s3_instruction(c, 0x0088ed3cu, 7u, 0x2f000005c8bb83ull, 0x0ull);
    {   /* 0088ed3c CMP dword ptr [EBX + 0x5c8],0x2f */
        uint32_t ad_ = (c->r[3] + 0x5c8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ed43u, 2u, 0x727eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0088edb7; }  /* 0088ed43 JLE 0x88edb7 */
    s3_instruction(c, 0x0088ed45u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0088ed45 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed4au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0088ed4a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ed4du, 5u, 0xffb74233e8ull, 0x0ull);
    {   /* 0088ed4d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed52u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0088ed52u);
    s3_instruction(c, 0x0088ed52u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ed52 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088ed55u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ed55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ed57u, 6u, 0x5e49b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x5e4u));  /* 0088ed57 MOV EBX,dword ptr [EBX + 0x5e4] */
    s3_instruction(c, 0x0088ed5du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088ed5d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088ed61u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088ed70; }  /* 0088ed61 JNE 0x88ed70 */
    s3_instruction(c, 0x0088ed63u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088ed63 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed68u, 5u, 0x1d1077e8ull, 0x0ull);
    {   /* 0088ed68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088ed6du);
    s3_instruction(c, 0x0088ed6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088ed6d MOV EAX,dword ptr [EBP + 0x8] */
L_0088ed70: ;
    s3_instruction(c, 0x0088ed70u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088ed70 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088ed72u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088ed72 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088ed75u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088ed75 MOV EDI,ESP */
    s3_instruction(c, 0x0088ed77u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0088ed77 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088ed7au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ed7a MOVSD */
    s3_instruction(c, 0x0088ed7bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ed7b MOVSD */
    s3_instruction(c, 0x0088ed7cu, 1u, 0x53ull, 0x0ull);
    {   /* 0088ed7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed7du, 2u, 0x26aull, 0x0ull);
    {   /* 0088ed7d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ed7f MOVSD */
    s3_instruction(c, 0x0088ed80u, 2u, 0x26aull, 0x0ull);
    {   /* 0088ed80 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed82u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ed82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed83u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0088ed83 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0088ed86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088ed86 MOVSD */
    s3_instruction(c, 0x0088ed87u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0088ed87 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ed8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ed8du);
    s3_instruction(c, 0x0088ed8du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ed8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ed8fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088ed9f; }  /* 0088ed8f JGE 0x88ed9f */
    s3_instruction(c, 0x0088ed91u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0088ed91 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed96u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0088ed96 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed99u, 1u, 0x50ull, 0x0ull);
    {   /* 0088ed99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ed9au, 5u, 0x1d1053e8ull, 0x0ull);
    {   /* 0088ed9a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ed9fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088ed9fu);
L_0088ed9f: ;
    s3_instruction(c, 0x0088ed9fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088ed9f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088eda3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0088eda3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0088eda6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088eda6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eda7u, 5u, 0xffb73b71e8ull, 0x0ull);
    {   /* 0088eda7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88edacu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088edacu);
    s3_instruction(c, 0x0088edacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088edac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088edaeu, 1u, 0x59ull, 0x0ull);
    {   /* 0088edae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088edafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088edb7; }  /* 0088edaf JGE 0x88edb7 */
    s3_instruction(c, 0x0088edb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0088edb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088edb2u, 5u, 0x1d102de8ull, 0x0ull);
    {   /* 0088edb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88edb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088edb7u);
L_0088edb7: ;
    s3_instruction(c, 0x0088edb7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088edb7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088edbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088edba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088edbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088edbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088edc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088edc8; }  /* 0088edc0 JE 0x88edc8 */
    s3_instruction(c, 0x0088edc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088edc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088edc4u, 1u, 0x50ull, 0x0ull);
    {   /* 0088edc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088edc5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088edc5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88edc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088edc8u);
L_0088edc8: ;
    s3_instruction(c, 0x0088edc8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088edc8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088edcbu, 1u, 0x5full, 0x0ull);
    {   /* 0088edcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088edccu, 1u, 0x5eull, 0x0ull);
    {   /* 0088edcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088edcdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088edcd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088edd4u, 1u, 0x5bull, 0x0ull);
    {   /* 0088edd4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088edd5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088edd5 LEAVE */
    s3_instruction(c, 0x0088edd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088edd6 RET 0x4 */
}
void fn_0088ee1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088ee1eu, 1u, 0x55ull, 0x0ull);
    {   /* 0088ee1e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee1fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0088ee1f MOV EBP,ESP */
    s3_instruction(c, 0x0088ee21u, 1u, 0x56ull, 0x0ull);
    {   /* 0088ee21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee22u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0088ee22 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088ee25 MOV ESI,ECX */
    s3_instruction(c, 0x0088ee27u, 3u, 0x875ffull, 0x0ull);
    {   /* 0088ee27 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee2au, 5u, 0x14fd28e8ull, 0x0ull);
    {   /* 0088ee2a CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ee2fu);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x0088ee2fu);
    s3_instruction(c, 0x0088ee2fu, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 0088ee2f MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088ee35u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ee35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ee37u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ee96; }  /* 0088ee37 JE 0x88ee96 */
    s3_instruction(c, 0x0088ee39u, 7u, 0x5b0b883ull, 0x0ull);
    {   /* 0088ee39 CMP dword ptr [EAX + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x5b0u);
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
    s3_instruction(c, 0x0088ee40u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088ee96; }  /* 0088ee40 JNE 0x88ee96 */
    s3_instruction(c, 0x0088ee42u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088ee42 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088ee45u, 1u, 0x53ull, 0x0ull);
    {   /* 0088ee45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee46u, 1u, 0x57ull, 0x0ull);
    {   /* 0088ee46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee47u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0088ee47 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088ee4au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088ee4a MOV ECX,EDI */
    s3_instruction(c, 0x0088ee4cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0088ee4c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x88ee4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ee4fu);
    s3_instruction(c, 0x0088ee4fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0088ee4f MOV EBX,EAX */
    s3_instruction(c, 0x0088ee51u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 0088ee51 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088ee57u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0088ee57 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0088ee5au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0088ee5a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0088ee5du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0088ee5d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0088ee5fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088ee5f MOV ECX,EDI */
    s3_instruction(c, 0x0088ee61u, 3u, 0x34c383ull, 0x0ull);
    {   /* 0088ee61 ADD EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    s3_instruction(c, 0x0088ee64u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0088ee64 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ee67u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ee67u);
    s3_instruction(c, 0x0088ee67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088ee67 MOV ECX,EAX */
    s3_instruction(c, 0x0088ee69u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0088ee69 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0088ee6cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088ee6c CDQ */
    s3_instruction(c, 0x0088ee6du, 2u, 0xc22bull, 0x0ull);
    {   /* 0088ee6d SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0088ee6fu, 2u, 0x56aull, 0x0ull);
    {   /* 0088ee6f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee71u, 1u, 0x5aull, 0x0ull);
    {   /* 0088ee71 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0088ee72u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0088ee72 SAR EAX,0x1 */
    s3_instruction(c, 0x0088ee74u, 2u, 0xd02bull, 0x0ull);
    {   /* 0088ee74 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ee76u, 2u, 0xca03ull, 0x0ull);
    {   /* 0088ee76 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0088ee78u, 1u, 0x51ull, 0x0ull);
    {   /* 0088ee78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee79u, 6u, 0x5bcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5bcu);  /* 0088ee79 LEA EDI,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0088ee7fu, 6u, 0x107c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x1u));  /* 0088ee7f MOV dword ptr [EDI],0x1 */
    s3_instruction(c, 0x0088ee85u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 0088ee85 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088ee8bu, 1u, 0x53ull, 0x0ull);
    {   /* 0088ee8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee8cu, 5u, 0xffc036bae8ull, 0x0ull);
    {   /* 0088ee8c CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x88ee91u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x0088ee91u);
    s3_instruction(c, 0x0088ee91u, 3u, 0x2783ull, 0x0ull);
    {   /* 0088ee91 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ee94u, 1u, 0x5full, 0x0ull);
    {   /* 0088ee94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088ee95u, 1u, 0x5bull, 0x0ull);
    {   /* 0088ee95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0088ee96: ;
    s3_instruction(c, 0x0088ee96u, 1u, 0x5eull, 0x0ull);
    {   /* 0088ee96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088ee97u, 1u, 0x5dull, 0x0ull);
    {   /* 0088ee97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0088ee98u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088ee98 RET 0x8 */
}
void fn_0088ef78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088ef78u, 5u, 0xacbc88b8ull, 0x0ull);
    c->r[0] = 0xacbc88u;  /* 0088ef78 MOV EAX,0xacbc88 */
    s3_instruction(c, 0x0088ef7du, 5u, 0x1d1c16e8ull, 0x0ull);
    {   /* 0088ef7d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ef82u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088ef82u);
    s3_instruction(c, 0x0088ef82u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0088ef82 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0088ef85u, 1u, 0x56ull, 0x0ull);
    {   /* 0088ef85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ef86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088ef86 MOV ESI,ECX */
    s3_instruction(c, 0x0088ef88u, 10u, 0x1000005b886c7ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0x1u));  /* 0088ef88 MOV dword ptr [ESI + 0x5b8],0x1 */
    s3_instruction(c, 0x0088ef92u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 0088ef92 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0088ef98u, 2u, 0xc985ull, 0x0ull);
    {   /* 0088ef98 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ef9au, 1u, 0x57ull, 0x0ull);
    {   /* 0088ef9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ef9bu, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088f065; }  /* 0088ef9b JE 0x88f065 */
    s3_instruction(c, 0x0088efa1u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0088efa1 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0088efa7u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0088efa7 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0088efaau, 1u, 0x50ull, 0x0ull);
    {   /* 0088efaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efabu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0088efab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088efaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0088efae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efafu, 5u, 0xffc9353ae8ull, 0x0ull);
    {   /* 0088efaf CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x88efb4u);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x0088efb4u);
    s3_instruction(c, 0x0088efb4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0088efb4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088efb8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088efb8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088efbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088efbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efbcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088efbc MOV ECX,ESI */
    s3_instruction(c, 0x0088efbeu, 5u, 0xfffffef1e8ull, 0x0ull);
    {   /* 0088efbe CALL 0x88eeb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88efc3u);
        recomp_call(c, 0x88eeb4u);
    }
    s3_verify_return(c, 0x0088efc3u);
    s3_instruction(c, 0x0088efc3u, 5u, 0xaf24a868ull, 0x0ull);
    {   /* 0088efc3 PUSH 0xaf24a8 */
        uint32_t v_ = 0xaf24a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efc8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088efc8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088efcbu, 1u, 0x50ull, 0x0ull);
    {   /* 0088efcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088efcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088efcfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088efcf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088efd3u, 5u, 0xffbed97fe8ull, 0x0ull);
    {   /* 0088efd3 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x88efd8u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x0088efd8u);
    s3_instruction(c, 0x0088efd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088efd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088efdbu, 1u, 0x51ull, 0x0ull);
    {   /* 0088efdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088efdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088efdfu, 1u, 0x51ull, 0x0ull);
    {   /* 0088efdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efe0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088efe0 MOV ECX,EAX */
    s3_instruction(c, 0x0088efe2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088efe2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088efe6u, 5u, 0xffbe4771e8ull, 0x0ull);
    {   /* 0088efe6 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x88efebu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x0088efebu);
    s3_instruction(c, 0x0088efebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0088efeb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088efeeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088efee MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088eff2u, 5u, 0xffb772e8e8ull, 0x0ull);
    {   /* 0088eff2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88eff7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088eff7u);
    s3_instruction(c, 0x0088eff7u, 2u, 0x16aull, 0x0ull);
    {   /* 0088eff7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eff9u, 5u, 0x8a68ull, 0x0ull);
    {   /* 0088eff9 PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088effeu, 1u, 0x51ull, 0x0ull);
    {   /* 0088effe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088efffu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0088efff LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088f002u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088f002 MOV ECX,ESP */
    s3_instruction(c, 0x0088f004u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0088f004 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0088f007u, 1u, 0x50ull, 0x0ull);
    {   /* 0088f007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f008u, 5u, 0xffb99204e8ull, 0x0ull);
    {   /* 0088f008 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f00du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0088f00du);
    s3_instruction(c, 0x0088f00du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088f00d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f010u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0088f010 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f013u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088f013 MOV ECX,EDI */
    s3_instruction(c, 0x0088f015u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088f015 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088f019u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0088f019 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f01cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f01cu);
    s3_instruction(c, 0x0088f01cu, 6u, 0x5c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c4u));  /* 0088f01c MOV ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0088f022u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0088f022 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0088f026u, 1u, 0x50ull, 0x0ull);
    {   /* 0088f026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f027u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0088f027 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0088f029u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088f029 MOV ECX,EDI */
    s3_instruction(c, 0x0088f02bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0088f02b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f02eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f02eu);
    s3_instruction(c, 0x0088f02eu, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0088f02e MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0088f034u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0088f034 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0088f038u, 1u, 0x50ull, 0x0ull);
    {   /* 0088f038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f039u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0088f039 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0088f03cu, 5u, 0x57fe7e8ull, 0x0ull);
    {   /* 0088f03c CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f041u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x0088f041u);
    s3_instruction(c, 0x0088f041u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088f041 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088f044u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088f044 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088f048u, 5u, 0xffb77292e8ull, 0x0ull);
    {   /* 0088f048 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88f04du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088f04du);
    s3_instruction(c, 0x0088f04du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088f04d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f051u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088f051 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088f054u, 5u, 0xffb77286e8ull, 0x0ull);
    {   /* 0088f054 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88f059u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088f059u);
    s3_instruction(c, 0x0088f059u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088f059 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f05du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088f05d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088f060u, 5u, 0xffb7727ae8ull, 0x0ull);
    {   /* 0088f060 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88f065u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088f065u);
L_0088f065: ;
    s3_instruction(c, 0x0088f065u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088f065 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088f068u, 1u, 0x5full, 0x0ull);
    {   /* 0088f068 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088f069u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088f069 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088f070u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f070 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f071u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088f071 LEAVE */
    s3_instruction(c, 0x0088f072u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f072 RET */
}
void fn_0088f073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f073u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0088f073 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0088f077u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f077 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f078u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f078 MOV ESI,ECX */
    s3_instruction(c, 0x0088f07au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0088f07a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0088f07du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0088f07d NEG EAX */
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
    s3_instruction(c, 0x0088f07fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0088f07f SBB EAX,EAX */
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
    s3_instruction(c, 0x0088f081u, 2u, 0xc123ull, 0x0ull);
    {   /* 0088f081 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f083u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f083 MOV ECX,EAX */
    s3_instruction(c, 0x0088f085u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0088f085 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0088f088u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f088 NEG ECX */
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
    s3_instruction(c, 0x0088f08au, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f08a SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f08cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f08c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f08eu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 0088f08e CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x0088f093u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0088f093 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0088f096u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f09f; }  /* 0088f096 JE 0x88f09f */
    s3_instruction(c, 0x0088f098u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088f098 MOV ECX,ESI */
    s3_instruction(c, 0x0088f09au, 5u, 0xb1e8ull, 0x0ull);
    {   /* 0088f09a CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f09fu);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x0088f09fu);
L_0088f09f: ;
    s3_instruction(c, 0x0088f09fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088f09f MOV EAX,ESI */
    s3_instruction(c, 0x0088f0a1u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f0a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f0a2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088f0a2 RET 0x8 */
}
void fn_0088f0bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f0bbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0088f0bb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0088f0bfu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0088f0bf MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088f0c2u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f0c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f0c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f0c3 MOV ESI,ECX */
    s3_instruction(c, 0x0088f0c5u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0088f0c5 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0088f0c8u, 5u, 0xd3e8ull, 0x0ull);
    {   /* 0088f0c8 CALL 0x88f1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f0cdu);
        recomp_call(c, 0x88f1a0u);
    }
    s3_verify_return(c, 0x0088f0cdu);
    s3_instruction(c, 0x0088f0cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088f0cd MOV EAX,ESI */
    s3_instruction(c, 0x0088f0cfu, 1u, 0x5eull, 0x0ull);
    {   /* 0088f0cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f0d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f0d0 RET 0x4 */
}
void fn_0088f0d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f0d3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0088f0d3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088f0d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f0d6 RET */
}
void fn_0088f10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f10bu, 1u, 0x55ull, 0x0ull);
    {   /* 0088f10b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f10cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0088f10c MOV EBP,ESP */
    s3_instruction(c, 0x0088f10eu, 1u, 0x51ull, 0x0ull);
    {   /* 0088f10e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f10fu, 1u, 0x51ull, 0x0ull);
    {   /* 0088f10f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f110u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088f110 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088f113u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f113 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f114u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f114 MOV ESI,ECX */
    s3_instruction(c, 0x0088f116u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0088f116 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0088f119u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0088f119 NEG EAX */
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
    s3_instruction(c, 0x0088f11bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0088f11b SBB EAX,EAX */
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
    s3_instruction(c, 0x0088f11du, 2u, 0xc123ull, 0x0ull);
    {   /* 0088f11d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f11fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f11f MOV ECX,EAX */
    s3_instruction(c, 0x0088f121u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0088f121 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0088f124u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f124 NEG ECX */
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
    s3_instruction(c, 0x0088f126u, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f126 SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f128u, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f128 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f12au, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0088f12a MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0088f12du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0088f12d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0088f130u, 5u, 0xcde8ull, 0x0ull);
    {   /* 0088f130 CALL 0x88f202 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f135u);
        CALL_FN(0088f202);
    }
    s3_verify_return(c, 0x0088f135u);
    s3_instruction(c, 0x0088f135u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0088f135 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0088f138u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088f138 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f13bu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0088f13b MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0088f13eu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0088f13e LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0088f141u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0088f141 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0088f144u, 5u, 0x74e8ull, 0x0ull);
    {   /* 0088f144 CALL 0x88f1bd */
        c->r[4] -= 4; wr32(c->r[4], 0x88f149u);
        CALL_FN(0088f1bd);
    }
    s3_verify_return(c, 0x0088f149u);
    s3_instruction(c, 0x0088f149u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088f149 MOV EAX,ESI */
    s3_instruction(c, 0x0088f14bu, 1u, 0x5eull, 0x0ull);
    {   /* 0088f14b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f14cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088f14c LEAVE */
    s3_instruction(c, 0x0088f14du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f14d RET 0x4 */
}
void fn_0088f1bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f1bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0088f1bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f1be MOV ESI,ECX */
    s3_instruction(c, 0x0088f1c0u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0088f1c0 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0088f1c4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f1d1; }  /* 0088f1c4 JE 0x88f1d1 */
    s3_instruction(c, 0x0088f1c6u, 2u, 0x6aull, 0x0ull);
    {   /* 0088f1c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f1c8u, 5u, 0x52e8ull, 0x0ull);
    {   /* 0088f1c8 CALL 0x88f21f */
        c->r[4] -= 4; wr32(c->r[4], 0x88f1cdu);
        CALL_FN(0088f21f);
    }
    s3_verify_return(c, 0x0088f1cdu);
    s3_instruction(c, 0x0088f1cdu, 4u, 0x46683ull, 0x0ull);
    {   /* 0088f1cd AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f1d1: ;
    s3_instruction(c, 0x0088f1d1u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f1d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f1d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f1d2 RET */
}
void fn_0088f202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f202u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0088f202 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088f205u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088f205 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f207u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f21e; }  /* 0088f207 JE 0x88f21e */
    s3_instruction(c, 0x0088f209u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f209 MOV ECX,EAX */
    s3_instruction(c, 0x0088f20bu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0088f20b ADD EAX,0x8 */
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
    s3_instruction(c, 0x0088f20eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f20e NEG ECX */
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
    s3_instruction(c, 0x0088f210u, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f210 SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f212u, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f212 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f214u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0088f214 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0088f217u, 1u, 0x51ull, 0x0ull);
    {   /* 0088f217 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f218u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0088f218 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x88f21eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f21eu);
L_0088f21e: ;
    s3_instruction(c, 0x0088f21eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088f21e RET */
}
void fn_0088f21f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f21fu, 1u, 0x56ull, 0x0ull);
    {   /* 0088f21f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088f220 MOV ESI,ECX */
    s3_instruction(c, 0x0088f222u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088f222 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f225u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088f225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f227u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f22e; }  /* 0088f227 JE 0x88f22e */
    s3_instruction(c, 0x0088f229u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0088f229 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0088f22cu, 2u, 0x2ebull, 0x0ull);
    goto L_0088f230;  /* 0088f22c JMP 0x88f230 */
L_0088f22e: ;
    s3_instruction(c, 0x0088f22eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088f22e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f230: ;
    s3_instruction(c, 0x0088f230u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0088f230 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0088f233u, 1u, 0x50ull, 0x0ull);
    {   /* 0088f233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f234u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0088f234 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x88f23au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f23au);
    s3_instruction(c, 0x0088f23au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088f23a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f23cu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088f26b; }  /* 0088f23c JNE 0x88f26b */
    s3_instruction(c, 0x0088f23eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0088f23e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f241u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088f241 MOV ECX,EAX */
    s3_instruction(c, 0x0088f243u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0088f243 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0088f246u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0088f246 NEG ECX */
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
    s3_instruction(c, 0x0088f248u, 2u, 0xc91bull, 0x0ull);
    {   /* 0088f248 SBB ECX,ECX */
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
    s3_instruction(c, 0x0088f24au, 2u, 0xc823ull, 0x0ull);
    {   /* 0088f24a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f24cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0088f24c ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x0088f24fu, 1u, 0x51ull, 0x0ull);
    {   /* 0088f24f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f250u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0088f250 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x88f256u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088f256u);
    s3_instruction(c, 0x0088f256u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0088f256 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088f259u, 2u, 0xf685ull, 0x0ull);
    {   /* 0088f259 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088f25bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088f262; }  /* 0088f25b JE 0x88f262 */
    s3_instruction(c, 0x0088f25du, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0088f25d LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0088f260u, 2u, 0x2ebull, 0x0ull);
    goto L_0088f264;  /* 0088f260 JMP 0x88f264 */
L_0088f262: ;
    s3_instruction(c, 0x0088f262u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088f262 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f264: ;
    s3_instruction(c, 0x0088f264u, 1u, 0x50ull, 0x0ull);
    {   /* 0088f264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f265u, 5u, 0xffb73ac4e8ull, 0x0ull);
    {   /* 0088f265 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x88f26au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0088f26au);
    s3_instruction(c, 0x0088f26au, 1u, 0x59ull, 0x0ull);
    {   /* 0088f26a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0088f26b: ;
    s3_instruction(c, 0x0088f26bu, 1u, 0x5eull, 0x0ull);
    {   /* 0088f26b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f26cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f26c RET 0x4 */
}
