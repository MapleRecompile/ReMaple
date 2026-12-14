#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ebf4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ebf4b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00ebf4b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ebf4b1u, 1u, 0x53ull, 0x0ull);
    {   /* 00ebf4b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ebf4b2u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 00ebf4b2 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x00ebf4b8u, 7u, 0x9024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x90u));  /* 00ebf4b8 MOV EDX,dword ptr [ESP + 0x90] */
    s3_instruction(c, 0x00ebf4bfu, 4u, 0x7e42bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[2] + 0x7eu)));  /* 00ebf4bf MOVSX EAX,word ptr [EDX + 0x7e] */
    s3_instruction(c, 0x00ebf4c3u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ebf4c3 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00ebf4c6u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ebf4d1; }  /* 00ebf4c6 JGE 0xebf4d1 */
    s3_instruction(c, 0x00ebf4c8u, 5u, 0x2b8ull, 0x0ull);
    c->r[0] = 0x2u;  /* 00ebf4c8 MOV EAX,0x2 */
    s3_instruction(c, 0x00ebf4cdu, 4u, 0x7e428966ull, 0x0ull);
    wr16((c->r[2] + 0x7eu), (uint16_t)((uint16_t)c->r[0]));  /* 00ebf4cd MOV word ptr [EDX + 0x7e],AX */
