#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043002fu, 2u, 0xffe1ull, 0x0ull);
    recomp_unmodelled(c, 0x0043002fu);  /* 0043002f LOOPE 0x430030 */
    s3_instruction(c, 0x00430031u, 6u, 0x765959ff85ffull, 0x0ull);
    {   /* 00430031 INC dword ptr [EBP + 0x765959ff] */
        uint32_t ad_ = (c->r[5] + 0x765959ffu);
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
    s3_instruction(c, 0x00430037u, 1u, 0x16ull, 0x0ull);
    {   /* 00430037 PUSH SS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00430038u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00430038 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0043003cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0043003c MOV EAX,ESI */
    s3_instruction(c, 0x0043003eu, 2u, 0xce2bull, 0x0ull);
    {   /* 0043003e SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00430040u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00430040 MOV ESI,EDI */
L_00430042: ;
    s3_instruction(c, 0x00430042u, 3u, 0x10508aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x10u))) & 0xffu);  /* 00430042 MOV DL,byte ptr [EAX + 0x10] */
    s3_instruction(c, 0x00430045u, 2u, 0x1032ull, 0x0ull);
    {   /* 00430045 XOR DL,byte ptr [EAX] */
        uint32_t r_ = ((uint8_t)c->r[2] ^ rd8(c->r[0])) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00430047u, 3u, 0x11488ull, 0x0ull);
    wr8((c->r[1] + c->r[0]), (uint8_t)((uint8_t)c->r[2]));  /* 00430047 MOV byte ptr [ECX + EAX*0x1],DL */
    s3_instruction(c, 0x0043004au, 1u, 0x40ull, 0x0ull);
    {   /* 0043004a INC EAX */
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
    s3_instruction(c, 0x0043004bu, 1u, 0x4eull, 0x0ull);
    {   /* 0043004b DEC ESI */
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
    s3_instruction(c, 0x0043004cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00430042; }  /* 0043004c JNE 0x430042 */
    s3_instruction(c, 0x0043004eu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0043004e MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00430050u, 1u, 0x5full, 0x0ull);
    {   /* 00430050 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00430051u, 1u, 0x5eull, 0x0ull);
    {   /* 00430051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00430052u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00430052 MOV AL,0x1 */
    s3_instruction(c, 0x00430054u, 1u, 0x5bull, 0x0ull);
    {   /* 00430054 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00430055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00430055 RET */
}
void fn_0043c186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043c186u, 5u, 0xa7a3afb8ull, 0x0ull);
    c->r[0] = 0xa7a3afu;  /* 0043c186 MOV EAX,0xa7a3af */
    s3_instruction(c, 0x0043c18bu, 5u, 0x624a08e8ull, 0x0ull);
    {   /* 0043c18b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c190u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043c190u);
    s3_instruction(c, 0x0043c190u, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 0043c190 SUB ESP,0xc4 */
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
    s3_instruction(c, 0x0043c196u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c196 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c197u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c197 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c198u, 1u, 0x57ull, 0x0ull);
    {   /* 0043c198 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c199u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0043c199 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0043c19cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043c19c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c19eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043c19e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043c1a1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0043c1a1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0043c1a4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0043c1a4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0043c1a7u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c1a7 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c1aau, 2u, 0xc32bull, 0x0ull);
    {   /* 0043c1aa SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0043c1acu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c1ac MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c1b0u, 6u, 0x50b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c6c1; }  /* 0043c1b0 JE 0x43c6c1 */
    s3_instruction(c, 0x0043c1b6u, 1u, 0x48ull, 0x0ull);
    {   /* 0043c1b6 DEC EAX */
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
    s3_instruction(c, 0x0043c1b7u, 6u, 0x3e8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c5a5; }  /* 0043c1b7 JE 0x43c5a5 */
    s3_instruction(c, 0x0043c1bdu, 1u, 0x48ull, 0x0ull);
    {   /* 0043c1bd DEC EAX */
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
    s3_instruction(c, 0x0043c1beu, 6u, 0x283840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c447; }  /* 0043c1be JE 0x43c447 */
    s3_instruction(c, 0x0043c1c4u, 1u, 0x48ull, 0x0ull);
    {   /* 0043c1c4 DEC EAX */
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
    s3_instruction(c, 0x0043c1c5u, 6u, 0x153840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c31e; }  /* 0043c1c5 JE 0x43c31e */
    s3_instruction(c, 0x0043c1cbu, 1u, 0x48ull, 0x0ull);
    {   /* 0043c1cb DEC EAX */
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
    s3_instruction(c, 0x0043c1ccu, 6u, 0x639850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c80b; }  /* 0043c1cc JNE 0x43c80b */
    s3_instruction(c, 0x0043c1d2u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043c1d2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1d4u, 5u, 0xaf110468ull, 0x0ull);
    {   /* 0043c1d4 PUSH 0xaf1104 */
        uint32_t v_ = 0xaf1104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1d9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c1d9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c1dcu, 5u, 0xfffdfe8be8ull, 0x0ull);
    {   /* 0043c1dc CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c1e1u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043c1e1u);
    s3_instruction(c, 0x0043c1e1u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c1e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1e2u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c1e2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1e7u, 2u, 0x36aull, 0x0ull);
    {   /* 0043c1e7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1e9u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c1e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1eau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c1ea LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c1edu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c1ed MOV ECX,ESP */
    s3_instruction(c, 0x0043c1efu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0043c1ef MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0043c1f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c1f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1f3u, 5u, 0xfffd83b3e8ull, 0x0ull);
    {   /* 0043c1f3 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c1f8u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c1f8u);
    s3_instruction(c, 0x0043c1f8u, 2u, 0x726aull, 0x0ull);
    {   /* 0043c1f8 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1fau, 2u, 0x556aull, 0x0ull);
    {   /* 0043c1fa PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1fcu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c1fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c1fdu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c1fd LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c200u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c200 MOV ECX,ESP */
    s3_instruction(c, 0x0043c202u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c202 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c205u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c206u, 5u, 0x8cefe8ull, 0x0ull);
    {   /* 0043c206 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c20bu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c20bu);
    s3_instruction(c, 0x0043c20bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c20b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c20eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c20e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c211u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c211 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c215u, 5u, 0xfffd8472e8ull, 0x0ull);
    {   /* 0043c215 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c21au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c21au);
    s3_instruction(c, 0x0043c21au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c21a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c21bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043c21b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c21eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c21e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c21fu, 5u, 0x264be8ull, 0x0ull);
    {   /* 0043c21f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c224u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c224u);
    s3_instruction(c, 0x0043c224u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c224 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c227u, 2u, 0x30ffull, 0x0ull);
    {   /* 0043c227 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c229u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c229 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c22cu, 5u, 0xfffec4e1e8ull, 0x0ull);
    {   /* 0043c22c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c231u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0043c231u);
    s3_instruction(c, 0x0043c231u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c231 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c234u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c234 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c236u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c23e; }  /* 0043c236 JE 0x43c23e */
    s3_instruction(c, 0x0043c238u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c238 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c23au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c23a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c23bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c23b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c23eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c23eu);
L_0043c23e: ;
    s3_instruction(c, 0x0043c23eu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c23e CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c241u, 6u, 0x5c4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c80b; }  /* 0043c241 JE 0x43c80b */
    s3_instruction(c, 0x0043c247u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0043c247 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0043c24du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043c24d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043c250u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c251u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0043c251 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x43c253u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c253u);
    s3_instruction(c, 0x0043c253u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c253 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c258u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043c258 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043c25bu, 1u, 0x56ull, 0x0ull);
    {   /* 0043c25b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c25cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c25du, 5u, 0xfffc692ae8ull, 0x0ull);
    {   /* 0043c25d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c262u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043c262u);
    s3_instruction(c, 0x0043c262u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c262 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c264u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c264 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c265u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c265 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c266u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c26e; }  /* 0043c266 JGE 0x43c26e */
    s3_instruction(c, 0x0043c268u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c269u, 5u, 0x623b76e8ull, 0x0ull);
    {   /* 0043c269 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c26eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c26eu);
L_0043c26e: ;
    s3_instruction(c, 0x0043c26eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043c26e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043c271u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c272u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0043c272 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0043c276u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0043c276 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x43c278u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c278u);
    s3_instruction(c, 0x0043c278u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043c278 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043c27bu, 1u, 0x56ull, 0x0ull);
    {   /* 0043c27b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c27cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c27du, 5u, 0xfffc690ae8ull, 0x0ull);
    {   /* 0043c27d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c282u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043c282u);
    s3_instruction(c, 0x0043c282u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c282 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c284u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c284 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c285u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c285 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c286u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c28e; }  /* 0043c286 JGE 0x43c28e */
    s3_instruction(c, 0x0043c288u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c289u, 5u, 0x623b56e8ull, 0x0ull);
    {   /* 0043c289 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c28eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c28eu);
L_0043c28e: ;
    s3_instruction(c, 0x0043c28eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c28e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c291u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c291 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c293u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0043c293 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0043c297u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c2a6; }  /* 0043c297 JNE 0x43c2a6 */
    s3_instruction(c, 0x0043c299u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c299 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c29eu, 5u, 0x623b41e8ull, 0x0ull);
    {   /* 0043c29e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c2a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c2a3u);
    s3_instruction(c, 0x0043c2a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c2a3 MOV EAX,dword ptr [EBP + -0x10] */
L_0043c2a6: ;
    s3_instruction(c, 0x0043c2a6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c2a6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c2a9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c2a9 MOV EDI,ESP */
    s3_instruction(c, 0x0043c2abu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0043c2ab LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043c2aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2ae MOVSD */
    s3_instruction(c, 0x0043c2afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2af MOVSD */
    s3_instruction(c, 0x0043c2b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c2b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c2b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2b2 MOVSD */
    s3_instruction(c, 0x0043c2b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2b3 MOVSD */
    s3_instruction(c, 0x0043c2b4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c2b4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c2b7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c2b7 MOV EDI,ESP */
    s3_instruction(c, 0x0043c2b9u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0043c2b9 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043c2bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2bc MOVSD */
    s3_instruction(c, 0x0043c2bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2bd MOVSD */
    s3_instruction(c, 0x0043c2beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2be MOVSD */
    s3_instruction(c, 0x0043c2bfu, 2u, 0x206aull, 0x0ull);
    {   /* 0043c2bf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c2c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2c2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c2c2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c2c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c2c5 MOVSD */
    s3_instruction(c, 0x0043c2c6u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c2c6 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c2ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c2ccu);
    s3_instruction(c, 0x0043c2ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c2cc CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c2ceu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c2de; }  /* 0043c2ce JGE 0x43c2de */
    s3_instruction(c, 0x0043c2d0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c2d0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2d5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c2d5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2d9u, 5u, 0x623b14e8ull, 0x0ull);
    {   /* 0043c2d9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c2deu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c2deu);
L_0043c2de: ;
    s3_instruction(c, 0x0043c2deu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043c2de LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043c2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2e2u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0043c2e2 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0043c2e6u, 5u, 0xfffc6632e8ull, 0x0ull);
    {   /* 0043c2e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c2ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c2ebu);
    s3_instruction(c, 0x0043c2ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c2eb CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c2edu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c2ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c2eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c2f6; }  /* 0043c2ee JGE 0x43c2f6 */
    s3_instruction(c, 0x0043c2f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c2f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2f1u, 5u, 0x623aeee8ull, 0x0ull);
    {   /* 0043c2f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c2f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c2f6u);
L_0043c2f6: ;
    s3_instruction(c, 0x0043c2f6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043c2f6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043c2f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c2f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c2fau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c2fa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c2feu, 5u, 0xfffc661ae8ull, 0x0ull);
    {   /* 0043c2fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c303u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c303u);
    s3_instruction(c, 0x0043c303u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c303 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c305u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c305 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c306u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c30e; }  /* 0043c306 JGE 0x43c30e */
    s3_instruction(c, 0x0043c308u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c309u, 5u, 0x623ad6e8ull, 0x0ull);
    {   /* 0043c309 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c30eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c30eu);
L_0043c30e: ;
    s3_instruction(c, 0x0043c30eu, 5u, 0x9c468ull, 0x0ull);
    {   /* 0043c30e PUSH 0x9c4 */
        uint32_t v_ = 0x9c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c313u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c314u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c314 MOV ECX,ESP */
    s3_instruction(c, 0x0043c316u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c316 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043c319u, 5u, 0x4cbe9ull, 0x0ull);
    goto L_0043c7e9;  /* 0043c319 JMP 0x43c7e9 */
L_0043c31e: ;
    s3_instruction(c, 0x0043c31eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0043c31e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c320u, 5u, 0xaf10b868ull, 0x0ull);
    {   /* 0043c320 PUSH 0xaf10b8 */
        uint32_t v_ = 0xaf10b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c325u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c325 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c328u, 5u, 0xfffdfd3fe8ull, 0x0ull);
    {   /* 0043c328 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c32du);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043c32du);
    s3_instruction(c, 0x0043c32du, 1u, 0x53ull, 0x0ull);
    {   /* 0043c32d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c32eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c32e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c333u, 2u, 0x36aull, 0x0ull);
    {   /* 0043c333 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c335u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c335 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c336u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c336 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c339u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c339 MOV ECX,ESP */
    s3_instruction(c, 0x0043c33bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c33b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c33eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c33e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c33fu, 5u, 0xfffd8267e8ull, 0x0ull);
    {   /* 0043c33f CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c344u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c344u);
    s3_instruction(c, 0x0043c344u, 2u, 0x296aull, 0x0ull);
    {   /* 0043c344 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c346u, 2u, 0x5b6aull, 0x0ull);
    {   /* 0043c346 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c348u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c349u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c349 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c34cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c34c MOV ECX,ESP */
    s3_instruction(c, 0x0043c34eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0043c34e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0043c351u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c352u, 5u, 0x8ba3e8ull, 0x0ull);
    {   /* 0043c352 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c357u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c357u);
    s3_instruction(c, 0x0043c357u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c357 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c35au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c35a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c35du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c35d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c361u, 5u, 0xfffd8326e8ull, 0x0ull);
    {   /* 0043c361 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c366u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c366u);
    s3_instruction(c, 0x0043c366u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c367u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0043c367 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0043c36au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c36a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c36bu, 5u, 0x24ffe8ull, 0x0ull);
    {   /* 0043c36b CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c370u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c370u);
    s3_instruction(c, 0x0043c370u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c370 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c373u, 2u, 0x30ffull, 0x0ull);
    {   /* 0043c373 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c375u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c375 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c378u, 5u, 0xfffec395e8ull, 0x0ull);
    {   /* 0043c378 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c37du);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0043c37du);
    s3_instruction(c, 0x0043c37du, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0043c37d MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0043c380u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c380 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c382u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c38a; }  /* 0043c382 JE 0x43c38a */
    s3_instruction(c, 0x0043c384u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c384 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c386u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c387u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c387 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c38au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c38au);
L_0043c38a: ;
    s3_instruction(c, 0x0043c38au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c38a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c38du, 6u, 0x478840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c80b; }  /* 0043c38d JE 0x43c80b */
    s3_instruction(c, 0x0043c393u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c393 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c398u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c398 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c399u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0043c399 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043c39cu, 5u, 0xfffc6be4e8ull, 0x0ull);
    {   /* 0043c39c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c3a1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c3a1u);
    s3_instruction(c, 0x0043c3a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c3a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3a2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0043c3a2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043c3a8u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0043c3a8 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0043c3acu, 5u, 0xfffc6bd4e8ull, 0x0ull);
    {   /* 0043c3ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c3b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c3b1u);
    s3_instruction(c, 0x0043c3b1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c3b1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c3b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c3b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c3b6u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0043c3b6 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0043c3bau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c3c9; }  /* 0043c3ba JNE 0x43c3c9 */
    s3_instruction(c, 0x0043c3bcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c3bc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3c1u, 5u, 0x623a1ee8ull, 0x0ull);
    {   /* 0043c3c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c3c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c3c6u);
    s3_instruction(c, 0x0043c3c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c3c6 MOV EAX,dword ptr [EBP + -0x10] */
L_0043c3c9: ;
    s3_instruction(c, 0x0043c3c9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c3c9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c3ccu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c3cc MOV EDI,ESP */
    s3_instruction(c, 0x0043c3ceu, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 0043c3ce LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043c3d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3d1 MOVSD */
    s3_instruction(c, 0x0043c3d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3d2 MOVSD */
    s3_instruction(c, 0x0043c3d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c3d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c3d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3d5 MOVSD */
    s3_instruction(c, 0x0043c3d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3d6 MOVSD */
    s3_instruction(c, 0x0043c3d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c3d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c3dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c3da MOV EDI,ESP */
    s3_instruction(c, 0x0043c3dcu, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 0043c3dc LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043c3e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3e2 MOVSD */
    s3_instruction(c, 0x0043c3e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3e3 MOVSD */
    s3_instruction(c, 0x0043c3e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3e4 MOVSD */
    s3_instruction(c, 0x0043c3e5u, 2u, 0x206aull, 0x0ull);
    {   /* 0043c3e5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3e8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c3e8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c3ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c3eb MOVSD */
    s3_instruction(c, 0x0043c3ecu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c3ec CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c3f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c3f2u);
    s3_instruction(c, 0x0043c3f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c3f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c3f4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c404; }  /* 0043c3f4 JGE 0x43c404 */
    s3_instruction(c, 0x0043c3f6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c3f6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3fbu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c3fb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3feu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c3fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c3ffu, 5u, 0x6239eee8ull, 0x0ull);
    {   /* 0043c3ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c404u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c404u);
L_0043c404: ;
    s3_instruction(c, 0x0043c404u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0043c404 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043c40au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c40a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c40bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0043c40b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0043c40fu, 5u, 0xfffc6509e8ull, 0x0ull);
    {   /* 0043c40f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c414u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c414u);
    s3_instruction(c, 0x0043c414u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c414 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c416u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c416 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c417u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c41f; }  /* 0043c417 JGE 0x43c41f */
    s3_instruction(c, 0x0043c419u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c41au, 5u, 0x6239c5e8ull, 0x0ull);
    {   /* 0043c41a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c41fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c41fu);
L_0043c41f: ;
    s3_instruction(c, 0x0043c41fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0043c41f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043c422u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c423u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c423 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c427u, 5u, 0xfffc64f1e8ull, 0x0ull);
    {   /* 0043c427 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c42cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c42cu);
    s3_instruction(c, 0x0043c42cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c42c CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c42eu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c42e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c42fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c437; }  /* 0043c42f JGE 0x43c437 */
    s3_instruction(c, 0x0043c431u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c432u, 5u, 0x6239ade8ull, 0x0ull);
    {   /* 0043c432 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c437u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c437u);
L_0043c437: ;
    s3_instruction(c, 0x0043c437u, 5u, 0x9c468ull, 0x0ull);
    {   /* 0043c437 PUSH 0x9c4 */
        uint32_t v_ = 0x9c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c43cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c43c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c43du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c43d MOV ECX,ESP */
    s3_instruction(c, 0x0043c43fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c43f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043c442u, 5u, 0x3a2e9ull, 0x0ull);
    goto L_0043c7e9;  /* 0043c442 JMP 0x43c7e9 */
L_0043c447: ;
    s3_instruction(c, 0x0043c447u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043c447 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c449u, 5u, 0xaf106c68ull, 0x0ull);
    {   /* 0043c449 PUSH 0xaf106c */
        uint32_t v_ = 0xaf106cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c44eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c44e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c451u, 5u, 0xfffdfc16e8ull, 0x0ull);
    {   /* 0043c451 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c456u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043c456u);
    s3_instruction(c, 0x0043c456u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c456 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c457u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c457 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c45cu, 2u, 0x36aull, 0x0ull);
    {   /* 0043c45c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c45eu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c45e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c45fu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c45f LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c462u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c462 MOV ECX,ESP */
    s3_instruction(c, 0x0043c464u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c464 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c467u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c468u, 5u, 0xfffd813ee8ull, 0x0ull);
    {   /* 0043c468 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c46du);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c46du);
    s3_instruction(c, 0x0043c46du, 2u, 0x2d6aull, 0x0ull);
    {   /* 0043c46d PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c46fu, 2u, 0x66aull, 0x0ull);
    {   /* 0043c46f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c471u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c471 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c472u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c472 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c475u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c475 MOV ECX,ESP */
    s3_instruction(c, 0x0043c477u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0043c477 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0043c47au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c47a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c47bu, 5u, 0x8a7ae8ull, 0x0ull);
    {   /* 0043c47b CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c480u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c480u);
    s3_instruction(c, 0x0043c480u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c480 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c483u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c483 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c486u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c486 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c48au, 5u, 0xfffd81fde8ull, 0x0ull);
    {   /* 0043c48a CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c48fu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c48fu);
    s3_instruction(c, 0x0043c48fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c48f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c490u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0043c490 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043c493u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c494u, 5u, 0x23d6e8ull, 0x0ull);
    {   /* 0043c494 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c499u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c499u);
    s3_instruction(c, 0x0043c499u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c499 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c49cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0043c49c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c49eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c49e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c4a1u, 5u, 0xfffec26ce8ull, 0x0ull);
    {   /* 0043c4a1 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4a6u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0043c4a6u);
    s3_instruction(c, 0x0043c4a6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0043c4a6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043c4a9u, 5u, 0xfffd9217e8ull, 0x0ull);
    {   /* 0043c4a9 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4aeu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c4aeu);
    s3_instruction(c, 0x0043c4aeu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c4ae CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c4b1u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c4e5; }  /* 0043c4b1 JNE 0x43c4e5 */
L_0043c4b3: ;
    s3_instruction(c, 0x0043c4b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c4b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c4b6u, 5u, 0xfffd920ae8ull, 0x0ull);
    {   /* 0043c4b6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4bbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c4bbu);
    s3_instruction(c, 0x0043c4bbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0043c4bb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c4beu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c4be CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c4c0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043c4c0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043c4c4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c4d0; }  /* 0043c4c4 JE 0x43c4d0 */
    s3_instruction(c, 0x0043c4c6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0043c4c6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0043c4c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c4c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c4cau, 5u, 0xfffc6ed8e8ull, 0x0ull);
    {   /* 0043c4ca CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4cfu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0043c4cfu);
    s3_instruction(c, 0x0043c4cfu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c4cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0043c4d0: ;
    s3_instruction(c, 0x0043c4d0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0043c4d0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c4d3u, 5u, 0xfffd91c6e8ull, 0x0ull);
    {   /* 0043c4d3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4d8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0043c4d8u);
    s3_instruction(c, 0x0043c4d8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0043c4d8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c4dbu, 5u, 0xfffd91e5e8ull, 0x0ull);
    {   /* 0043c4db CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4e0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c4e0u);
    s3_instruction(c, 0x0043c4e0u, 5u, 0x353e9ull, 0x0ull);
    goto L_0043c838;  /* 0043c4e0 JMP 0x43c838 */
L_0043c4e5: ;
    s3_instruction(c, 0x0043c4e5u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c4e5 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c4eau, 1u, 0x56ull, 0x0ull);
    {   /* 0043c4ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c4ebu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0043c4eb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043c4eeu, 5u, 0xfffc6a92e8ull, 0x0ull);
    {   /* 0043c4ee CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c4f3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c4f3u);
    s3_instruction(c, 0x0043c4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c4f4u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 0043c4f4 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0043c4fau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043c4fa MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043c4feu, 5u, 0xfffc6a82e8ull, 0x0ull);
    {   /* 0043c4fe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c503u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c503u);
    s3_instruction(c, 0x0043c503u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c503 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c506u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c506 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c508u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0043c508 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0043c50cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c51b; }  /* 0043c50c JNE 0x43c51b */
    s3_instruction(c, 0x0043c50eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c50e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c513u, 5u, 0x6238cce8ull, 0x0ull);
    {   /* 0043c513 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c518u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c518u);
    s3_instruction(c, 0x0043c518u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c518 MOV EAX,dword ptr [EBP + -0x10] */
L_0043c51b: ;
    s3_instruction(c, 0x0043c51bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c51b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c51eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c51e MOV EDI,ESP */
    s3_instruction(c, 0x0043c520u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0043c520 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043c523u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c523 MOVSD */
    s3_instruction(c, 0x0043c524u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c524 MOVSD */
    s3_instruction(c, 0x0043c525u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c525 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c527u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c527 MOVSD */
    s3_instruction(c, 0x0043c528u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c528 MOVSD */
    s3_instruction(c, 0x0043c529u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c529 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c52cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c52c MOV EDI,ESP */
    s3_instruction(c, 0x0043c52eu, 6u, 0xffffff40b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff40u);  /* 0043c52e LEA ESI,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0043c534u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c534 MOVSD */
    s3_instruction(c, 0x0043c535u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c535 MOVSD */
    s3_instruction(c, 0x0043c536u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c536 MOVSD */
    s3_instruction(c, 0x0043c537u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c538u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c539u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c539 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c53cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c53c MOVSD */
    s3_instruction(c, 0x0043c53du, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c53d CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c543u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c543u);
    s3_instruction(c, 0x0043c543u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c543 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c545u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c555; }  /* 0043c545 JGE 0x43c555 */
    s3_instruction(c, 0x0043c547u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c547 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c54cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c54c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c54fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c54f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c550u, 5u, 0x62389de8ull, 0x0ull);
    {   /* 0043c550 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c555u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c555u);
L_0043c555: ;
    s3_instruction(c, 0x0043c555u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0043c555 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0043c55bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c55b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c55cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043c55c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043c560u, 5u, 0xfffc63b8e8ull, 0x0ull);
    {   /* 0043c560 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c565u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c565u);
    s3_instruction(c, 0x0043c565u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c565 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c567u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c568u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c570; }  /* 0043c568 JGE 0x43c570 */
    s3_instruction(c, 0x0043c56au, 1u, 0x50ull, 0x0ull);
    {   /* 0043c56a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c56bu, 5u, 0x623874e8ull, 0x0ull);
    {   /* 0043c56b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c570u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c570u);
L_0043c570: ;
    s3_instruction(c, 0x0043c570u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0043c570 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043c573u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c574u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c574 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c578u, 5u, 0xfffc63a0e8ull, 0x0ull);
    {   /* 0043c578 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c57du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c57du);
    s3_instruction(c, 0x0043c57du, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c57d CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c57fu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c57f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c580u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c588; }  /* 0043c580 JGE 0x43c588 */
    s3_instruction(c, 0x0043c582u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c583u, 5u, 0x62385ce8ull, 0x0ull);
    {   /* 0043c583 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c588u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c588u);
L_0043c588: ;
    s3_instruction(c, 0x0043c588u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c589u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c589 MOV dword ptr [EBP + 0x8],ESP */
L_0043c58c: ;
    s3_instruction(c, 0x0043c58cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c58c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c58fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c58f MOV ECX,ESP */
    s3_instruction(c, 0x0043c591u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0043c591 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0043c593u, 5u, 0xffff67a0e8ull, 0x0ull);
    {   /* 0043c593 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c598u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0043c598u);
    s3_instruction(c, 0x0043c598u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0043c598 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043c59bu, 5u, 0xffff97cfe8ull, 0x0ull);
    {   /* 0043c59b CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5a0u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0043c5a0u);
    s3_instruction(c, 0x0043c5a0u, 5u, 0x255e9ull, 0x0ull);
    goto L_0043c7fa;  /* 0043c5a0 JMP 0x43c7fa */
L_0043c5a5: ;
    s3_instruction(c, 0x0043c5a5u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043c5a5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5a7u, 5u, 0xaf101c68ull, 0x0ull);
    {   /* 0043c5a7 PUSH 0xaf101c */
        uint32_t v_ = 0xaf101cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c5ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c5afu, 5u, 0xfffdfab8e8ull, 0x0ull);
    {   /* 0043c5af CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5b4u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043c5b4u);
    s3_instruction(c, 0x0043c5b4u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c5b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5b5u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c5b5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5bau, 2u, 0x36aull, 0x0ull);
    {   /* 0043c5ba PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5bcu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c5bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5bdu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c5bd LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c5c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c5c0 MOV ECX,ESP */
    s3_instruction(c, 0x0043c5c2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c5c2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c5c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c5c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5c6u, 5u, 0xfffd7fe0e8ull, 0x0ull);
    {   /* 0043c5c6 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5cbu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c5cbu);
    s3_instruction(c, 0x0043c5cbu, 2u, 0x476aull, 0x0ull);
    {   /* 0043c5cb PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5cdu, 2u, 0x4f6aull, 0x0ull);
    {   /* 0043c5cd PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5cfu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c5cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5d0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c5d0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c5d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c5d3 MOV ECX,ESP */
    s3_instruction(c, 0x0043c5d5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0043c5d5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0043c5d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c5d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5d9u, 5u, 0x891ce8ull, 0x0ull);
    {   /* 0043c5d9 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5deu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c5deu);
    s3_instruction(c, 0x0043c5deu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c5de PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c5e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c5e4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c5e4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c5e8u, 5u, 0xfffd809fe8ull, 0x0ull);
    {   /* 0043c5e8 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5edu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c5edu);
    s3_instruction(c, 0x0043c5edu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c5ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5eeu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0043c5ee LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0043c5f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c5f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5f2u, 5u, 0x2278e8ull, 0x0ull);
    {   /* 0043c5f2 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c5f7u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c5f7u);
    s3_instruction(c, 0x0043c5f7u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c5f7 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c5fau, 2u, 0x30ffull, 0x0ull);
    {   /* 0043c5fa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c5fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c5fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c5ffu, 5u, 0xfffec10ee8ull, 0x0ull);
    {   /* 0043c5ff CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c604u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0043c604u);
    s3_instruction(c, 0x0043c604u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0043c604 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0043c607u, 5u, 0xfffd90b9e8ull, 0x0ull);
    {   /* 0043c607 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c60cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c60cu);
    s3_instruction(c, 0x0043c60cu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c60c CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c60fu, 6u, 0xfffffe9e840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0043c4b3; }  /* 0043c60f JE 0x43c4b3 */
    s3_instruction(c, 0x0043c615u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c615 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c61au, 1u, 0x56ull, 0x0ull);
    {   /* 0043c61a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c61bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0043c61b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043c621u, 5u, 0xfffc695fe8ull, 0x0ull);
    {   /* 0043c621 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c626u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c626u);
    s3_instruction(c, 0x0043c626u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c626 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c627u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0043c627 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043c62au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043c62a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043c62eu, 5u, 0xfffc6952e8ull, 0x0ull);
    {   /* 0043c62e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c633u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c633u);
    s3_instruction(c, 0x0043c633u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c633 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c636u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c636 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c638u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043c638 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043c63cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c64b; }  /* 0043c63c JNE 0x43c64b */
    s3_instruction(c, 0x0043c63eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c63e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c643u, 5u, 0x62379ce8ull, 0x0ull);
    {   /* 0043c643 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c648u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c648u);
    s3_instruction(c, 0x0043c648u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c648 MOV EAX,dword ptr [EBP + -0x10] */
L_0043c64b: ;
    s3_instruction(c, 0x0043c64bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c64b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c64eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c64e MOV EDI,ESP */
    s3_instruction(c, 0x0043c650u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 0043c650 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043c656u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c656 MOVSD */
    s3_instruction(c, 0x0043c657u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c657 MOVSD */
    s3_instruction(c, 0x0043c658u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c658 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c65au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c65a MOVSD */
    s3_instruction(c, 0x0043c65bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c65b MOVSD */
    s3_instruction(c, 0x0043c65cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c65c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c65fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c65f MOV EDI,ESP */
    s3_instruction(c, 0x0043c661u, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0043c661 LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043c664u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c664 MOVSD */
    s3_instruction(c, 0x0043c665u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c665 MOVSD */
    s3_instruction(c, 0x0043c666u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c666 MOVSD */
    s3_instruction(c, 0x0043c667u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c667 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c668u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c669u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c669 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c66cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c66c MOVSD */
    s3_instruction(c, 0x0043c66du, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c66d CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c673u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c673u);
    s3_instruction(c, 0x0043c673u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c673 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c675u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c685; }  /* 0043c675 JGE 0x43c685 */
    s3_instruction(c, 0x0043c677u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c677 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c67cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c67c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c67fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c67f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c680u, 5u, 0x62376de8ull, 0x0ull);
    {   /* 0043c680 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c685u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c685u);
L_0043c685: ;
    s3_instruction(c, 0x0043c685u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0043c685 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043c688u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c689u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043c689 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043c68du, 5u, 0xfffc628be8ull, 0x0ull);
    {   /* 0043c68d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c692u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c692u);
    s3_instruction(c, 0x0043c692u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c692 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c694u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c695u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c69d; }  /* 0043c695 JGE 0x43c69d */
    s3_instruction(c, 0x0043c697u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c698u, 5u, 0x623747e8ull, 0x0ull);
    {   /* 0043c698 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c69du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c69du);
L_0043c69d: ;
    s3_instruction(c, 0x0043c69du, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0043c69d LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043c6a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c6a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6a4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c6a4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c6a8u, 5u, 0xfffc6270e8ull, 0x0ull);
    {   /* 0043c6a8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c6adu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c6adu);
    s3_instruction(c, 0x0043c6adu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c6ad CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c6afu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c6af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c6b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c6b8; }  /* 0043c6b0 JGE 0x43c6b8 */
    s3_instruction(c, 0x0043c6b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6b3u, 5u, 0x62372ce8ull, 0x0ull);
    {   /* 0043c6b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c6b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c6b8u);
L_0043c6b8: ;
    s3_instruction(c, 0x0043c6b8u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c6b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6b9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c6b9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043c6bcu, 5u, 0xfffffecbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0043c58c;  /* 0043c6bc JMP 0x43c58c */
L_0043c6c1: ;
    s3_instruction(c, 0x0043c6c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043c6c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6c3u, 5u, 0xaf0fc868ull, 0x0ull);
    {   /* 0043c6c3 PUSH 0xaf0fc8 */
        uint32_t v_ = 0xaf0fc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c6c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c6cbu, 5u, 0xfffdf99ce8ull, 0x0ull);
    {   /* 0043c6cb CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c6d0u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043c6d0u);
    s3_instruction(c, 0x0043c6d0u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c6d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6d1u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043c6d1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6d6u, 2u, 0x36aull, 0x0ull);
    {   /* 0043c6d6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6d8u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c6d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6d9u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c6d9 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c6dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c6dc MOV ECX,ESP */
    s3_instruction(c, 0x0043c6deu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c6de MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c6e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c6e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6e2u, 5u, 0xfffd7ec4e8ull, 0x0ull);
    {   /* 0043c6e2 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c6e7u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c6e7u);
    s3_instruction(c, 0x0043c6e7u, 2u, 0x726aull, 0x0ull);
    {   /* 0043c6e7 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6e9u, 2u, 0x556aull, 0x0ull);
    {   /* 0043c6e9 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6ebu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c6eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6ecu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c6ec LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c6efu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c6ef MOV ECX,ESP */
    s3_instruction(c, 0x0043c6f1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0043c6f1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0043c6f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c6f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6f5u, 5u, 0x8800e8ull, 0x0ull);
    {   /* 0043c6f5 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c6fau);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c6fau);
    s3_instruction(c, 0x0043c6fau, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c6fa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c6fdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c6fd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c700u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c700 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c704u, 5u, 0xfffd7f83e8ull, 0x0ull);
    {   /* 0043c704 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c709u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c709u);
    s3_instruction(c, 0x0043c709u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c70au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c70a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c70du, 1u, 0x50ull, 0x0ull);
    {   /* 0043c70d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c70eu, 5u, 0x215ce8ull, 0x0ull);
    {   /* 0043c70e CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c713u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c713u);
    s3_instruction(c, 0x0043c713u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c713 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0043c716u, 2u, 0x30ffull, 0x0ull);
    {   /* 0043c716 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c718u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c718 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c71bu, 5u, 0xfffebff2e8ull, 0x0ull);
    {   /* 0043c71b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c720u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0043c720u);
    s3_instruction(c, 0x0043c720u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0043c720 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c723u, 5u, 0xfffd8f9de8ull, 0x0ull);
    {   /* 0043c723 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c728u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c728u);
    s3_instruction(c, 0x0043c728u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043c728 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0043c72bu, 6u, 0xfffffd82840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0043c4b3; }  /* 0043c72b JE 0x43c4b3 */
    s3_instruction(c, 0x0043c731u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c731 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c736u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c737u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 0043c737 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0043c73du, 5u, 0xfffc6843e8ull, 0x0ull);
    {   /* 0043c73d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c742u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c742u);
    s3_instruction(c, 0x0043c742u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c742 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c743u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0043c743 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0043c749u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043c749 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043c74du, 5u, 0xfffc6833e8ull, 0x0ull);
    {   /* 0043c74d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c752u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c752u);
    s3_instruction(c, 0x0043c752u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c752 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c755u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c755 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c757u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0043c757 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0043c75bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c76a; }  /* 0043c75b JNE 0x43c76a */
    s3_instruction(c, 0x0043c75du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c75d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c762u, 5u, 0x62367de8ull, 0x0ull);
    {   /* 0043c762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c767u);
    s3_instruction(c, 0x0043c767u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c767 MOV EAX,dword ptr [EBP + -0x10] */
L_0043c76a: ;
    s3_instruction(c, 0x0043c76au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c76a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c76du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c76d MOV EDI,ESP */
    s3_instruction(c, 0x0043c76fu, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 0043c76f LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0043c775u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c775 MOVSD */
    s3_instruction(c, 0x0043c776u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c776 MOVSD */
    s3_instruction(c, 0x0043c777u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c777 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c779u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c779 MOVSD */
    s3_instruction(c, 0x0043c77au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c77a MOVSD */
    s3_instruction(c, 0x0043c77bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c77b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c77eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c77e MOV EDI,ESP */
    s3_instruction(c, 0x0043c780u, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 0043c780 LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0043c786u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c786 MOVSD */
    s3_instruction(c, 0x0043c787u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c787 MOVSD */
    s3_instruction(c, 0x0043c788u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c788 MOVSD */
    s3_instruction(c, 0x0043c789u, 2u, 0x206aull, 0x0ull);
    {   /* 0043c789 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c78bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c78cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c78c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c78fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c78f MOVSD */
    s3_instruction(c, 0x0043c790u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c790 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c796u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c796u);
    s3_instruction(c, 0x0043c796u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c796 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c798u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c7a8; }  /* 0043c798 JGE 0x43c7a8 */
    s3_instruction(c, 0x0043c79au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c79a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c79fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c79f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7a3u, 5u, 0x62364ae8ull, 0x0ull);
    {   /* 0043c7a3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7a8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c7a8u);
L_0043c7a8: ;
    s3_instruction(c, 0x0043c7a8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0043c7a8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0043c7aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7afu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043c7af MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043c7b3u, 5u, 0xfffc6165e8ull, 0x0ull);
    {   /* 0043c7b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c7b8u);
    s3_instruction(c, 0x0043c7b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c7b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c7bau, 1u, 0x59ull, 0x0ull);
    {   /* 0043c7ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c7bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c7c3; }  /* 0043c7bb JGE 0x43c7c3 */
    s3_instruction(c, 0x0043c7bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7beu, 5u, 0x623621e8ull, 0x0ull);
    {   /* 0043c7be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c7c3u);
L_0043c7c3: ;
    s3_instruction(c, 0x0043c7c3u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0043c7c3 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0043c7c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7cau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043c7ca MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043c7ceu, 5u, 0xfffc614ae8ull, 0x0ull);
    {   /* 0043c7ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c7d3u);
    s3_instruction(c, 0x0043c7d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c7d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c7d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c7d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c7d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c7de; }  /* 0043c7d6 JGE 0x43c7de */
    s3_instruction(c, 0x0043c7d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7d9u, 5u, 0x623606e8ull, 0x0ull);
    {   /* 0043c7d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c7deu);
L_0043c7de: ;
    s3_instruction(c, 0x0043c7deu, 5u, 0x9c468ull, 0x0ull);
    {   /* 0043c7de PUSH 0x9c4 */
        uint32_t v_ = 0x9c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c7e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c7e4 MOV ECX,ESP */
    s3_instruction(c, 0x0043c7e6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c7e6 MOV dword ptr [EBP + 0x8],ESP */
L_0043c7e9: ;
    s3_instruction(c, 0x0043c7e9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043c7e9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c7ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c7ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c7edu, 5u, 0xfffd7db9e8ull, 0x0ull);
    {   /* 0043c7ed CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7f2u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c7f2u);
    s3_instruction(c, 0x0043c7f2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0043c7f2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043c7f5u, 5u, 0xffff95b4e8ull, 0x0ull);
    {   /* 0043c7f5 CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x43c7fau);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x0043c7fau);
L_0043c7fa: ;
    s3_instruction(c, 0x0043c7fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043c7fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c7fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c7fd CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c7ffu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043c7ff MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043c803u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c80b; }  /* 0043c803 JE 0x43c80b */
    s3_instruction(c, 0x0043c805u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c805 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c807u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c808u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c808 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c80bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c80bu);
L_0043c80b: ;
    s3_instruction(c, 0x0043c80bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0043c80b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c80eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043c80e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043c812u, 5u, 0xfffc5e47e8ull, 0x0ull);
    {   /* 0043c812 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43c817u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043c817u);
    s3_instruction(c, 0x0043c817u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0043c817 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c81au, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c81a CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c81cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043c81c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043c81fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c827; }  /* 0043c81f JE 0x43c827 */
    s3_instruction(c, 0x0043c821u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c821 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c823u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c824u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c824 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c827u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c827u);
L_0043c827: ;
    s3_instruction(c, 0x0043c827u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043c827 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c82au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043c82a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c82eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c82e CMP EAX,EBX */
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
    s3_instruction(c, 0x0043c830u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c838; }  /* 0043c830 JE 0x43c838 */
    s3_instruction(c, 0x0043c832u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c832 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c834u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c835u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c835 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c838u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c838u);
L_0043c838: ;
    s3_instruction(c, 0x0043c838u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043c838 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043c83bu, 1u, 0x5full, 0x0ull);
    {   /* 0043c83b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043c83cu, 1u, 0x5eull, 0x0ull);
    {   /* 0043c83c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043c83du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043c83d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043c844u, 1u, 0x5bull, 0x0ull);
    {   /* 0043c844 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043c845u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043c845 LEAVE */
    s3_instruction(c, 0x0043c846u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0043c846 RET 0x10 */
}
static void body_0043feee(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x44005fu: goto L_0044005f;
    default: break;
    }
    s3_instruction(c, 0x0043feeeu, 5u, 0xa7acb4b8ull, 0x0ull);
    c->r[0] = 0xa7acb4u;  /* 0043feee MOV EAX,0xa7acb4 */
    s3_instruction(c, 0x0043fef3u, 5u, 0x620ca0e8ull, 0x0ull);
    {   /* 0043fef3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43fef8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043fef8u);
    s3_instruction(c, 0x0043fef8u, 3u, 0x58ec83ull, 0x0ull);
    {   /* 0043fef8 SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x0043fefbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043fefb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043fefeu, 1u, 0x53ull, 0x0ull);
    {   /* 0043fefe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043feffu, 1u, 0x56ull, 0x0ull);
    {   /* 0043feff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043ff00 MOV ESI,ECX */
    s3_instruction(c, 0x0043ff02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ff02 MOV ECX,EAX */
    s3_instruction(c, 0x0043ff04u, 3u, 0x44e2bull, 0x0ull);
    {   /* 0043ff04 SUB ECX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x0043ff07u, 1u, 0x57ull, 0x0ull);
    {   /* 0043ff07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff08u, 2u, 0xc985ull, 0x0ull);
    {   /* 0043ff08 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ff0au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0043ff0a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0043ff0du, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0043ff17; }  /* 0043ff0d JLE 0x43ff17 */
    s3_instruction(c, 0x0043ff0fu, 2u, 0x16aull, 0x0ull);
    {   /* 0043ff0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff11u, 1u, 0x58ull, 0x0ull);
    {   /* 0043ff11 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043ff12u, 5u, 0xc72e9ull, 0x0ull);
    goto L_00440b89;  /* 0043ff12 JMP 0x440b89 */
L_0043ff17: ;
    s3_instruction(c, 0x0043ff17u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043ff17 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ff19u, 3u, 0x2c5e39ull, 0x0ull);
    {   /* 0043ff19 CMP dword ptr [ESI + 0x2c],EBX */
        uint32_t ad_ = (c->r[6] + 0x2cu);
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
    s3_instruction(c, 0x0043ff1cu, 6u, 0xc65850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00440b87; }  /* 0043ff1c JNE 0x440b87 */
    s3_instruction(c, 0x0043ff22u, 2u, 0x62bull, 0x0ull);
    {   /* 0043ff22 SUB EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x0043ff24u, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ff24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ff26u, 6u, 0xc5b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00440b87; }  /* 0043ff26 JLE 0x440b87 */
    s3_instruction(c, 0x0043ff2cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0043ff2c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0043ff2fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0043ff2f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ff32u, 5u, 0x3be68ull, 0x0ull);
    {   /* 0043ff32 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff37u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ff37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff38u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043ff38 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043ff3bu, 5u, 0x35e8c5e8ull, 0x0ull);
    {   /* 0043ff3b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff40u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0043ff40u);
    s3_instruction(c, 0x0043ff40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ff40 MOV ECX,EAX */
    s3_instruction(c, 0x0043ff42u, 5u, 0xfffc634be8ull, 0x0ull);
    {   /* 0043ff42 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff47u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0043ff47u);
    s3_instruction(c, 0x0043ff47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0043ff47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0043ff49u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043ff49 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043ff4bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043ff4b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043ff4fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043ff55; }  /* 0043ff4f JE 0x43ff55 */
    s3_instruction(c, 0x0043ff51u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0043ff51 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0043ff53u, 2u, 0x2ebull, 0x0ull);
    goto L_0043ff57;  /* 0043ff53 JMP 0x43ff57 */
L_0043ff55: ;
    s3_instruction(c, 0x0043ff55u, 2u, 0xc033ull, 0x0ull);
    {   /* 0043ff55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043ff57: ;
    s3_instruction(c, 0x0043ff57u, 1u, 0x53ull, 0x0ull);
    {   /* 0043ff57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043ff58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ff5bu, 1u, 0x51ull, 0x0ull);
    {   /* 0043ff5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ff5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff5du, 5u, 0x7fdee8ull, 0x0ull);
    {   /* 0043ff5d CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff62u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0043ff62u);
    s3_instruction(c, 0x0043ff62u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0043ff62 ADD ESP,0xc */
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
    s3_instruction(c, 0x0043ff65u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043ff65 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ff68u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043ff68 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043ff6bu, 5u, 0xfffc2e2ae8ull, 0x0ull);
    {   /* 0043ff6b CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff70u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0043ff70u);
    s3_instruction(c, 0x0043ff70u, 3u, 0x18c683ull, 0x0ull);
    {   /* 0043ff70 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x0043ff73u, 1u, 0x53ull, 0x0ull);
    {   /* 0043ff73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043ff74 MOV ECX,ESI */
    s3_instruction(c, 0x0043ff76u, 5u, 0xfffd45cfe8ull, 0x0ull);
    {   /* 0043ff76 CALL 0x41454a */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff7bu);
        recomp_call(c, 0x41454au);
    }
    s3_verify_return(c, 0x0043ff7bu);
    s3_instruction(c, 0x0043ff7bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0043ff7b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ff7du, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043ffe2; }  /* 0043ff7d JNE 0x43ffe2 */
    s3_instruction(c, 0x0043ff7fu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0043ff7f MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0043ff81u, 2u, 0x16aull, 0x0ull);
    {   /* 0043ff81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff83u, 1u, 0x56ull, 0x0ull);
    {   /* 0043ff83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0043ff84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0043ff87u, 5u, 0xfffd1053e8ull, 0x0ull);
    {   /* 0043ff87 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x43ff8cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0043ff8cu);
    s3_instruction(c, 0x0043ff8cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043ff8c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ff8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043ff8f CMP EAX,EBX */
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
    s3_instruction(c, 0x0043ff91u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043ff91 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043ff95u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043ffa4; }  /* 0043ff95 JNE 0x43ffa4 */
    s3_instruction(c, 0x0043ff97u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043ff97 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ff9cu, 5u, 0x61fe43e8ull, 0x0ull);
    {   /* 0043ff9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ffa1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ffa1u);
    s3_instruction(c, 0x0043ffa1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043ffa1 MOV EAX,dword ptr [EBP + -0x10] */
L_0043ffa4: ;
    s3_instruction(c, 0x0043ffa4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043ffa4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043ffa6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043ffa6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043ffa9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043ffa9 MOV EDI,ESP */
    s3_instruction(c, 0x0043ffabu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0043ffab LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0043ffaeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ffae MOVSD */
    s3_instruction(c, 0x0043ffafu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ffaf MOVSD */
    s3_instruction(c, 0x0043ffb0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ffb0 MOVSD */
    s3_instruction(c, 0x0043ffb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ffb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffb2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043ffb2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043ffb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ffb5 MOVSD */
    s3_instruction(c, 0x0043ffb6u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0043ffb6 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x43ffb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043ffb9u);
    s3_instruction(c, 0x0043ffb9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043ffb9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043ffbbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ffcb; }  /* 0043ffbb JGE 0x43ffcb */
    s3_instruction(c, 0x0043ffbdu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0043ffbd PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffc2u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043ffc2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ffc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffc6u, 5u, 0x61fe27e8ull, 0x0ull);
    {   /* 0043ffc6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ffcbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043ffcbu);
L_0043ffcb: ;
    s3_instruction(c, 0x0043ffcbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0043ffcb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0043ffceu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ffce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffcfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043ffcf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043ffd2u, 5u, 0xfffc2946e8ull, 0x0ull);
    {   /* 0043ffd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ffd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ffd7u);
    s3_instruction(c, 0x0043ffd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043ffd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0043ffd9u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ffd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ffdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ffe2; }  /* 0043ffda JGE 0x43ffe2 */
    s3_instruction(c, 0x0043ffdcu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ffdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffddu, 5u, 0x61fe02e8ull, 0x0ull);
    {   /* 0043ffdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ffe2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ffe2u);
L_0043ffe2: ;
    s3_instruction(c, 0x0043ffe2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043ffe2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043ffe7u, 1u, 0x56ull, 0x0ull);
    {   /* 0043ffe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ffe8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0043ffe8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0043ffebu, 5u, 0xfffc2f95e8ull, 0x0ull);
    {   /* 0043ffeb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43fff0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043fff0u);
    s3_instruction(c, 0x0043fff0u, 1u, 0x56ull, 0x0ull);
    {   /* 0043fff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043fff1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0043fff1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0043fff4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043fff4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043fff8u, 5u, 0xfffc2f88e8ull, 0x0ull);
    {   /* 0043fff8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43fffdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043fffdu);
    s3_instruction(c, 0x0043fffdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043fffd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440000u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440000 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440002u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00440002 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00440006u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440015; }  /* 00440006 JNE 0x440015 */
    s3_instruction(c, 0x00440008u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440008 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044000du, 5u, 0x61fdd2e8ull, 0x0ull);
    {   /* 0044000d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440012u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440012u);
    s3_instruction(c, 0x00440012u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00440012 MOV EAX,dword ptr [EBP + -0x10] */
L_00440015: ;
    s3_instruction(c, 0x00440015u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00440015 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440018u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00440018 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0044001bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0044001b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0044001eu, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0044001e MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00440021u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00440021 MOV EDI,ESP */
    s3_instruction(c, 0x00440023u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00440023 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440026u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440026 MOVSD */
    s3_instruction(c, 0x00440027u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440027 MOVSD */
    s3_instruction(c, 0x00440028u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440028 MOVSD */
    s3_instruction(c, 0x00440029u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440029 MOVSD */
    s3_instruction(c, 0x0044002au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0044002a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0044002du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0044002d MOV EDI,ESP */
    s3_instruction(c, 0x0044002fu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0044002f LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440032u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440032 MOVSD */
    s3_instruction(c, 0x00440033u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440033 MOVSD */
    s3_instruction(c, 0x00440034u, 1u, 0x52ull, 0x0ull);
    {   /* 00440034 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440035u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00440035 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00440038u, 3u, 0x875ffull, 0x0ull);
    {   /* 00440038 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044003bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044003b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044003du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044003d MOVSD */
    s3_instruction(c, 0x0044003eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044003e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044003fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0044003f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00440042u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440042 MOVSD */
    s3_instruction(c, 0x00440043u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00440043 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x440049u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440049u);
    s3_instruction(c, 0x00440049u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440049 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044004bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044005b; }  /* 0044004b JGE 0x44005b */
    s3_instruction(c, 0x0044004du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0044004d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440052u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00440052 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440055u, 1u, 0x50ull, 0x0ull);
    {   /* 00440055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440056u, 5u, 0x61fd97e8ull, 0x0ull);
    {   /* 00440056 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44005bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0044005bu);
L_0044005b: ;
    s3_instruction(c, 0x0044005bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0044005b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0044005eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044005e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0044005f: ;
    s3_instruction(c, 0x0044005fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0044005f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00440063u, 5u, 0xfffc28b5e8ull, 0x0ull);
    {   /* 00440063 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440068u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440068u);
    s3_instruction(c, 0x00440068u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440068 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044006au, 1u, 0x59ull, 0x0ull);
    {   /* 0044006a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044006bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440073; }  /* 0044006b JGE 0x440073 */
    s3_instruction(c, 0x0044006du, 1u, 0x50ull, 0x0ull);
    {   /* 0044006d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044006eu, 5u, 0x61fd71e8ull, 0x0ull);
    {   /* 0044006e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440073u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440073u);
L_00440073: ;
    s3_instruction(c, 0x00440073u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00440073 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440076u, 1u, 0x50ull, 0x0ull);
    {   /* 00440076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440077u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00440077 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0044007au, 5u, 0xfffc289ee8ull, 0x0ull);
    {   /* 0044007a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44007fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044007fu);
    s3_instruction(c, 0x0044007fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044007f CMP EAX,EBX */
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
    s3_instruction(c, 0x00440081u, 1u, 0x59ull, 0x0ull);
    {   /* 00440081 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440082u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044008a; }  /* 00440082 JGE 0x44008a */
    s3_instruction(c, 0x00440084u, 1u, 0x50ull, 0x0ull);
    {   /* 00440084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440085u, 5u, 0x61fd5ae8ull, 0x0ull);
    {   /* 00440085 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44008au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044008au);
L_0044008a: ;
    s3_instruction(c, 0x0044008au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0044008a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044008fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0044008f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440092u, 5u, 0xfffc2eeee8ull, 0x0ull);
    {   /* 00440092 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440097u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440097u);
    s3_instruction(c, 0x00440097u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00440097 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044009au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0044009a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0044009du, 2u, 0x36aull, 0x0ull);
    {   /* 0044009d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044009fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044009f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004400a0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004400a0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004400a3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004400a3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004400a7u, 5u, 0xfffc2effe8ull, 0x0ull);
    {   /* 004400a7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4400acu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004400acu);
    s3_instruction(c, 0x004400acu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004400ac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004400afu, 2u, 0xc33bull, 0x0ull);
    {   /* 004400af CMP EAX,EBX */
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
    s3_instruction(c, 0x004400b1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004400b1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004400b5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004400c4; }  /* 004400b5 JNE 0x4400c4 */
    s3_instruction(c, 0x004400b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004400b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004400bcu, 5u, 0x61fd23e8ull, 0x0ull);
    {   /* 004400bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4400c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004400c1u);
    s3_instruction(c, 0x004400c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004400c1 MOV EAX,dword ptr [EBP + -0x10] */
L_004400c4: ;
    s3_instruction(c, 0x004400c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004400c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004400c7u, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 004400c7 MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x004400cau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004400ca SUB ESP,0x10 */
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
    s3_instruction(c, 0x004400cdu, 3u, 0x10498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10u));  /* 004400cd MOV ECX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x004400d0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004400d0 MOV EDI,ESP */
    s3_instruction(c, 0x004400d2u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004400d2 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004400d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400d5 MOVSD */
    s3_instruction(c, 0x004400d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400d6 MOVSD */
    s3_instruction(c, 0x004400d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400d7 MOVSD */
    s3_instruction(c, 0x004400d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400d8 MOVSD */
    s3_instruction(c, 0x004400d9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004400d9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004400dcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004400dc MOV EDI,ESP */
    s3_instruction(c, 0x004400deu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004400de LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004400e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400e1 MOVSD */
    s3_instruction(c, 0x004400e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400e2 MOVSD */
    s3_instruction(c, 0x004400e3u, 1u, 0x52ull, 0x0ull);
    {   /* 004400e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004400e4u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004400e4 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x004400e7u, 3u, 0x875ffull, 0x0ull);
    {   /* 004400e7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004400eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004400ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004400ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400ec MOVSD */
    s3_instruction(c, 0x004400edu, 1u, 0x50ull, 0x0ull);
    {   /* 004400ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004400eeu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004400ee MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004400f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004400f1 MOVSD */
    s3_instruction(c, 0x004400f2u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004400f2 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4400f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004400f8u);
    s3_instruction(c, 0x004400f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004400f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004400fau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044010a; }  /* 004400fa JGE 0x44010a */
    s3_instruction(c, 0x004400fcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004400fc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440101u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00440101 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440104u, 1u, 0x50ull, 0x0ull);
    {   /* 00440104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440105u, 5u, 0x61fce8e8ull, 0x0ull);
    {   /* 00440105 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44010au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0044010au);
L_0044010a: ;
    s3_instruction(c, 0x0044010au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0044010a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044010du, 1u, 0x50ull, 0x0ull);
    {   /* 0044010d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044010eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0044010e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00440112u, 5u, 0xfffc2806e8ull, 0x0ull);
    {   /* 00440112 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440117u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440117u);
    s3_instruction(c, 0x00440117u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440117 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440119u, 1u, 0x59ull, 0x0ull);
    {   /* 00440119 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044011au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440122; }  /* 0044011a JGE 0x440122 */
    s3_instruction(c, 0x0044011cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044011c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044011du, 5u, 0x61fcc2e8ull, 0x0ull);
    {   /* 0044011d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440122u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440122u);
L_00440122: ;
    s3_instruction(c, 0x00440122u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00440122 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440125u, 1u, 0x50ull, 0x0ull);
    {   /* 00440125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440126u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00440126 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00440129u, 5u, 0xfffc27efe8ull, 0x0ull);
    {   /* 00440129 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44012eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044012eu);
    s3_instruction(c, 0x0044012eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044012e CMP EAX,EBX */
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
    s3_instruction(c, 0x00440130u, 1u, 0x59ull, 0x0ull);
    {   /* 00440130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440131u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440139; }  /* 00440131 JGE 0x440139 */
    s3_instruction(c, 0x00440133u, 1u, 0x50ull, 0x0ull);
    {   /* 00440133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440134u, 5u, 0x61fcabe8ull, 0x0ull);
    {   /* 00440134 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440139u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440139u);
L_00440139: ;
    s3_instruction(c, 0x00440139u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00440139 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044013cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0044013c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044013fu, 3u, 0x8462bull, 0x0ull);
    {   /* 0044013f SUB EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x00440142u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00440142 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00440145u, 3u, 0xc4e2bull, 0x0ull);
    {   /* 00440145 SUB ECX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x00440148u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440148 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044014au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0044014a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0044014du, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0044014d MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00440150u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044015e; }  /* 00440150 JNE 0x44015e */
    s3_instruction(c, 0x00440152u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00440152 CMP ECX,EBX */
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
    s3_instruction(c, 0x00440154u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044015e; }  /* 00440154 JNE 0x44015e */
    s3_instruction(c, 0x00440156u, 2u, 0x16aull, 0x0ull);
    {   /* 00440156 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440158u, 1u, 0x5bull, 0x0ull);
    {   /* 00440158 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00440159u, 5u, 0x951e9ull, 0x0ull);
    goto L_00440aaf;  /* 00440159 JMP 0x440aaf */
L_0044015e: ;
    s3_instruction(c, 0x0044015eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044015e MOV EDX,ECX */
    s3_instruction(c, 0x00440160u, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 00440160 IMUL EDX,ECX */
    s3_instruction(c, 0x00440163u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440163 MOV ECX,EAX */
    s3_instruction(c, 0x00440165u, 3u, 0xc8af0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 00440165 IMUL ECX,EAX */
    s3_instruction(c, 0x00440168u, 2u, 0xd103ull, 0x0ull);
    {   /* 00440168 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x0044016au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0044016a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0044016du, 1u, 0x51ull, 0x0ull);
    {   /* 0044016d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044016eu, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 0044016e FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440171u, 1u, 0x51ull, 0x0ull);
    {   /* 00440171 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440172u, 3u, 0x241cddull, 0x0ull);
    {   /* 00440172 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00440175u, 5u, 0x62215ae8ull, 0x0ull);
    {   /* 00440175 CALL 0xa622d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44017au);
        recomp_call(c, 0xa622d4u);
    }
    s3_verify_return(c, 0x0044017au);
    s3_instruction(c, 0x0044017au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0044017a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0044017du, 3u, 0xd45dddull, 0x0ull);
    {   /* 0044017d FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00440180u, 1u, 0x59ull, 0x0ull);
    {   /* 00440180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440181u, 1u, 0x59ull, 0x0ull);
    {   /* 00440181 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440182u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00440182 MOV EDI,0x80004003 */
    s3_instruction(c, 0x00440187u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044018f; }  /* 00440187 JNE 0x44018f */
    s3_instruction(c, 0x00440189u, 1u, 0x57ull, 0x0ull);
    {   /* 00440189 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044018au, 5u, 0x61fc55e8ull, 0x0ull);
    {   /* 0044018a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44018fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044018fu);
L_0044018f: ;
    s3_instruction(c, 0x0044018fu, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 0044018f FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00440192u, 1u, 0x51ull, 0x0ull);
    {   /* 00440192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440193u, 1u, 0x51ull, 0x0ull);
    {   /* 00440193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440194u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00440194 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440197u, 3u, 0xd475dcull, 0x0ull);
    {   /* 00440197 FDIV double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x0044019au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0044019a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0044019du, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 0044019d FCHS */
    s3_instruction(c, 0x0044019fu, 3u, 0x241cddull, 0x0ull);
    {   /* 0044019f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004401a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004401a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401a3u, 3u, 0xe045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe0u)));  /* 004401a3 FILD dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004401a6u, 1u, 0x51ull, 0x0ull);
    {   /* 004401a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401a7u, 3u, 0xd475dcull, 0x0ull);
    {   /* 004401a7 FDIV double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x004401aau, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 004401aa FCHS */
    s3_instruction(c, 0x004401acu, 3u, 0x241cddull, 0x0ull);
    {   /* 004401ac FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004401afu, 5u, 0x6220ece8ull, 0x0ull);
    {   /* 004401af CALL 0xa622a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4401b4u);
        recomp_call(c, 0xa622a0u);
    }
    s3_verify_return(c, 0x004401b4u);
    s3_instruction(c, 0x004401b4u, 6u, 0xaf12380ddcull, 0x0ull);
    {   /* 004401b4 FMUL double ptr [0xaf1238] */
        double v_ = rdf64(0xaf1238u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004401bau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004401ba MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004401bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004401bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004401bfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 004401bf ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x004401c2u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 004401c2 FLD ST0 */
    s3_instruction(c, 0x004401c4u, 3u, 0x241cddull, 0x0ull);
    {   /* 004401c4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004401c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004401c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401c8u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 004401c8 FSTP ST0 */
    s3_instruction(c, 0x004401cau, 6u, 0x8091ffull, 0x0ull);
    {   /* 004401ca CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4401d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004401d0u);
    s3_instruction(c, 0x004401d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004401d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004401d2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004401e2; }  /* 004401d2 JGE 0x4401e2 */
    s3_instruction(c, 0x004401d4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004401d4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401d9u, 3u, 0x875ffull, 0x0ull);
    {   /* 004401d9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004401dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401ddu, 5u, 0x61fc10e8ull, 0x0ull);
    {   /* 004401dd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4401e2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004401e2u);
L_004401e2: ;
    s3_instruction(c, 0x004401e2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004401e2 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004401e5u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004401e5 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004401e8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004401f0; }  /* 004401e8 JNE 0x4401f0 */
    s3_instruction(c, 0x004401eau, 1u, 0x57ull, 0x0ull);
    {   /* 004401ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004401ebu, 5u, 0x61fbf4e8ull, 0x0ull);
    {   /* 004401eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4401f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004401f0u);
L_004401f0: ;
    s3_instruction(c, 0x004401f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004401f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004401f3u, 5u, 0x9a2e8ull, 0x0ull);
    {   /* 004401f3 CALL 0x440b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4401f8u);
        recomp_call(c, 0x440b9au);
    }
    s3_verify_return(c, 0x004401f8u);
    s3_instruction(c, 0x004401f8u, 6u, 0xaf12301ddcull, 0x0ull);
    {   /* 004401f8 FCOMP double ptr [0xaf1230] */
        fcom(c, ST(c, 0), rdf64(0xaf1230u));
        fdrop(c);
    }
    s3_instruction(c, 0x004401feu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 004401fe FNSTSW AX */
    s3_instruction(c, 0x00440200u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00440200 SAHF */
    s3_instruction(c, 0x00440201u, 2u, 0x6e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00440271; }  /* 00440201 JBE 0x440271 */
    s3_instruction(c, 0x00440203u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00440203 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00440206u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044020e; }  /* 00440206 JNE 0x44020e */
    s3_instruction(c, 0x00440208u, 1u, 0x57ull, 0x0ull);
    {   /* 00440208 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440209u, 5u, 0x61fbd6e8ull, 0x0ull);
    {   /* 00440209 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44020eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044020eu);
L_0044020e: ;
    s3_instruction(c, 0x0044020eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0044020e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440211u, 5u, 0x984e8ull, 0x0ull);
    {   /* 00440211 CALL 0x440b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x440216u);
        recomp_call(c, 0x440b9au);
    }
    s3_verify_return(c, 0x00440216u);
    s3_instruction(c, 0x00440216u, 6u, 0xaf12281ddcull, 0x0ull);
    {   /* 00440216 FCOMP double ptr [0xaf1228] */
        fcom(c, ST(c, 0), rdf64(0xaf1228u));
        fdrop(c);
    }
    s3_instruction(c, 0x0044021cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0044021c FNSTSW AX */
    s3_instruction(c, 0x0044021eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 0044021e SAHF */
    s3_instruction(c, 0x0044021fu, 2u, 0x5073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00440271; }  /* 0044021f JAE 0x440271 */
    s3_instruction(c, 0x00440221u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00440221 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00440224u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440237; }  /* 00440224 JNE 0x440237 */
    s3_instruction(c, 0x00440226u, 1u, 0x57ull, 0x0ull);
    {   /* 00440226 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440227u, 5u, 0x61fbb8e8ull, 0x0ull);
    {   /* 00440227 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44022cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044022cu);
    s3_instruction(c, 0x0044022cu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0044022c CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0044022fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440237; }  /* 0044022f JNE 0x440237 */
    s3_instruction(c, 0x00440231u, 1u, 0x57ull, 0x0ull);
    {   /* 00440231 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440232u, 5u, 0x61fbade8ull, 0x0ull);
    {   /* 00440232 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440237u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440237u);
L_00440237: ;
    s3_instruction(c, 0x00440237u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00440237 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0044023au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044023a MOV EDI,ECX */
    s3_instruction(c, 0x0044023cu, 5u, 0x959e8ull, 0x0ull);
    {   /* 0044023c CALL 0x440b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x440241u);
        recomp_call(c, 0x440b9au);
    }
    s3_verify_return(c, 0x00440241u);
    s3_instruction(c, 0x00440241u, 6u, 0xaf122025dcull, 0x0ull);
    {   /* 00440241 FSUB double ptr [0xaf1220] */
        double v_ = rdf64(0xaf1220u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00440247u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00440247 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00440249u, 1u, 0x51ull, 0x0ull);
    {   /* 00440249 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044024au, 1u, 0x51ull, 0x0ull);
    {   /* 0044024a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044024bu, 3u, 0x241cddull, 0x0ull);
    {   /* 0044024b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0044024eu, 1u, 0x57ull, 0x0ull);
    {   /* 0044024e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044024fu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0044024f CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x440255u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440255u);
    s3_instruction(c, 0x00440255u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440255 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440257u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440265; }  /* 00440257 JGE 0x440265 */
    s3_instruction(c, 0x00440259u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00440259 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044025eu, 1u, 0x57ull, 0x0ull);
    {   /* 0044025e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044025fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044025f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440260u, 5u, 0x61fb8de8ull, 0x0ull);
    {   /* 00440260 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440265u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00440265u);
L_00440265: ;
    s3_instruction(c, 0x00440265u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00440265 MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x0044026cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0044026c MOV EDI,0x80004003 */
L_00440271: ;
    s3_instruction(c, 0x00440271u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00440271 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440276u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00440276 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00440279u, 5u, 0xfffc2d07e8ull, 0x0ull);
    {   /* 00440279 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44027eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0044027eu);
    s3_instruction(c, 0x0044027eu, 2u, 0x36aull, 0x0ull);
    {   /* 0044027e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440280u, 1u, 0x53ull, 0x0ull);
    {   /* 00440280 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440281u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00440281 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440284u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00440284 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00440288u, 5u, 0xfffc2d1ee8ull, 0x0ull);
    {   /* 00440288 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x44028du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0044028du);
    s3_instruction(c, 0x0044028du, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0044028d CMP dword ptr [0xbf14ec],EBX */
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
    s3_instruction(c, 0x00440293u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00440293 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00440297u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044029f; }  /* 00440297 JNE 0x44029f */
    s3_instruction(c, 0x00440299u, 1u, 0x57ull, 0x0ull);
    {   /* 00440299 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044029au, 5u, 0x61fb45e8ull, 0x0ull);
    {   /* 0044029a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44029fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044029fu);
L_0044029f: ;
    s3_instruction(c, 0x0044029fu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0044029f MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004402a5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004402a5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004402a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004402a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402a9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004402a9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004402acu, 1u, 0x50ull, 0x0ull);
    {   /* 004402ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402adu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 004402ad PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004402b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004402b3u, 1u, 0x53ull, 0x0ull);
    {   /* 004402b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b4u, 1u, 0x53ull, 0x0ull);
    {   /* 004402b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b5u, 1u, 0x53ull, 0x0ull);
    {   /* 004402b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b6u, 1u, 0x53ull, 0x0ull);
    {   /* 004402b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004402b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402b8u, 5u, 0xfffe69c1e8ull, 0x0ull);
    {   /* 004402b8 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4402bdu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004402bdu);
    s3_instruction(c, 0x004402bdu, 2u, 0x30ffull, 0x0ull);
    {   /* 004402bd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402bfu, 3u, 0x2cc683ull, 0x0ull);
    {   /* 004402bf ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x004402c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004402c2 MOV ECX,ESI */
    s3_instruction(c, 0x004402c4u, 5u, 0xfffe8449e8ull, 0x0ull);
    {   /* 004402c4 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4402c9u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004402c9u);
    s3_instruction(c, 0x004402c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004402c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004402ccu, 5u, 0xfffd53f4e8ull, 0x0ull);
    {   /* 004402cc CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4402d1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004402d1u);
    s3_instruction(c, 0x004402d1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004402d1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004402d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004402d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402d5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004402d5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004402d9u, 5u, 0xfffc263fe8ull, 0x0ull);
    {   /* 004402d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4402deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004402deu);
    s3_instruction(c, 0x004402deu, 2u, 0xc33bull, 0x0ull);
    {   /* 004402de CMP EAX,EBX */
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
    s3_instruction(c, 0x004402e0u, 1u, 0x59ull, 0x0ull);
    {   /* 004402e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004402e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004402e9; }  /* 004402e1 JGE 0x4402e9 */
    s3_instruction(c, 0x004402e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004402e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402e4u, 5u, 0x61fafbe8ull, 0x0ull);
    {   /* 004402e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4402e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004402e9u);
L_004402e9: ;
    s3_instruction(c, 0x004402e9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004402e9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004402ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004402ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402edu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004402ed MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004402f0u, 5u, 0xfffc2628e8ull, 0x0ull);
    {   /* 004402f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4402f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004402f5u);
    s3_instruction(c, 0x004402f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004402f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004402f7u, 1u, 0x59ull, 0x0ull);
    {   /* 004402f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004402f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440300; }  /* 004402f8 JGE 0x440300 */
    s3_instruction(c, 0x004402fau, 1u, 0x50ull, 0x0ull);
    {   /* 004402fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004402fbu, 5u, 0x61fae4e8ull, 0x0ull);
    {   /* 004402fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440300u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440300u);
L_00440300: ;
    s3_instruction(c, 0x00440300u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440300 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440302u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044030a; }  /* 00440302 JNE 0x44030a */
    s3_instruction(c, 0x00440304u, 1u, 0x57ull, 0x0ull);
    {   /* 00440304 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440305u, 5u, 0x61fadae8ull, 0x0ull);
    {   /* 00440305 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44030au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044030au);
L_0044030a: ;
    s3_instruction(c, 0x0044030au, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0044030a MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0044030cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0044030c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0044030eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0044030e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440310u, 1u, 0x57ull, 0x0ull);
    {   /* 00440310 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440311u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00440311 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x440317u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440317u);
    s3_instruction(c, 0x00440317u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440317 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440319u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440327; }  /* 00440319 JGE 0x440327 */
    s3_instruction(c, 0x0044031bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0044031b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440320u, 1u, 0x57ull, 0x0ull);
    {   /* 00440320 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440321u, 1u, 0x50ull, 0x0ull);
    {   /* 00440321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440322u, 5u, 0x61facbe8ull, 0x0ull);
    {   /* 00440322 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440327u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00440327u);
L_00440327: ;
    s3_instruction(c, 0x00440327u, 2u, 0x16aull, 0x0ull);
    {   /* 00440327 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440329u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00440329 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044032cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0044032c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044032fu, 5u, 0xfffd0cabe8ull, 0x0ull);
    {   /* 0044032f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x440334u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00440334u);
    s3_instruction(c, 0x00440334u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440334 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440336u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00440336 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0044033au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440346; }  /* 0044033a JNE 0x440346 */
    s3_instruction(c, 0x0044033cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044033c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440341u, 5u, 0x61fa9ee8ull, 0x0ull);
    {   /* 00440341 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440346u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440346u);
L_00440346: ;
    s3_instruction(c, 0x00440346u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00440346 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440349u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00440349 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0044034cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0044034c MOV EDI,ESP */
    s3_instruction(c, 0x0044034eu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 0044034e LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440351u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440351 MOVSD */
    s3_instruction(c, 0x00440352u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440352 MOVSD */
    s3_instruction(c, 0x00440353u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00440353 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00440356u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00440356 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00440358u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00440358 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044035au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044035a MOVSD */
    s3_instruction(c, 0x0044035bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044035b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044035cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0044035c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0044035fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044035f MOVSD */
    s3_instruction(c, 0x00440360u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00440360 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x440363u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440363u);
    s3_instruction(c, 0x00440363u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440363 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440365u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440375; }  /* 00440365 JGE 0x440375 */
    s3_instruction(c, 0x00440367u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00440367 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044036cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0044036c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044036fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044036f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440370u, 5u, 0x61fa7de8ull, 0x0ull);
    {   /* 00440370 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440375u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00440375u);
L_00440375: ;
    s3_instruction(c, 0x00440375u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00440375 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440378u, 1u, 0x50ull, 0x0ull);
    {   /* 00440378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440379u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00440379 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0044037cu, 5u, 0xfffc259ce8ull, 0x0ull);
    {   /* 0044037c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440381u);
    s3_instruction(c, 0x00440381u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440381 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440383u, 1u, 0x59ull, 0x0ull);
    {   /* 00440383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044038c; }  /* 00440384 JGE 0x44038c */
    s3_instruction(c, 0x00440386u, 1u, 0x50ull, 0x0ull);
    {   /* 00440386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440387u, 5u, 0x61fa58e8ull, 0x0ull);
    {   /* 00440387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44038cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044038cu);
L_0044038c: ;
    s3_instruction(c, 0x0044038cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0044038c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044038fu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0044038f MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00440392u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440392 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440394u, 6u, 0x32b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004406c5; }  /* 00440394 JE 0x4406c5 */
    s3_instruction(c, 0x0044039au, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0044039a MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044039du, 1u, 0x50ull, 0x0ull);
    {   /* 0044039d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044039eu, 1u, 0x51ull, 0x0ull);
    {   /* 0044039e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044039fu, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 0044039f LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004403a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004403a2 MOV ECX,ESP */
    s3_instruction(c, 0x004403a4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004403a4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004403a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004403a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004403a8u, 5u, 0xfffd41fee8ull, 0x0ull);
    {   /* 004403a8 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4403adu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x004403adu);
    s3_instruction(c, 0x004403adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004403ad MOV ECX,ESI */
    s3_instruction(c, 0x004403afu, 5u, 0x9f3e8ull, 0x0ull);
    {   /* 004403af CALL 0x440da7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4403b4u);
        CALL_FN(00440da7);
    }
    s3_verify_return(c, 0x004403b4u);
    s3_instruction(c, 0x004403b4u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 004403b4 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x004403b7u, 6u, 0x266840full, 0x0ull);
    if (c->eflags_zf) { goto L_00440623; }  /* 004403b7 JE 0x440623 */
    s3_instruction(c, 0x004403bdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004403bd MOV EAX,ESI */
    s3_instruction(c, 0x004403bfu, 3u, 0x2c5839ull, 0x0ull);
    {   /* 004403bf CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x004403c2u, 3u, 0x2c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2cu);  /* 004403c2 LEA ESI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x004403c5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004403d1; }  /* 004403c5 JNE 0x4403d1 */
    s3_instruction(c, 0x004403c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004403c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004403ccu, 5u, 0x61fa13e8ull, 0x0ull);
    {   /* 004403cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4403d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004403d1u);
L_004403d1: ;
    s3_instruction(c, 0x004403d1u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004403d1 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004403d3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004403d3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004403d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004403d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004403d7u, 5u, 0x878e8ull, 0x0ull);
    {   /* 004403d7 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4403dcu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004403dcu);
    s3_instruction(c, 0x004403dcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004403dc MOV EDI,EAX */
    s3_instruction(c, 0x004403deu, 2u, 0x1f39ull, 0x0ull);
    {   /* 004403de CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x004403e0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004403e0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004403e4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004403f0; }  /* 004403e4 JNE 0x4403f0 */
    s3_instruction(c, 0x004403e6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004403e6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004403ebu, 5u, 0x61f9f4e8ull, 0x0ull);
    {   /* 004403eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4403f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004403f0u);
L_004403f0: ;
    s3_instruction(c, 0x004403f0u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004403f0 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004403f2u, 5u, 0xfffe56f8e8ull, 0x0ull);
    {   /* 004403f2 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4403f7u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004403f7u);
    s3_instruction(c, 0x004403f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004403f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004403fau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004403fa MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004403fdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004403fd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00440400u, 5u, 0xfffd5299e8ull, 0x0ull);
    {   /* 00440400 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x440405u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00440405u);
    s3_instruction(c, 0x00440405u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440405 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440407u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440413; }  /* 00440407 JNE 0x440413 */
    s3_instruction(c, 0x00440409u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440409 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044040eu, 5u, 0x61f9d1e8ull, 0x0ull);
    {   /* 0044040e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440413u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440413u);
L_00440413: ;
    s3_instruction(c, 0x00440413u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00440413 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00440415u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00440415 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440418u, 1u, 0x50ull, 0x0ull);
    {   /* 00440418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440419u, 5u, 0x836e8ull, 0x0ull);
    {   /* 00440419 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x44041eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0044041eu);
    s3_instruction(c, 0x0044041eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0044041e MOV EDI,EAX */
    s3_instruction(c, 0x00440420u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00440420 CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x00440422u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00440422 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00440426u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440432; }  /* 00440426 JNE 0x440432 */
    s3_instruction(c, 0x00440428u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440428 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044042du, 5u, 0x61f9b2e8ull, 0x0ull);
    {   /* 0044042d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440432u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440432u);
L_00440432: ;
    s3_instruction(c, 0x00440432u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00440432 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00440434u, 5u, 0xfffe56dde8ull, 0x0ull);
    {   /* 00440434 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x440439u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00440439u);
    s3_instruction(c, 0x00440439u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00440439 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044043cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0044043c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0044043fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0044043f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00440442u, 5u, 0xfffd5257e8ull, 0x0ull);
    {   /* 00440442 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x440447u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00440447u);
    s3_instruction(c, 0x00440447u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00440447 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0044044cu, 1u, 0x57ull, 0x0ull);
    {   /* 0044044c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044044du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0044044d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440450u, 5u, 0xfffc2b30e8ull, 0x0ull);
    {   /* 00440450 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440455u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440455u);
    s3_instruction(c, 0x00440455u, 1u, 0x57ull, 0x0ull);
    {   /* 00440455 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440456u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00440456 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440459u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00440459 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0044045du, 5u, 0xfffc2b23e8ull, 0x0ull);
    {   /* 0044045d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440462u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440462u);
    s3_instruction(c, 0x00440462u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440462 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440464u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00440464 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00440468u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440474; }  /* 00440468 JNE 0x440474 */
    s3_instruction(c, 0x0044046au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044046a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044046fu, 5u, 0x61f970e8ull, 0x0ull);
    {   /* 0044046f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440474u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440474u);
L_00440474: ;
    s3_instruction(c, 0x00440474u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00440474 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00440476u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00440476 CMP EDI,EBX */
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
    s3_instruction(c, 0x00440478u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440484; }  /* 00440478 JNE 0x440484 */
    s3_instruction(c, 0x0044047au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044047a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044047fu, 5u, 0x61f960e8ull, 0x0ull);
    {   /* 0044047f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440484u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440484u);
L_00440484: ;
    s3_instruction(c, 0x00440484u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00440484 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00440486u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00440486 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00440489u, 1u, 0x50ull, 0x0ull);
    {   /* 00440489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044048au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044048a MOV ECX,ESI */
    s3_instruction(c, 0x0044048cu, 5u, 0x7c3e8ull, 0x0ull);
    {   /* 0044048c CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x440491u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00440491u);
    s3_instruction(c, 0x00440491u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00440491 MOV ESI,EAX */
    s3_instruction(c, 0x00440493u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440493 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440495u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00440495 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00440499u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004404a5; }  /* 00440499 JNE 0x4404a5 */
    s3_instruction(c, 0x0044049bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044049b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404a0u, 5u, 0x61f93fe8ull, 0x0ull);
    {   /* 004404a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4404a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004404a5u);
L_004404a5: ;
    s3_instruction(c, 0x004404a5u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004404a5 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004404a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004404a7 MOV ECX,EDI */
    s3_instruction(c, 0x004404a9u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 004404a9 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x004404acu, 5u, 0x74fe8ull, 0x0ull);
    {   /* 004404ac CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4404b1u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x004404b1u);
    s3_instruction(c, 0x004404b1u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004404b1 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004404b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004404b3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004404b6u, 3u, 0xe04503ull, 0x0ull);
    {   /* 004404b6 ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x004404b9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004404b9 MOV EDI,ESP */
    s3_instruction(c, 0x004404bbu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 004404bb LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004404beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404be MOVSD */
    s3_instruction(c, 0x004404bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404bf MOVSD */
    s3_instruction(c, 0x004404c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404c0 MOVSD */
    s3_instruction(c, 0x004404c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404c1 MOVSD */
    s3_instruction(c, 0x004404c2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004404c2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004404c5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004404c5 MOV EDI,ESP */
    s3_instruction(c, 0x004404c7u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004404c7 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404cau, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004404ca LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004404cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404cd MOVSD */
    s3_instruction(c, 0x004404ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404ce MOVSD */
    s3_instruction(c, 0x004404cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404cf MOVSD */
    s3_instruction(c, 0x004404d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004404d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 004404d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004404d4 MOVSD */
    s3_instruction(c, 0x004404d5u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004404d5 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4404dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004404dbu);
    s3_instruction(c, 0x004404dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 004404db CMP EAX,EBX */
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
    s3_instruction(c, 0x004404ddu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004404ed; }  /* 004404dd JGE 0x4404ed */
    s3_instruction(c, 0x004404dfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004404df PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 004404e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004404e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404e8u, 5u, 0x61f905e8ull, 0x0ull);
    {   /* 004404e8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4404edu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004404edu);
L_004404ed: ;
    s3_instruction(c, 0x004404edu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004404ed LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004404f0u, 5u, 0xfffd51a9e8ull, 0x0ull);
    {   /* 004404f0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4404f5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004404f5u);
    s3_instruction(c, 0x004404f5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004404f5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004404f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004404f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004404f9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004404f9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004404fdu, 5u, 0xfffc241be8ull, 0x0ull);
    {   /* 004404fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440502u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440502u);
    s3_instruction(c, 0x00440502u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440502 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440504u, 1u, 0x59ull, 0x0ull);
    {   /* 00440504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440505u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044050d; }  /* 00440505 JGE 0x44050d */
    s3_instruction(c, 0x00440507u, 1u, 0x50ull, 0x0ull);
    {   /* 00440507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440508u, 5u, 0x61f8d7e8ull, 0x0ull);
    {   /* 00440508 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44050du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044050du);
L_0044050d: ;
    s3_instruction(c, 0x0044050du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0044050d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440510u, 1u, 0x50ull, 0x0ull);
    {   /* 00440510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440511u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00440511 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00440514u, 5u, 0xfffc2404e8ull, 0x0ull);
    {   /* 00440514 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440519u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440519u);
    s3_instruction(c, 0x00440519u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440519 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044051bu, 1u, 0x59ull, 0x0ull);
    {   /* 0044051b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044051cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440524; }  /* 0044051c JGE 0x440524 */
    s3_instruction(c, 0x0044051eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044051e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044051fu, 5u, 0x61f8c0e8ull, 0x0ull);
    {   /* 0044051f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440524u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440524u);
L_00440524: ;
    s3_instruction(c, 0x00440524u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00440524 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00440529u, 1u, 0x56ull, 0x0ull);
    {   /* 00440529 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044052au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0044052a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044052du, 5u, 0xfffc2a53e8ull, 0x0ull);
    {   /* 0044052d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440532u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440532u);
    s3_instruction(c, 0x00440532u, 1u, 0x56ull, 0x0ull);
    {   /* 00440532 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440533u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440533 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440536u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00440536 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0044053au, 5u, 0xfffc2a46e8ull, 0x0ull);
    {   /* 0044053a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44053fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0044053fu);
    s3_instruction(c, 0x0044053fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0044053f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440542u, 3u, 0x2c5839ull, 0x0ull);
    {   /* 00440542 CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x00440545u, 3u, 0x2c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2cu);  /* 00440545 LEA ESI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00440548u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00440548 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0044054cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440558; }  /* 0044054c JNE 0x440558 */
    s3_instruction(c, 0x0044054eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044054e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440553u, 5u, 0x61f88ce8ull, 0x0ull);
    {   /* 00440553 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440558u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440558u);
L_00440558: ;
    s3_instruction(c, 0x00440558u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00440558 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044055au, 2u, 0xc33bull, 0x0ull);
    {   /* 0044055a CMP EAX,EBX */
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
    s3_instruction(c, 0x0044055cu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0044055c MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0044055fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044056b; }  /* 0044055f JNE 0x44056b */
    s3_instruction(c, 0x00440561u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440561 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440566u, 5u, 0x61f879e8ull, 0x0ull);
    {   /* 00440566 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44056bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044056bu);
L_0044056b: ;
    s3_instruction(c, 0x0044056bu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0044056b MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0044056du, 2u, 0xfb3bull, 0x0ull);
    {   /* 0044056d CMP EDI,EBX */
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
    s3_instruction(c, 0x0044056fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044057b; }  /* 0044056f JNE 0x44057b */
    s3_instruction(c, 0x00440571u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440571 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440576u, 5u, 0x61f869e8ull, 0x0ull);
    {   /* 00440576 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44057bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044057bu);
L_0044057b: ;
    s3_instruction(c, 0x0044057bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0044057b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0044057du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0044057d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00440580u, 1u, 0x50ull, 0x0ull);
    {   /* 00440580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440581u, 5u, 0xffff9845e8ull, 0x0ull);
    {   /* 00440581 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x440586u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00440586u);
    s3_instruction(c, 0x00440586u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00440586 MOV ESI,EAX */
    s3_instruction(c, 0x00440588u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440588 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0044058au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0044058a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0044058eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044059a; }  /* 0044058e JNE 0x44059a */
    s3_instruction(c, 0x00440590u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440590 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440595u, 5u, 0x61f84ae8ull, 0x0ull);
    {   /* 00440595 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44059au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044059au);
L_0044059a: ;
    s3_instruction(c, 0x0044059au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0044059a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0044059cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0044059c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0044059fu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0044059f MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x004405a2u, 5u, 0x683e8ull, 0x0ull);
    {   /* 004405a2 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x4405a7u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x004405a7u);
    s3_instruction(c, 0x004405a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004405a7 MOV ECX,EDI */
    s3_instruction(c, 0x004405a9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004405a9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004405acu, 5u, 0x64fe8ull, 0x0ull);
    {   /* 004405ac CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4405b1u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x004405b1u);
    s3_instruction(c, 0x004405b1u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004405b1 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004405b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004405b3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004405b6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004405b6 MOV EDI,ESP */
    s3_instruction(c, 0x004405b8u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004405b8 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004405bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405bb MOVSD */
    s3_instruction(c, 0x004405bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405bc MOVSD */
    s3_instruction(c, 0x004405bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405bd MOVSD */
    s3_instruction(c, 0x004405beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405be MOVSD */
    s3_instruction(c, 0x004405bfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004405bf SUB ESP,0x10 */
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
    s3_instruction(c, 0x004405c2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004405c2 MOV EDI,ESP */
    s3_instruction(c, 0x004405c4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004405c4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405c7u, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 004405c7 LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004405cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405ca MOVSD */
    s3_instruction(c, 0x004405cbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405cb MOVSD */
    s3_instruction(c, 0x004405ccu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004405cc NEG EAX */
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
    s3_instruction(c, 0x004405ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405ce MOVSD */
    s3_instruction(c, 0x004405cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004405cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 004405d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004405d3 MOVSD */
    s3_instruction(c, 0x004405d4u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004405d4 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4405dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004405dau);
    s3_instruction(c, 0x004405dau, 2u, 0xc33bull, 0x0ull);
    {   /* 004405da CMP EAX,EBX */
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
    s3_instruction(c, 0x004405dcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004405ec; }  /* 004405dc JGE 0x4405ec */
    s3_instruction(c, 0x004405deu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004405de PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405e3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004405e3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004405e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405e7u, 5u, 0x61f806e8ull, 0x0ull);
    {   /* 004405e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4405ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004405ecu);
L_004405ec: ;
    s3_instruction(c, 0x004405ecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004405ec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004405efu, 5u, 0xfffd50aae8ull, 0x0ull);
    {   /* 004405ef CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4405f4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004405f4u);
    s3_instruction(c, 0x004405f4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004405f4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004405f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004405f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004405f8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004405f8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004405fcu, 5u, 0xfffc231ce8ull, 0x0ull);
    {   /* 004405fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440601u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440601u);
    s3_instruction(c, 0x00440601u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440601 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440603u, 1u, 0x59ull, 0x0ull);
    {   /* 00440603 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440604u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044060c; }  /* 00440604 JGE 0x44060c */
    s3_instruction(c, 0x00440606u, 1u, 0x50ull, 0x0ull);
    {   /* 00440606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440607u, 5u, 0x61f7d8e8ull, 0x0ull);
    {   /* 00440607 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44060cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044060cu);
L_0044060c: ;
    s3_instruction(c, 0x0044060cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0044060c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044060fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044060f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440610u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00440610 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00440613u, 5u, 0xfffc2305e8ull, 0x0ull);
    {   /* 00440613 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440618u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440618u);
    s3_instruction(c, 0x00440618u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440618 CMP EAX,EBX */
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
    s3_instruction(c, 0x0044061au, 1u, 0x59ull, 0x0ull);
    {   /* 0044061a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044061bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440623; }  /* 0044061b JGE 0x440623 */
    s3_instruction(c, 0x0044061du, 1u, 0x50ull, 0x0ull);
    {   /* 0044061d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044061eu, 5u, 0x61f7c1e8ull, 0x0ull);
    {   /* 0044061e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440623u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440623u);
L_00440623: ;
    s3_instruction(c, 0x00440623u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00440623 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00440628u, 1u, 0x56ull, 0x0ull);
    {   /* 00440628 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440629u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00440629 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044062cu, 5u, 0xfffc2954e8ull, 0x0ull);
    {   /* 0044062c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440631u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00440631u);
    s3_instruction(c, 0x00440631u, 1u, 0x56ull, 0x0ull);
    {   /* 00440631 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440632u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440632 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440635u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00440635 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00440639u, 5u, 0xfffc2947e8ull, 0x0ull);
    {   /* 00440639 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44063eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0044063eu);
    s3_instruction(c, 0x0044063eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0044063e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440641u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00440641 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00440644u, 2u, 0x1839ull, 0x0ull);
    {   /* 00440644 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00440646u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00440646 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0044064au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440656; }  /* 0044064a JNE 0x440656 */
    s3_instruction(c, 0x0044064cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044064c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440651u, 5u, 0x61f78ee8ull, 0x0ull);
    {   /* 00440651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440656u);
L_00440656: ;
    s3_instruction(c, 0x00440656u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00440656 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00440659u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00440659 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044065cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0044065c MOV EDI,ESP */
    s3_instruction(c, 0x0044065eu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 0044065e LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440661u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440661 MOVSD */
    s3_instruction(c, 0x00440662u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440662 MOVSD */
    s3_instruction(c, 0x00440663u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440663 MOVSD */
    s3_instruction(c, 0x00440664u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440664 MOVSD */
    s3_instruction(c, 0x00440665u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00440665 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00440668u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00440668 MOV EDI,ESP */
    s3_instruction(c, 0x0044066au, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0044066a LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0044066du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044066d MOVSD */
    s3_instruction(c, 0x0044066eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044066e MOVSD */
    s3_instruction(c, 0x0044066fu, 3u, 0x2cc083ull, 0x0ull);
    {   /* 0044066f ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00440672u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00440672 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00440674u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00440674 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00440676u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00440676 MOVSD */
    s3_instruction(c, 0x00440677u, 2u, 0x206aull, 0x0ull);
    {   /* 00440677 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440679u, 1u, 0x50ull, 0x0ull);
    {   /* 00440679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044067au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0044067a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0044067du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044067d MOVSD */
    s3_instruction(c, 0x0044067eu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0044067e CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x440684u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440684u);
    s3_instruction(c, 0x00440684u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440684 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440686u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440696; }  /* 00440686 JGE 0x440696 */
    s3_instruction(c, 0x00440688u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00440688 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044068du, 3u, 0x875ffull, 0x0ull);
    {   /* 0044068d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440690u, 1u, 0x50ull, 0x0ull);
    {   /* 00440690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440691u, 5u, 0x61f75ce8ull, 0x0ull);
    {   /* 00440691 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440696u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00440696u);
L_00440696: ;
    s3_instruction(c, 0x00440696u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440696 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440699u, 1u, 0x50ull, 0x0ull);
    {   /* 00440699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044069au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0044069a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0044069eu, 5u, 0xfffc227ae8ull, 0x0ull);
    {   /* 0044069e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4406a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004406a3u);
    s3_instruction(c, 0x004406a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004406a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004406a5u, 1u, 0x59ull, 0x0ull);
    {   /* 004406a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004406a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004406ae; }  /* 004406a6 JGE 0x4406ae */
    s3_instruction(c, 0x004406a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004406a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004406a9u, 5u, 0x61f736e8ull, 0x0ull);
    {   /* 004406a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4406aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004406aeu);
L_004406ae: ;
    s3_instruction(c, 0x004406aeu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004406ae LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004406b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004406b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004406b2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004406b2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004406b5u, 5u, 0xfffc2263e8ull, 0x0ull);
    {   /* 004406b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4406bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004406bau);
    s3_instruction(c, 0x004406bau, 2u, 0xc33bull, 0x0ull);
    {   /* 004406ba CMP EAX,EBX */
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
    s3_instruction(c, 0x004406bcu, 1u, 0x59ull, 0x0ull);
    {   /* 004406bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004406bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004406c5; }  /* 004406bd JGE 0x4406c5 */
    s3_instruction(c, 0x004406bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004406bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004406c0u, 5u, 0x61f71fe8ull, 0x0ull);
    {   /* 004406c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4406c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004406c5u);
L_004406c5: ;
    s3_instruction(c, 0x004406c5u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004406c5 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004406c8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004406c8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004406cbu, 3u, 0x20708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x20u);  /* 004406cb LEA ESI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x004406ceu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004406ce MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004406d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004406d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004406d2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004406d2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004406d6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004406e5; }  /* 004406d6 JE 0x4406e5 */
    s3_instruction(c, 0x004406d8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004406d8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004406dau, 2u, 0xc33bull, 0x0ull);
    {   /* 004406da CMP EAX,EBX */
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
    s3_instruction(c, 0x004406dcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004406e5; }  /* 004406dc JE 0x4406e5 */
    s3_instruction(c, 0x004406deu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004406de MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004406e1u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004406e1 SHR EAX,0x1 */
    s3_instruction(c, 0x004406e3u, 2u, 0x2ebull, 0x0ull);
    goto L_004406e7;  /* 004406e3 JMP 0x4406e7 */
L_004406e5: ;
    s3_instruction(c, 0x004406e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004406e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004406e7: ;
    s3_instruction(c, 0x004406e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004406e7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004406e9u, 6u, 0x30b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004409fa; }  /* 004406e9 JE 0x4409fa */
    s3_instruction(c, 0x004406efu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004406ef MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004406f4u, 1u, 0x57ull, 0x0ull);
    {   /* 004406f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004406f5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004406f5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004406f8u, 5u, 0xfffc2888e8ull, 0x0ull);
    {   /* 004406f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4406fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004406fdu);
    s3_instruction(c, 0x004406fdu, 1u, 0x57ull, 0x0ull);
    {   /* 004406fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004406feu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004406fe LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440701u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00440701 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00440705u, 5u, 0xfffc287be8ull, 0x0ull);
    {   /* 00440705 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44070au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0044070au);
    s3_instruction(c, 0x0044070au, 1u, 0x53ull, 0x0ull);
    {   /* 0044070a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044070bu, 1u, 0x53ull, 0x0ull);
    {   /* 0044070b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044070cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0044070c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044070fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044070f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440710u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440710 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440713u, 1u, 0x50ull, 0x0ull);
    {   /* 00440713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440714u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00440714 MOV ECX,ESI */
    s3_instruction(c, 0x00440716u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00440716 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0044071au, 5u, 0xfffcac00e8ull, 0x0ull);
    {   /* 0044071a CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x44071fu);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x0044071fu);
    s3_instruction(c, 0x0044071fu, 1u, 0x51ull, 0x0ull);
    {   /* 0044071f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440720u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00440720 MOV ECX,ESP */
    s3_instruction(c, 0x00440722u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00440722 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00440725u, 1u, 0x50ull, 0x0ull);
    {   /* 00440725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440726u, 5u, 0xfffc2c57e8ull, 0x0ull);
    {   /* 00440726 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x44072bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0044072bu);
    s3_instruction(c, 0x0044072bu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0044072b LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0044072eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044072e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044072fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0044072f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00440733u, 5u, 0xfffc5d3ae8ull, 0x0ull);
    {   /* 00440733 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x440738u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00440738u);
    s3_instruction(c, 0x00440738u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440738 MOV ECX,EAX */
    s3_instruction(c, 0x0044073au, 5u, 0xfffc1f41e8ull, 0x0ull);
    {   /* 0044073a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x44073fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0044073fu);
    s3_instruction(c, 0x0044073fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044073f MOV ECX,EAX */
    s3_instruction(c, 0x00440741u, 5u, 0xfffc334de8ull, 0x0ull);
    {   /* 00440741 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x440746u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00440746u);
    s3_instruction(c, 0x00440746u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440746 MOV ECX,EAX */
    s3_instruction(c, 0x00440748u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00440748 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0044074cu, 5u, 0xfffc2b61e8ull, 0x0ull);
    {   /* 0044074c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440751u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00440751u);
    s3_instruction(c, 0x00440751u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00440751 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00440754u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00440754 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440757u, 1u, 0x50ull, 0x0ull);
    {   /* 00440757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440758u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00440758 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0044075bu, 5u, 0xfffc4b4de8ull, 0x0ull);
    {   /* 0044075b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x440760u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00440760u);
    s3_instruction(c, 0x00440760u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440760 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440762u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440771; }  /* 00440762 JGE 0x440771 */
    s3_instruction(c, 0x00440764u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00440764 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00440769u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440771; }  /* 00440769 JE 0x440771 */
    s3_instruction(c, 0x0044076bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044076b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044076cu, 5u, 0x61f673e8ull, 0x0ull);
    {   /* 0044076c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440771u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440771u);
L_00440771: ;
    s3_instruction(c, 0x00440771u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00440771 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440774u, 1u, 0x50ull, 0x0ull);
    {   /* 00440774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440775u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00440775 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00440779u, 5u, 0xfffc219fe8ull, 0x0ull);
    {   /* 00440779 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44077eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044077eu);
    s3_instruction(c, 0x0044077eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044077e CMP EAX,EBX */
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
    s3_instruction(c, 0x00440780u, 1u, 0x59ull, 0x0ull);
    {   /* 00440780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440781u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440789; }  /* 00440781 JGE 0x440789 */
    s3_instruction(c, 0x00440783u, 1u, 0x50ull, 0x0ull);
    {   /* 00440783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440784u, 5u, 0x61f65be8ull, 0x0ull);
    {   /* 00440784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440789u);
L_00440789: ;
    s3_instruction(c, 0x00440789u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440789 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0044078cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044078c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044078du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0044078d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00440791u, 5u, 0xfffc2187e8ull, 0x0ull);
    {   /* 00440791 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440796u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440796u);
    s3_instruction(c, 0x00440796u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440796 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440798u, 1u, 0x59ull, 0x0ull);
    {   /* 00440798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440799u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004407a1; }  /* 00440799 JGE 0x4407a1 */
    s3_instruction(c, 0x0044079bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044079b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044079cu, 5u, 0x61f643e8ull, 0x0ull);
    {   /* 0044079c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4407a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004407a1u);
L_004407a1: ;
    s3_instruction(c, 0x004407a1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004407a1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004407a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004407a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407a5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004407a5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004407a9u, 5u, 0xfffc216fe8ull, 0x0ull);
    {   /* 004407a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4407aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004407aeu);
    s3_instruction(c, 0x004407aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 004407ae CMP EAX,EBX */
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
    s3_instruction(c, 0x004407b0u, 1u, 0x59ull, 0x0ull);
    {   /* 004407b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004407b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004407b9; }  /* 004407b1 JGE 0x4407b9 */
    s3_instruction(c, 0x004407b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004407b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407b4u, 5u, 0x61f62be8ull, 0x0ull);
    {   /* 004407b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4407b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004407b9u);
L_004407b9: ;
    s3_instruction(c, 0x004407b9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004407b9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004407bcu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004407bc CMP ECX,EBX */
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
    s3_instruction(c, 0x004407beu, 6u, 0x2e3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00440aa7; }  /* 004407be JE 0x440aa7 */
    s3_instruction(c, 0x004407c4u, 5u, 0xfffc9726e8ull, 0x0ull);
    {   /* 004407c4 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x4407c9u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x004407c9u);
    s3_instruction(c, 0x004407c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004407c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004407cbu, 6u, 0x2d6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00440aa7; }  /* 004407cb JE 0x440aa7 */
    s3_instruction(c, 0x004407d1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 004407d1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004407d4u, 1u, 0x53ull, 0x0ull);
    {   /* 004407d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407d5u, 5u, 0xff68ull, 0x0ull);
    {   /* 004407d5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407dau, 2u, 0x16aull, 0x0ull);
    {   /* 004407da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407dcu, 1u, 0x51ull, 0x0ull);
    {   /* 004407dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407ddu, 3u, 0x2c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2cu);  /* 004407dd LEA EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004407e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004407e0 MOV ECX,ESP */
    s3_instruction(c, 0x004407e2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004407e2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004407e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004407e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407e6u, 5u, 0xfffd3dc0e8ull, 0x0ull);
    {   /* 004407e6 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4407ebu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x004407ebu);
    s3_instruction(c, 0x004407ebu, 1u, 0x53ull, 0x0ull);
    {   /* 004407eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407ecu, 1u, 0x53ull, 0x0ull);
    {   /* 004407ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407edu, 1u, 0x51ull, 0x0ull);
    {   /* 004407ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407eeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004407ee LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004407f1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004407f1 MOV ECX,ESP */
    s3_instruction(c, 0x004407f3u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004407f3 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004407f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004407f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407f7u, 5u, 0x46fee8ull, 0x0ull);
    {   /* 004407f7 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x4407fcu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x004407fcu);
    s3_instruction(c, 0x004407fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004407fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407fdu, 1u, 0x51ull, 0x0ull);
    {   /* 004407fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004407feu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004407fe LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00440801u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00440801 MOV ECX,ESP */
    s3_instruction(c, 0x00440803u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00440803 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00440806u, 1u, 0x50ull, 0x0ull);
    {   /* 00440806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440807u, 5u, 0xfffe79b6e8ull, 0x0ull);
    {   /* 00440807 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44080cu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0044080cu);
    s3_instruction(c, 0x0044080cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0044080c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044080fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044080f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440810u, 5u, 0xffffe229e8ull, 0x0ull);
    {   /* 00440810 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x440815u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00440815u);
    s3_instruction(c, 0x00440815u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00440815 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00440818u, 2u, 0x30ffull, 0x0ull);
    {   /* 00440818 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044081au, 3u, 0x30c683ull, 0x0ull);
    {   /* 0044081a ADD ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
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
    s3_instruction(c, 0x0044081du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044081d MOV ECX,ESI */
    s3_instruction(c, 0x0044081fu, 5u, 0xfffe7eeee8ull, 0x0ull);
    {   /* 0044081f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x440824u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00440824u);
    s3_instruction(c, 0x00440824u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00440824 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440827u, 5u, 0xfffd4e99e8ull, 0x0ull);
    {   /* 00440827 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44082cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0044082cu);
    s3_instruction(c, 0x0044082cu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0044082c CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0044082fu, 6u, 0x1c5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004409fa; }  /* 0044082f JE 0x4409fa */
    s3_instruction(c, 0x00440835u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00440835 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00440837u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440843; }  /* 00440837 JNE 0x440843 */
    s3_instruction(c, 0x00440839u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440839 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044083eu, 5u, 0x61f5a1e8ull, 0x0ull);
    {   /* 0044083e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440843u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440843u);
L_00440843: ;
    s3_instruction(c, 0x00440843u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00440843 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00440845u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00440845 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00440848u, 1u, 0x50ull, 0x0ull);
    {   /* 00440848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440849u, 5u, 0x406e8ull, 0x0ull);
    {   /* 00440849 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x44084eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0044084eu);
    s3_instruction(c, 0x0044084eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0044084e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00440851u, 2u, 0x1839ull, 0x0ull);
    {   /* 00440851 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00440853u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00440853 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00440857u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00440863; }  /* 00440857 JNE 0x440863 */
    s3_instruction(c, 0x00440859u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440859 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044085eu, 5u, 0x61f581e8ull, 0x0ull);
    {   /* 0044085e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440863u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440863u);
L_00440863: ;
    s3_instruction(c, 0x00440863u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00440863 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440866u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00440866 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00440868u, 5u, 0xfffe5282e8ull, 0x0ull);
    {   /* 00440868 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x44086du);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x0044086du);
    s3_instruction(c, 0x0044086du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0044086d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00440870u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00440870 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00440873u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440873 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00440877u, 5u, 0xfffd4e22e8ull, 0x0ull);
    {   /* 00440877 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x44087cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0044087cu);
    s3_instruction(c, 0x0044087cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0044087c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0044087eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044088a; }  /* 0044087e JNE 0x44088a */
    s3_instruction(c, 0x00440880u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00440880 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440885u, 5u, 0x61f55ae8ull, 0x0ull);
    {   /* 00440885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044088au);
L_0044088a: ;
    s3_instruction(c, 0x0044088au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0044088a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0044088cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0044088c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0044088fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044088f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440890u, 5u, 0x3bfe8ull, 0x0ull);
    {   /* 00440890 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x440895u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00440895u);
    s3_instruction(c, 0x00440895u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00440895 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00440898u, 2u, 0x1839ull, 0x0ull);
    {   /* 00440898 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0044089au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0044089a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0044089eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004408aa; }  /* 0044089e JNE 0x4408aa */
    s3_instruction(c, 0x004408a0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004408a0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408a5u, 5u, 0x61f53ae8ull, 0x0ull);
    {   /* 004408a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4408aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004408aau);
L_004408aa: ;
    s3_instruction(c, 0x004408aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004408aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004408adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004408ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004408afu, 5u, 0xfffe5262e8ull, 0x0ull);
    {   /* 004408af CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4408b4u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004408b4u);
    s3_instruction(c, 0x004408b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004408b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004408b7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004408b7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004408bau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004408ba MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004408beu, 5u, 0xfffd4ddbe8ull, 0x0ull);
    {   /* 004408be CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4408c3u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004408c3u);
    s3_instruction(c, 0x004408c3u, 1u, 0x57ull, 0x0ull);
    {   /* 004408c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408c4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004408c4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004408c7u, 5u, 0xfffc26b9e8ull, 0x0ull);
    {   /* 004408c7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4408ccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004408ccu);
    s3_instruction(c, 0x004408ccu, 1u, 0x57ull, 0x0ull);
    {   /* 004408cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408cdu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004408cd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004408d0u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004408d0 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004408d4u, 5u, 0xfffc26ace8ull, 0x0ull);
    {   /* 004408d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4408d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004408d9u);
    s3_instruction(c, 0x004408d9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004408d9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004408dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004408dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004408dd MOV ECX,ESI */
    s3_instruction(c, 0x004408dfu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004408df MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004408e3u, 5u, 0xfffe7913e8ull, 0x0ull);
    {   /* 004408e3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4408e8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004408e8u);
    s3_instruction(c, 0x004408e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004408e8 MOV ECX,EAX */
    s3_instruction(c, 0x004408eau, 5u, 0x365e8ull, 0x0ull);
    {   /* 004408ea CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4408efu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004408efu);
    s3_instruction(c, 0x004408efu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004408ef MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004408f2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004408f2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004408f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004408f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408f6u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004408f6 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004408f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004408f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408fau, 3u, 0x875ffull, 0x0ull);
    {   /* 004408fa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004408fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004408fd MOV ECX,ESI */
    s3_instruction(c, 0x004408ffu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004408ff MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00440903u, 5u, 0xfffe78f3e8ull, 0x0ull);
    {   /* 00440903 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x440908u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00440908u);
    s3_instruction(c, 0x00440908u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440908 MOV ECX,EAX */
    s3_instruction(c, 0x0044090au, 5u, 0x2f1e8ull, 0x0ull);
    {   /* 0044090a CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x44090fu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x0044090fu);
    s3_instruction(c, 0x0044090fu, 3u, 0xdc4503ull, 0x0ull);
    {   /* 0044090f ADD EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x00440912u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00440912 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00440915u, 1u, 0x50ull, 0x0ull);
    {   /* 00440915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440916u, 5u, 0xffff22dfe8ull, 0x0ull);
    {   /* 00440916 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x44091bu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0044091bu);
    s3_instruction(c, 0x0044091bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044091b MOV ECX,EAX */
    s3_instruction(c, 0x0044091du, 5u, 0xffff230be8ull, 0x0ull);
    {   /* 0044091d CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x440922u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00440922u);
    s3_instruction(c, 0x00440922u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00440922 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00440925u, 5u, 0xfffd4d74e8ull, 0x0ull);
    {   /* 00440925 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x44092au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0044092au);
    s3_instruction(c, 0x0044092au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0044092a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0044092du, 1u, 0x50ull, 0x0ull);
    {   /* 0044092d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044092eu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0044092e MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00440932u, 5u, 0xfffc1fe6e8ull, 0x0ull);
    {   /* 00440932 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440937u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440937u);
    s3_instruction(c, 0x00440937u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440937 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440939u, 1u, 0x59ull, 0x0ull);
    {   /* 00440939 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044093au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440942; }  /* 0044093a JGE 0x440942 */
    s3_instruction(c, 0x0044093cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044093c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044093du, 5u, 0x61f4a2e8ull, 0x0ull);
    {   /* 0044093d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440942u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440942u);
L_00440942: ;
    s3_instruction(c, 0x00440942u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00440942 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00440945u, 1u, 0x50ull, 0x0ull);
    {   /* 00440945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440946u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440946 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0044094au, 5u, 0xfffc1fcee8ull, 0x0ull);
    {   /* 0044094a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44094fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044094fu);
    s3_instruction(c, 0x0044094fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0044094f CMP EAX,EBX */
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
    s3_instruction(c, 0x00440951u, 1u, 0x59ull, 0x0ull);
    {   /* 00440951 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440952u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044095a; }  /* 00440952 JGE 0x44095a */
    s3_instruction(c, 0x00440954u, 1u, 0x50ull, 0x0ull);
    {   /* 00440954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440955u, 5u, 0x61f48ae8ull, 0x0ull);
    {   /* 00440955 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44095au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044095au);
L_0044095a: ;
    s3_instruction(c, 0x0044095au, 1u, 0x57ull, 0x0ull);
    {   /* 0044095a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044095bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0044095b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044095eu, 5u, 0xfffe6222e8ull, 0x0ull);
    {   /* 0044095e CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440963u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00440963u);
    s3_instruction(c, 0x00440963u, 1u, 0x57ull, 0x0ull);
    {   /* 00440963 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440964u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440964 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440967u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00440967 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0044096bu, 5u, 0xfffe6215e8ull, 0x0ull);
    {   /* 0044096b CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x440970u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00440970u);
    s3_instruction(c, 0x00440970u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00440970 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00440973u, 1u, 0x50ull, 0x0ull);
    {   /* 00440973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440974u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00440974 MOV ECX,ESI */
    s3_instruction(c, 0x00440976u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00440976 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0044097au, 5u, 0xfffe787ce8ull, 0x0ull);
    {   /* 0044097a CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x44097fu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0044097fu);
    s3_instruction(c, 0x0044097fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044097f MOV ECX,EAX */
    s3_instruction(c, 0x00440981u, 5u, 0xffff9445e8ull, 0x0ull);
    {   /* 00440981 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x440986u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00440986u);
    s3_instruction(c, 0x00440986u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00440986 MOV EDI,EAX */
    s3_instruction(c, 0x00440988u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00440988 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0044098bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044098b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044098cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0044098c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0044098fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044098f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440990u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00440990 MOV ECX,ESI */
    s3_instruction(c, 0x00440992u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00440992 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00440996u, 5u, 0xfffe7860e8ull, 0x0ull);
    {   /* 00440996 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x44099bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0044099bu);
    s3_instruction(c, 0x0044099bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044099b MOV ECX,EAX */
    s3_instruction(c, 0x0044099du, 5u, 0x288e8ull, 0x0ull);
    {   /* 0044099d CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x4409a2u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x004409a2u);
    s3_instruction(c, 0x004409a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004409a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004409a3 MOV ECX,ESI */
    s3_instruction(c, 0x004409a5u, 5u, 0xfffe7851e8ull, 0x0ull);
    {   /* 004409a5 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4409aau);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004409aau);
    s3_instruction(c, 0x004409aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004409aa MOV ECX,EAX */
    s3_instruction(c, 0x004409acu, 5u, 0x24fe8ull, 0x0ull);
    {   /* 004409ac CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4409b1u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x004409b1u);
    s3_instruction(c, 0x004409b1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004409b1 NEG EAX */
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
    s3_instruction(c, 0x004409b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004409b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004409b4 MOV ECX,EDI */
    s3_instruction(c, 0x004409b6u, 5u, 0xffff223fe8ull, 0x0ull);
    {   /* 004409b6 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4409bbu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004409bbu);
    s3_instruction(c, 0x004409bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004409bb MOV ECX,EAX */
    s3_instruction(c, 0x004409bdu, 5u, 0xffff226be8ull, 0x0ull);
    {   /* 004409bd CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4409c2u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004409c2u);
    s3_instruction(c, 0x004409c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004409c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004409c5u, 5u, 0xfffd4cd4e8ull, 0x0ull);
    {   /* 004409c5 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4409cau);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004409cau);
    s3_instruction(c, 0x004409cau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004409ca LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004409cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004409cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409ceu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004409ce MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004409d2u, 5u, 0xfffc1f46e8ull, 0x0ull);
    {   /* 004409d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4409d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004409d7u);
    s3_instruction(c, 0x004409d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004409d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004409d9u, 1u, 0x59ull, 0x0ull);
    {   /* 004409d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004409dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004409e2; }  /* 004409da JGE 0x4409e2 */
    s3_instruction(c, 0x004409dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004409dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409ddu, 5u, 0x61f402e8ull, 0x0ull);
    {   /* 004409dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4409e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004409e2u);
L_004409e2: ;
    s3_instruction(c, 0x004409e2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004409e2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004409e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004409e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409e6u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004409e6 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004409eau, 5u, 0xfffc1f2ee8ull, 0x0ull);
    {   /* 004409ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4409efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004409efu);
    s3_instruction(c, 0x004409efu, 2u, 0xc33bull, 0x0ull);
    {   /* 004409ef CMP EAX,EBX */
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
    s3_instruction(c, 0x004409f1u, 1u, 0x59ull, 0x0ull);
    {   /* 004409f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004409f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004409fa; }  /* 004409f2 JGE 0x4409fa */
    s3_instruction(c, 0x004409f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004409f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409f5u, 5u, 0x61f3eae8ull, 0x0ull);
    {   /* 004409f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4409fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004409fau);
L_004409fa: ;
    s3_instruction(c, 0x004409fau, 1u, 0x53ull, 0x0ull);
    {   /* 004409fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004409fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004409fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004409feu, 5u, 0xfffd3b1be8ull, 0x0ull);
    {   /* 004409fe CALL 0x41451e */
        c->r[4] -= 4; wr32(c->r[4], 0x440a03u);
        recomp_call(c, 0x41451eu);
    }
    s3_verify_return(c, 0x00440a03u);
    s3_instruction(c, 0x00440a03u, 2u, 0xc084ull, 0x0ull);
    {   /* 00440a03 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440a05u, 6u, 0xf4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00440aff; }  /* 00440a05 JNE 0x440aff */
    s3_instruction(c, 0x00440a0bu, 1u, 0x53ull, 0x0ull);
    {   /* 00440a0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a0cu, 1u, 0x51ull, 0x0ull);
    {   /* 00440a0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a0du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00440a0d MOV EAX,ESP */
    s3_instruction(c, 0x00440a0fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00440a0f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00440a12u, 5u, 0xaf268ull, 0x0ull);
    {   /* 00440a12 PUSH 0xaf2 */
        uint32_t v_ = 0xaf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a17u, 1u, 0x50ull, 0x0ull);
    {   /* 00440a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a18u, 5u, 0x35dde8e8ull, 0x0ull);
    {   /* 00440a18 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a1du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00440a1du);
    s3_instruction(c, 0x00440a1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440a1d MOV ECX,EAX */
    s3_instruction(c, 0x00440a1fu, 5u, 0xfffc586ee8ull, 0x0ull);
    {   /* 00440a1f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a24u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00440a24u);
    s3_instruction(c, 0x00440a24u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00440a24 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440a27u, 1u, 0x50ull, 0x0ull);
    {   /* 00440a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00440a28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00440a2bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440a2b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00440a2fu, 5u, 0xfffc1c07e8ull, 0x0ull);
    {   /* 00440a2f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x440a34u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00440a34u);
    s3_instruction(c, 0x00440a34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440a34 MOV ECX,EAX */
    s3_instruction(c, 0x00440a36u, 5u, 0xfffc2efae8ull, 0x0ull);
    {   /* 00440a36 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a3bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00440a3bu);
    s3_instruction(c, 0x00440a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00440a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a3cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00440a3c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00440a40u, 5u, 0xfffd42fbe8ull, 0x0ull);
    {   /* 00440a40 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a45u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00440a45u);
    s3_instruction(c, 0x00440a45u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00440a45 MOV ESI,EAX */
    s3_instruction(c, 0x00440a47u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00440a47 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00440a4au, 2u, 0xf33bull, 0x0ull);
    {   /* 00440a4a CMP ESI,EBX */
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
    s3_instruction(c, 0x00440a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00440a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a4du, 4u, 0xb45950full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00440a4d SETNE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x00440a51u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440a51 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00440a55u, 5u, 0xfffc1ec3e8ull, 0x0ull);
    {   /* 00440a55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440a5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440a5au);
    s3_instruction(c, 0x00440a5au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00440a5a ADD ESP,0xc */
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
    s3_instruction(c, 0x00440a5du, 2u, 0xc33bull, 0x0ull);
    {   /* 00440a5d CMP EAX,EBX */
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
    s3_instruction(c, 0x00440a5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440a67; }  /* 00440a5f JGE 0x440a67 */
    s3_instruction(c, 0x00440a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00440a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a62u, 5u, 0x61f37de8ull, 0x0ull);
    {   /* 00440a62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440a67u);
L_00440a67: ;
    s3_instruction(c, 0x00440a67u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 00440a67 CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x00440a6au, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00440aff; }  /* 00440a6a JE 0x440aff */
    s3_instruction(c, 0x00440a70u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00440a70 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00440a73u, 2u, 0x36aull, 0x0ull);
    {   /* 00440a73 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a75u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440abe; }  /* 00440a75 JE 0x440abe */
    s3_instruction(c, 0x00440a77u, 1u, 0x56ull, 0x0ull);
    {   /* 00440a77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a78u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440a78 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440a7bu, 5u, 0xfffe4111e8ull, 0x0ull);
    {   /* 00440a7b CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a80u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00440a80u);
    s3_instruction(c, 0x00440a80u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00440a80 FLDZ */
    s3_instruction(c, 0x00440a82u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440a82 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00440a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a86u, 1u, 0x51ull, 0x0ull);
    {   /* 00440a86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a87u, 1u, 0x51ull, 0x0ull);
    {   /* 00440a87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440a88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440a88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440a8bu, 3u, 0x241cddull, 0x0ull);
    {   /* 00440a8b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00440a8eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00440a8e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00440a92u, 5u, 0xffff2163e8ull, 0x0ull);
    {   /* 00440a92 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x440a97u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00440a97u);
    s3_instruction(c, 0x00440a97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440a97 MOV ECX,EAX */
    s3_instruction(c, 0x00440a99u, 5u, 0x124e8ull, 0x0ull);
    {   /* 00440a99 CALL 0x440bc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440a9eu);
        recomp_call(c, 0x440bc2u);
    }
    s3_verify_return(c, 0x00440a9eu);
    s3_instruction(c, 0x00440a9eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440a9e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00440aa2u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440aa2 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440aa5u, 2u, 0x47ebull, 0x0ull);
    goto L_00440aee;  /* 00440aa5 JMP 0x440aee */
L_00440aa7: ;
    s3_instruction(c, 0x00440aa7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00440aa7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00440aaau, 5u, 0xfffc1d3ae8ull, 0x0ull);
    {   /* 00440aaa CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x440aafu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00440aafu);
L_00440aaf: ;
    s3_instruction(c, 0x00440aafu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440aaf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440ab2u, 5u, 0xfffd4be7e8ull, 0x0ull);
    {   /* 00440ab2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x440ab7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00440ab7u);
    s3_instruction(c, 0x00440ab7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00440ab7 MOV EAX,EBX */
    s3_instruction(c, 0x00440ab9u, 5u, 0xcbe9ull, 0x0ull);
    goto L_00440b89;  /* 00440ab9 JMP 0x440b89 */
L_00440abe: ;
    s3_instruction(c, 0x00440abeu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00440abe NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440ac0u, 1u, 0x56ull, 0x0ull);
    {   /* 00440ac0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ac1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00440ac1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440ac4u, 5u, 0xfffe40c8e8ull, 0x0ull);
    {   /* 00440ac4 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ac9u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00440ac9u);
    s3_instruction(c, 0x00440ac9u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00440ac9 FLDZ */
    s3_instruction(c, 0x00440acbu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440acb LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00440aceu, 1u, 0x50ull, 0x0ull);
    {   /* 00440ace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440acfu, 1u, 0x51ull, 0x0ull);
    {   /* 00440acf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ad0u, 1u, 0x51ull, 0x0ull);
    {   /* 00440ad0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ad1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440ad1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440ad4u, 3u, 0x241cddull, 0x0ull);
    {   /* 00440ad4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00440ad7u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00440ad7 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00440adbu, 5u, 0xffff211ae8ull, 0x0ull);
    {   /* 00440adb CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x440ae0u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00440ae0u);
    s3_instruction(c, 0x00440ae0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440ae0 MOV ECX,EAX */
    s3_instruction(c, 0x00440ae2u, 5u, 0xdbe8ull, 0x0ull);
    {   /* 00440ae2 CALL 0x440bc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440ae7u);
        recomp_call(c, 0x440bc2u);
    }
    s3_verify_return(c, 0x00440ae7u);
    s3_instruction(c, 0x00440ae7u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00440ae7 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00440aebu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00440aeb LEA EAX,dword ptr [EBP + -0x54] */
L_00440aee: ;
    s3_instruction(c, 0x00440aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00440aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440aefu, 5u, 0xfffc1e29e8ull, 0x0ull);
    {   /* 00440aef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x440af4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00440af4u);
    s3_instruction(c, 0x00440af4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440af4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440af6u, 1u, 0x59ull, 0x0ull);
    {   /* 00440af6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00440af7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440aff; }  /* 00440af7 JGE 0x440aff */
    s3_instruction(c, 0x00440af9u, 1u, 0x50ull, 0x0ull);
    {   /* 00440af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440afau, 5u, 0x61f2e5e8ull, 0x0ull);
    {   /* 00440afa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x440affu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00440affu);
L_00440aff: ;
    s3_instruction(c, 0x00440affu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00440aff MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00440b02u, 3u, 0x2470ffull, 0x0ull);
    {   /* 00440b02 PUSH dword ptr [EAX + 0x24] */
        uint32_t v_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b05u, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 00440b05 MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x00440b0bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00440b0b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00440b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00440b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b0fu, 5u, 0xfffc97b3e8ull, 0x0ull);
    {   /* 00440b0f CALL 0x40a2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x440b14u);
        recomp_call(c, 0x40a2c7u);
    }
    s3_verify_return(c, 0x00440b14u);
    s3_instruction(c, 0x00440b14u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00440b14 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00440b17u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00440b17 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00440b1au, 5u, 0xfffd4dcfe8ull, 0x0ull);
    {   /* 00440b1a CALL 0x4158ee */
        c->r[4] -= 4; wr32(c->r[4], 0x440b1fu);
        recomp_call(c, 0x4158eeu);
    }
    s3_verify_return(c, 0x00440b1fu);
    s3_instruction(c, 0x00440b1fu, 2u, 0xf33bull, 0x0ull);
    {   /* 00440b1f CMP ESI,EBX */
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
    s3_instruction(c, 0x00440b21u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440b77; }  /* 00440b21 JE 0x440b77 */
    s3_instruction(c, 0x00440b23u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00440b23 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00440b26u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440b26 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440b28u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440b37; }  /* 00440b28 JE 0x440b37 */
    s3_instruction(c, 0x00440b2au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00440b2a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00440b2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00440b2c CMP EAX,EBX */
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
    s3_instruction(c, 0x00440b2eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440b37; }  /* 00440b2e JE 0x440b37 */
    s3_instruction(c, 0x00440b30u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00440b30 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00440b33u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00440b33 SHR EAX,0x1 */
    s3_instruction(c, 0x00440b35u, 2u, 0x2ebull, 0x0ull);
    goto L_00440b39;  /* 00440b35 JMP 0x440b39 */
L_00440b37: ;
    s3_instruction(c, 0x00440b37u, 2u, 0xc033ull, 0x0ull);
    {   /* 00440b37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00440b39: ;
    s3_instruction(c, 0x00440b39u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440b39 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440b3bu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440b77; }  /* 00440b3b JE 0x440b77 */
    s3_instruction(c, 0x00440b3du, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00440b3d MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00440b40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00440b40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00440b42u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00440b46; }  /* 00440b42 JE 0x440b46 */
    s3_instruction(c, 0x00440b44u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00440b44 MOV EBX,dword ptr [EAX] */
L_00440b46: ;
    s3_instruction(c, 0x00440b46u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440b46 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440b49u, 5u, 0xffff20ace8ull, 0x0ull);
    {   /* 00440b49 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x440b4eu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00440b4eu);
    s3_instruction(c, 0x00440b4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440b4e MOV ECX,EAX */
    s3_instruction(c, 0x00440b50u, 5u, 0xfffc3189e8ull, 0x0ull);
    {   /* 00440b50 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x440b55u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00440b55u);
    s3_instruction(c, 0x00440b55u, 1u, 0x50ull, 0x0ull);
    {   /* 00440b55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b56u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440b56 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440b59u, 5u, 0xffff209ce8ull, 0x0ull);
    {   /* 00440b59 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x440b5eu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00440b5eu);
    s3_instruction(c, 0x00440b5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00440b5e MOV ECX,EAX */
    s3_instruction(c, 0x00440b60u, 5u, 0xfffc3152e8ull, 0x0ull);
    {   /* 00440b60 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x440b65u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00440b65u);
    s3_instruction(c, 0x00440b65u, 1u, 0x50ull, 0x0ull);
    {   /* 00440b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b66u, 5u, 0x548988e8ull, 0x0ull);
    {   /* 00440b66 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x440b6bu);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00440b6bu);
    s3_instruction(c, 0x00440b6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00440b6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b6cu, 2u, 0x286aull, 0x0ull);
    {   /* 00440b6c PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b6eu, 1u, 0x53ull, 0x0ull);
    {   /* 00440b6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b6fu, 5u, 0x5497d6e8ull, 0x0ull);
    {   /* 00440b6f CALL 0x98a34a */
        c->r[4] -= 4; wr32(c->r[4], 0x440b74u);
        CALL_FN(0098a34a);
    }
    s3_verify_return(c, 0x00440b74u);
    s3_instruction(c, 0x00440b74u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00440b74 ADD ESP,0x14 */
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
L_00440b77: ;
    s3_instruction(c, 0x00440b77u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00440b77 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00440b7au, 5u, 0xfffc1c6ae8ull, 0x0ull);
    {   /* 00440b7a CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x440b7fu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00440b7fu);
    s3_instruction(c, 0x00440b7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00440b7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00440b82u, 5u, 0xfffd4b17e8ull, 0x0ull);
    {   /* 00440b82 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x440b87u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00440b87u);
L_00440b87: ;
    s3_instruction(c, 0x00440b87u, 2u, 0xc033ull, 0x0ull);
    {   /* 00440b87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00440b89: ;
    s3_instruction(c, 0x00440b89u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00440b89 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00440b8cu, 1u, 0x5full, 0x0ull);
    {   /* 00440b8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00440b8du, 1u, 0x5eull, 0x0ull);
    {   /* 00440b8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00440b8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00440b8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00440b95u, 1u, 0x5bull, 0x0ull);
    {   /* 00440b95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00440b96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00440b96 LEAVE */
    s3_instruction(c, 0x00440b97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00440b97 RET 0x4 */
}
void fn_0043feee(X86 *RECOMP_CTX c) { body_0043feee(c, 0u); }
void fn_0044005f(X86 *RECOMP_CTX c) { body_0043feee(c, 0x44005fu); }