L_00ebf4d1: ;
    s3_instruction(c, 0x00ebf4d1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ebf4d1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ebf4d3u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ebf4d3 MOV EBX,EDX */
    s3_instruction(c, 0x00ebf4d5u, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ebf4d5 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ebf4d9u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ebf4d9 LEA EDI,dword ptr [EDI] */
L_00ebf4e0: ;
    s3_instruction(c, 0x00ebf4e0u, 4u, 0x4b34bf0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[3] + c->r[1] * 2u)));  /* 00ebf4e0 MOVSX ESI,word ptr [EBX + ECX*0x2] */
    s3_instruction(c, 0x00ebf4e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ebf4e4 MOV EAX,ESI */
    s3_instruction(c, 0x00ebf4e6u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00ebf4e6 SAR EAX,0x1 */
    s3_instruction(c, 0x00ebf4e8u, 7u, 0xef21c08d0403ull, 0x0ull);
    {   /* 00ebf4e8 ADD EAX,dword ptr [ECX*0x4 + 0xef21c0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] * 4u + 0xef21c0u));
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
    s3_instruction(c, 0x00ebf4efu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ebf4ef CDQ */
    s3_instruction(c, 0x00ebf4f0u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xebf4f0u);  /* 00ebf4f0 IDIV ESI */
    s3_instruction(c, 0x00ebf4f2u, 5u, 0x24b74bf0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[3] + c->r[1] * 2u + 0x2u)));  /* 00ebf4f2 MOVSX ESI,word ptr [EBX + ECX*0x2 + 0x2] */
    s3_instruction(c, 0x00ebf4f7u, 4u, 0x4c048966ull, 0x0ull);
    wr16((c->r[4] + c->r[1] * 2u), (uint16_t)((uint16_t)c->r[0]));  /* 00ebf4f7 MOV word ptr [ESP + ECX*0x2],AX */
    s3_instruction(c, 0x00ebf4fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ebf4fb MOV EAX,ESI */
    s3_instruction(c, 0x00ebf4fdu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00ebf4fd SAR EAX,0x1 */
    s3_instruction(c, 0x00ebf4ffu, 7u, 0xef21c48d0403ull, 0x0ull);
    {   /* 00ebf4ff ADD EAX,dword ptr [ECX*0x4 + 0xef21c4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] * 4u + 0xef21c4u));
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
    s3_instruction(c, 0x00ebf506u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ebf506 CDQ */
    s3_instruction(c, 0x00ebf507u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xebf507u);  /* 00ebf507 IDIV ESI */
    s3_instruction(c, 0x00ebf509u, 5u, 0x24c448966ull, 0x0ull);
    wr16((c->r[4] + c->r[1] * 2u + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00ebf509 MOV word ptr [ESP + ECX*0x2 + 0x2],AX */
    s3_instruction(c, 0x00ebf50eu, 3u, 0x2c183ull, 0x0ull);
    {   /* 00ebf50e ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x00ebf511u, 3u, 0x40f983ull, 0x0ull);
    {   /* 00ebf511 CMP ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ebf514u, 2u, 0xca7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ebf4e0; }  /* 00ebf514 JL 0xebf4e0 */
    s3_instruction(c, 0x00ebf516u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00ebf516 MOV EDX,EBX */
    s3_instruction(c, 0x00ebf518u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ebf518 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ebf51au, 6u, 0xb68dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ebf51a LEA ESI,dword ptr [ESI] */
L_00ebf520: ;
    s3_instruction(c, 0x00ebf520u, 4u, 0x441cb70full, 0x0ull);
    c->r[3] = (uint32_t)(rd16((c->r[4] + c->r[0] * 2u)));  /* 00ebf520 MOVZX EBX,word ptr [ESP + EAX*0x2] */
    s3_instruction(c, 0x00ebf524u, 7u, 0xef3900850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xef3900u));  /* 00ebf524 MOV ECX,dword ptr [EAX*0x4 + 0xef3900] */
    s3_instruction(c, 0x00ebf52bu, 4u, 0x4a1c8966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u), (uint16_t)((uint16_t)c->r[3]));  /* 00ebf52b MOV word ptr [EDX + ECX*0x2],BX */
    s3_instruction(c, 0x00ebf52fu, 5u, 0x2445cb70full, 0x0ull);
    c->r[3] = (uint32_t)(rd16((c->r[4] + c->r[0] * 2u + 0x2u)));  /* 00ebf52f MOVZX EBX,word ptr [ESP + EAX*0x2 + 0x2] */
    s3_instruction(c, 0x00ebf534u, 7u, 0xef3904850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xef3904u));  /* 00ebf534 MOV ECX,dword ptr [EAX*0x4 + 0xef3904] */
    s3_instruction(c, 0x00ebf53bu, 4u, 0x4a1c8966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u), (uint16_t)((uint16_t)c->r[3]));  /* 00ebf53b MOV word ptr [EDX + ECX*0x2],BX */
    s3_instruction(c, 0x00ebf53fu, 5u, 0x4445cb70full, 0x0ull);
    c->r[3] = (uint32_t)(rd16((c->r[4] + c->r[0] * 2u + 0x4u)));  /* 00ebf53f MOVZX EBX,word ptr [ESP + EAX*0x2 + 0x4] */
    s3_instruction(c, 0x00ebf544u, 7u, 0xef3908850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xef3908u));  /* 00ebf544 MOV ECX,dword ptr [EAX*0x4 + 0xef3908] */
    s3_instruction(c, 0x00ebf54bu, 4u, 0x4a1c8966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u), (uint16_t)((uint16_t)c->r[3]));  /* 00ebf54b MOV word ptr [EDX + ECX*0x2],BX */
    s3_instruction(c, 0x00ebf54fu, 5u, 0x6445cb70full, 0x0ull);
    c->r[3] = (uint32_t)(rd16((c->r[4] + c->r[0] * 2u + 0x6u)));  /* 00ebf54f MOVZX EBX,word ptr [ESP + EAX*0x2 + 0x6] */
    s3_instruction(c, 0x00ebf554u, 7u, 0xef390c850c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] * 4u + 0xef390cu));  /* 00ebf554 MOV ECX,dword ptr [EAX*0x4 + 0xef390c] */
    s3_instruction(c, 0x00ebf55bu, 4u, 0x4a1c8966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u), (uint16_t)((uint16_t)c->r[3]));  /* 00ebf55b MOV word ptr [EDX + ECX*0x2],BX */
    s3_instruction(c, 0x00ebf55fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ebf55f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ebf562u, 3u, 0x40f883ull, 0x0ull);
    {   /* 00ebf562 CMP EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ebf565u, 2u, 0xb97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ebf520; }  /* 00ebf565 JL 0xebf520 */
    s3_instruction(c, 0x00ebf567u, 6u, 0x84c481ull, 0x0ull);
    {   /* 00ebf567 ADD ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x00ebf56du, 1u, 0x5bull, 0x0ull);
    {   /* 00ebf56d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ebf56eu, 1u, 0x5eull, 0x0ull);
    {   /* 00ebf56e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ebf56fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ebf56f RET */
}
