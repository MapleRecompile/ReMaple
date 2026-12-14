#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00991803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00991803u, 1u, 0x56ull, 0x0ull);
    {   /* 00991803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991804u, 1u, 0x57ull, 0x0ull);
    {   /* 00991804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991805u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00991805 MOV ESI,ECX */
    s3_instruction(c, 0x00991807u, 7u, 0x84be83ull, 0x0ull);
    {   /* 00991807 CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0099180eu, 2u, 0x376aull, 0x0ull);
    {   /* 0099180e PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991810u, 1u, 0x5full, 0x0ull);
    {   /* 00991810 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00991811u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991817; }  /* 00991811 JE 0x991817 */
    s3_instruction(c, 0x00991813u, 2u, 0x546aull, 0x0ull);
    {   /* 00991813 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991815u, 2u, 0x1bebull, 0x0ull);
    goto L_00991832;  /* 00991815 JMP 0x991832 */
L_00991817: ;
    s3_instruction(c, 0x00991817u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 00991817 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x0099181eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991824; }  /* 0099181e JE 0x991824 */
    s3_instruction(c, 0x00991820u, 2u, 0x556aull, 0x0ull);
    {   /* 00991820 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991822u, 2u, 0xeebull, 0x0ull);
    goto L_00991832;  /* 00991822 JMP 0x991832 */
L_00991824: ;
    s3_instruction(c, 0x00991824u, 10u, 0x3ea00000094be81ull, 0x0ull);
    {   /* 00991824 CMP dword ptr [ESI + 0x94],0x3ea */
        uint32_t ad_ = (c->r[6] + 0x94u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099182eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991833; }  /* 0099182e JNE 0x991833 */
    s3_instruction(c, 0x00991830u, 2u, 0x4e6aull, 0x0ull);
    {   /* 00991830 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00991832: ;
    s3_instruction(c, 0x00991832u, 1u, 0x5full, 0x0ull);
    {   /* 00991832 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00991833: ;
    s3_instruction(c, 0x00991833u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00991833 MOV ECX,ESI */
    s3_instruction(c, 0x00991835u, 5u, 0x3ee8ull, 0x0ull);
    {   /* 00991835 CALL 0x991878 */
        c->r[4] -= 4; wr32(c->r[4], 0x99183au);
        CALL_FN(00991878);
    }
    s3_verify_return(c, 0x0099183au);
    s3_instruction(c, 0x0099183au, 4u, 0x242474ffull, 0x0ull);
    {   /* 0099183a PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099183eu, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 0099183e MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00991842u, 4u, 0x242474ffull, 0x0ull);
    {   /* 00991842 PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991846u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00991846 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00991849u, 4u, 0x242474ffull, 0x0ull);
    {   /* 00991849 PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099184du, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0099184d LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x00991850u, 4u, 0x15014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x15u);  /* 00991850 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x15] */
    s3_instruction(c, 0x00991854u, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 00991854 MOV EAX,0x258 */
    s3_instruction(c, 0x00991859u, 2u, 0xc12bull, 0x0ull);
    {   /* 00991859 SUB EAX,ECX */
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
    s3_instruction(c, 0x0099185bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0099185b CDQ */
    s3_instruction(c, 0x0099185cu, 1u, 0x51ull, 0x0ull);
    {   /* 0099185c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099185du, 2u, 0xc22bull, 0x0ull);
    {   /* 0099185d SUB EAX,EDX */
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
    s3_instruction(c, 0x0099185fu, 5u, 0x10a68ull, 0x0ull);
    {   /* 0099185f PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991864u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00991864 SAR EAX,0x1 */
    s3_instruction(c, 0x00991866u, 1u, 0x50ull, 0x0ull);
    {   /* 00991866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991867u, 5u, 0x10b68ull, 0x0ull);
    {   /* 00991867 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099186cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099186c MOV ECX,ESI */
    s3_instruction(c, 0x0099186eu, 5u, 0x4cf88e8ull, 0x0ull);
    {   /* 0099186e CALL 0x9de7fb */
        c->r[4] -= 4; wr32(c->r[4], 0x991873u);
        recomp_call(c, 0x9de7fbu);
    }
    s3_verify_return(c, 0x00991873u);
    s3_instruction(c, 0x00991873u, 1u, 0x5full, 0x0ull);
    {   /* 00991873 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00991874u, 1u, 0x5eull, 0x0ull);
    {   /* 00991874 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00991875u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00991875 RET 0x1c */
}
void fn_00991878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00991878u, 6u, 0xd0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd0u));  /* 00991878 MOV EAX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x0099187eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099187e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991880u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991885; }  /* 00991880 JE 0x991885 */
    s3_instruction(c, 0x00991882u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00991882 MOV EAX,dword ptr [EAX + -0x4] */
L_00991885: ;
    s3_instruction(c, 0x00991885u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 00991885 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x00991888u, 2u, 0xd233ull, 0x0ull);
    {   /* 00991888 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099188au, 2u, 0x146aull, 0x0ull);
    {   /* 0099188a PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099188cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099188c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099188du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x99188du);  /* 0099188d DIV ECX */
    s3_instruction(c, 0x0099188fu, 1u, 0x40ull, 0x0ull);
    {   /* 0099188f INC EAX */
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
    s3_instruction(c, 0x00991890u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00991890 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00991893u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991898; }  /* 00991893 JNE 0x991898 */
    s3_instruction(c, 0x00991895u, 2u, 0x26aull, 0x0ull);
    {   /* 00991895 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991897u, 1u, 0x58ull, 0x0ull);
    {   /* 00991897 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00991898: ;
    s3_instruction(c, 0x00991898u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00991898 RET */
}
static void body_00991899(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x991985u: goto L_00991985;
    case 0x991a17u: goto L_00991a17;
    case 0x992997u: goto L_00992997;
    default: break;
    }
    s3_instruction(c, 0x00991899u, 5u, 0xae2165b8ull, 0x0ull);
    c->r[0] = 0xae2165u;  /* 00991899 MOV EAX,0xae2165 */
    s3_instruction(c, 0x0099189eu, 5u, 0xcf2f5e8ull, 0x0ull);
    {   /* 0099189e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9918a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009918a3u);
    s3_instruction(c, 0x009918a3u, 6u, 0x2bcec81ull, 0x0ull);
    {   /* 009918a3 SUB ESP,0x2bc */
        uint32_t a_ = c->r[4], b_ = 0x2bcu;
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
    s3_instruction(c, 0x009918a9u, 1u, 0x53ull, 0x0ull);
    {   /* 009918a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009918aau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009918aa MOV EBX,ECX */
    s3_instruction(c, 0x009918acu, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 009918ac MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x009918b2u, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 009918b2 MOV EAX,0x3e8 */
    s3_instruction(c, 0x009918b7u, 2u, 0xc83bull, 0x0ull);
    {   /* 009918b7 CMP ECX,EAX */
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
    s3_instruction(c, 0x009918b9u, 1u, 0x56ull, 0x0ull);
    {   /* 009918b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009918bau, 1u, 0x57ull, 0x0ull);
    {   /* 009918ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009918bbu, 6u, 0xaba840full, 0x0ull);
    if (c->eflags_zf) { goto L_0099237b; }  /* 009918bb JE 0x99237b */
    s3_instruction(c, 0x009918c1u, 6u, 0x10d08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00992997; }  /* 009918c1 JLE 0x992997 */
    s3_instruction(c, 0x009918c7u, 6u, 0x3ebf981ull, 0x0ull);
    {   /* 009918c7 CMP ECX,0x3eb */
        uint32_t a_ = c->r[1], b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009918cdu, 6u, 0x10c48f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00992997; }  /* 009918cd JG 0x992997 */
    s3_instruction(c, 0x009918d3u, 2u, 0xf633ull, 0x0ull);
    {   /* 009918d3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009918d5u, 6u, 0x88b339ull, 0x0ull);
    {   /* 009918d5 CMP dword ptr [EBX + 0x88],ESI */
        uint32_t ad_ = (c->r[3] + 0x88u);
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
    s3_instruction(c, 0x009918dbu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 009918db MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x009918e0u, 6u, 0x9f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00991985; }  /* 009918e0 JE 0x991985 */
    s3_instruction(c, 0x009918e6u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 009918e6 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x009918ecu, 5u, 0xffb2491be8ull, 0x0ull);
    {   /* 009918ec CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x9918f1u);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x009918f1u);
    s3_instruction(c, 0x009918f1u, 5u, 0x10c68ull, 0x0ull);
    {   /* 009918f1 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009918f6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009918f6 MOV ECX,EDI */
    s3_instruction(c, 0x009918f8u, 7u, 0x21fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x21u));  /* 009918f8 MOV dword ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009918ffu, 10u, 0xeeeefffffd9885c7ull, 0xffeeull);
    wr32((c->r[5] + 0xfffffd98u), (uint32_t)(0xffeeeeeeu));  /* 009918ff MOV dword ptr [EBP + -0x268],0xffeeeeee */
    s3_instruction(c, 0x00991909u, 10u, 0xa198fffffd9c85c7ull, 0xffa5ull);
    wr32((c->r[5] + 0xfffffd9cu), (uint32_t)(0xffa5a198u));  /* 00991909 MOV dword ptr [EBP + -0x264],0xffa5a198 */
    s3_instruction(c, 0x00991913u, 10u, 0x9999fffffda085c7ull, 0xff99ull);
    wr32((c->r[5] + 0xfffffda0u), (uint32_t)(0xff999999u));  /* 00991913 MOV dword ptr [EBP + -0x260],0xff999999 */
    s3_instruction(c, 0x0099191du, 10u, 0x2fffffdb085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb0u), (uint32_t)(0x2u));  /* 0099191d MOV dword ptr [EBP + -0x250],0x2 */
    s3_instruction(c, 0x00991927u, 5u, 0xffa71739e8ull, 0x0ull);
    {   /* 00991927 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99192cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099192cu);
    TAIL_FN2(0099192c); return;
L_00991985: ;
    s3_instruction(c, 0x00991985u, 6u, 0x8cb339ull, 0x0ull);
    {   /* 00991985 CMP dword ptr [EBX + 0x8c],ESI */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x0099198bu, 6u, 0x86840full, 0x0ull);
    if (c->eflags_zf) { goto L_00991a17; }  /* 0099198b JE 0x991a17 */
    s3_instruction(c, 0x00991991u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00991991 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00991997u, 5u, 0xffad8933e8ull, 0x0ull);
    {   /* 00991997 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x99199cu);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x0099199cu);
    s3_instruction(c, 0x0099199cu, 2u, 0xe6aull, 0x0ull);
    {   /* 0099199c PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099199eu, 1u, 0x58ull, 0x0ull);
    {   /* 0099199e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0099199fu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0099199f PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009919a1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009919a1 MOV ECX,EDI */
    s3_instruction(c, 0x009919a3u, 7u, 0x23fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x23u));  /* 009919a3 MOV dword ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009919aau, 6u, 0xfffffdc0b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc0u), (uint32_t)(c->r[6]));  /* 009919aa MOV dword ptr [EBP + -0x240],ESI */
    s3_instruction(c, 0x009919b0u, 6u, 0xfffffdd88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd8u), (uint32_t)(c->r[0]));  /* 009919b0 MOV dword ptr [EBP + -0x228],EAX */
    s3_instruction(c, 0x009919b6u, 6u, 0xfffffddc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffddcu), (uint32_t)(c->r[0]));  /* 009919b6 MOV dword ptr [EBP + -0x224],EAX */
    s3_instruction(c, 0x009919bcu, 5u, 0xffa716a4e8ull, 0x0ull);
    {   /* 009919bc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9919c1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009919c1u);
    TAIL_FN2(009919c1); return;
L_00991a17: ;
    s3_instruction(c, 0x00991a17u, 6u, 0x84b339ull, 0x0ull);
    {   /* 00991a17 CMP dword ptr [EBX + 0x84],ESI */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x00991a1du, 7u, 0x37e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x37u));  /* 00991a1d MOV dword ptr [EBP + -0x1c],0x37 */
    s3_instruction(c, 0x00991a24u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991a2f; }  /* 00991a24 JE 0x991a2f */
    s3_instruction(c, 0x00991a26u, 7u, 0x54e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x54u));  /* 00991a26 MOV dword ptr [EBP + -0x1c],0x54 */
    s3_instruction(c, 0x00991a2du, 2u, 0x24ebull, 0x0ull);
    goto L_00991a53;  /* 00991a2d JMP 0x991a53 */
L_00991a2f: ;
    s3_instruction(c, 0x00991a2fu, 6u, 0x8cb339ull, 0x0ull);
    {   /* 00991a2f CMP dword ptr [EBX + 0x8c],ESI */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x00991a35u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991a40; }  /* 00991a35 JE 0x991a40 */
    s3_instruction(c, 0x00991a37u, 7u, 0x55e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x55u));  /* 00991a37 MOV dword ptr [EBP + -0x1c],0x55 */
    s3_instruction(c, 0x00991a3eu, 2u, 0x13ebull, 0x0ull);
    goto L_00991a53;  /* 00991a3e JMP 0x991a53 */
L_00991a40: ;
    s3_instruction(c, 0x00991a40u, 10u, 0x3ea00000094bb81ull, 0x0ull);
    {   /* 00991a40 CMP dword ptr [EBX + 0x94],0x3ea */
        uint32_t ad_ = (c->r[3] + 0x94u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991a4au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991a53; }  /* 00991a4a JNE 0x991a53 */
    s3_instruction(c, 0x00991a4cu, 7u, 0x4ee445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x4eu));  /* 00991a4c MOV dword ptr [EBP + -0x1c],0x4e */
L_00991a53: ;
    s3_instruction(c, 0x00991a53u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00991a53 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00991a56u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00991a56 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00991a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a5cu, 5u, 0xffe0cda4e8ull, 0x0ull);
    {   /* 00991a5c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x991a61u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00991a61u);
    s3_instruction(c, 0x00991a61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991a61 MOV ECX,EAX */
    s3_instruction(c, 0x00991a63u, 5u, 0xffa7480ee8ull, 0x0ull);
    {   /* 00991a63 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x991a68u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00991a68u);
    s3_instruction(c, 0x00991a68u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00991a68 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00991a6au, 1u, 0x56ull, 0x0ull);
    {   /* 00991a6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a6bu, 3u, 0x687b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x68u);  /* 00991a6b LEA EDI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00991a6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00991a6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00991a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a70u, 7u, 0x25fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x25u));  /* 00991a70 MOV dword ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00991a77u, 5u, 0xffa71d9de8ull, 0x0ull);
    {   /* 00991a77 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x991a7cu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00991a7cu);
    s3_instruction(c, 0x00991a7cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00991a7c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991a80u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00991a80 ADD ESP,0xc */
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
    s3_instruction(c, 0x00991a83u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00991a83 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00991a86u, 5u, 0xffa70bd3e8ull, 0x0ull);
    {   /* 00991a86 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x991a8bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00991a8bu);
    s3_instruction(c, 0x00991a8bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00991a8b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00991a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00991a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a91u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00991a91 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00991a97u, 5u, 0xffa714e9e8ull, 0x0ull);
    {   /* 00991a97 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991a9cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991a9cu);
    s3_instruction(c, 0x00991a9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00991a9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a9du, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00991a9d LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00991aa3u, 7u, 0x26fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x26u));  /* 00991aa3 MOV dword ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00991aaau, 5u, 0xffa714d6e8ull, 0x0ull);
    {   /* 00991aaa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991aafu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991aafu);
    s3_instruction(c, 0x00991aafu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00991aaf CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00991ab2u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00991ab2 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00991ab6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991ac2; }  /* 00991ab6 JNE 0x991ac2 */
    s3_instruction(c, 0x00991ab8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00991ab8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991abdu, 5u, 0xce322e8ull, 0x0ull);
    {   /* 00991abd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ac2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991ac2u);
L_00991ac2: ;
    s3_instruction(c, 0x00991ac2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00991ac2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00991ac5u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00991ac5 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00991ac8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00991ac8 MOV EDI,ESP */
    s3_instruction(c, 0x00991acau, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00991aca MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00991acdu, 6u, 0xfffffe48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe48u);  /* 00991acd LEA ESI,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00991ad3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ad3 MOVSD */
    s3_instruction(c, 0x00991ad4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ad4 MOVSD */
    s3_instruction(c, 0x00991ad5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00991ad5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00991ad7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ad7 MOVSD */
    s3_instruction(c, 0x00991ad8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ad8 MOVSD */
    s3_instruction(c, 0x00991ad9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00991ad9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00991adcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00991adc MOV EDI,ESP */
    s3_instruction(c, 0x00991adeu, 6u, 0xfffffdf8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdf8u);  /* 00991ade LEA ESI,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00991ae4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ae4 MOVSD */
    s3_instruction(c, 0x00991ae5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ae5 MOVSD */
    s3_instruction(c, 0x00991ae6u, 1u, 0x51ull, 0x0ull);
    {   /* 00991ae6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ae7u, 3u, 0x2473ffull, 0x0ull);
    {   /* 00991ae7 PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991aeau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991aea MOVSD */
    s3_instruction(c, 0x00991aebu, 1u, 0x50ull, 0x0ull);
    {   /* 00991aeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991aecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00991aec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00991aefu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991aef MOVSD */
    s3_instruction(c, 0x00991af0u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 00991af0 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x991af3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991af3u);
    s3_instruction(c, 0x00991af3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991af3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991af5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991b05; }  /* 00991af5 JGE 0x991b05 */
    s3_instruction(c, 0x00991af7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00991af7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991afcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00991afc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991affu, 1u, 0x50ull, 0x0ull);
    {   /* 00991aff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b00u, 5u, 0xce2ede8ull, 0x0ull);
    {   /* 00991b00 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b05u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00991b05u);
L_00991b05: ;
    s3_instruction(c, 0x00991b05u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00991b05 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00991b0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00991b0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b0cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00991b0c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00991b10u, 5u, 0xffa70e08e8ull, 0x0ull);
    {   /* 00991b10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991b15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991b15u);
    s3_instruction(c, 0x00991b15u, 2u, 0xff33ull, 0x0ull);
    {   /* 00991b15 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991b17u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991b17 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991b19u, 1u, 0x59ull, 0x0ull);
    {   /* 00991b19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991b1au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991b22; }  /* 00991b1a JGE 0x991b22 */
    s3_instruction(c, 0x00991b1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b1du, 5u, 0xce2c2e8ull, 0x0ull);
    {   /* 00991b1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991b22u);
L_00991b22: ;
    s3_instruction(c, 0x00991b22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00991b22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991b26u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 00991b26 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00991b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b2du, 5u, 0xffa70debe8ull, 0x0ull);
    {   /* 00991b2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991b32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991b32u);
    s3_instruction(c, 0x00991b32u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991b32 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991b34u, 1u, 0x59ull, 0x0ull);
    {   /* 00991b34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991b35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991b3d; }  /* 00991b35 JGE 0x991b3d */
    s3_instruction(c, 0x00991b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00991b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b38u, 5u, 0xce2a7e8ull, 0x0ull);
    {   /* 00991b38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991b3du);
L_00991b3d: ;
    s3_instruction(c, 0x00991b3du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00991b3d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00991b42u, 1u, 0x56ull, 0x0ull);
    {   /* 00991b42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b43u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00991b43 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00991b49u, 5u, 0xffa71437e8ull, 0x0ull);
    {   /* 00991b49 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b4eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991b4eu);
    s3_instruction(c, 0x00991b4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00991b4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b4fu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00991b4f LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00991b55u, 7u, 0x28fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28u));  /* 00991b55 MOV dword ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00991b5cu, 5u, 0xffa71424e8ull, 0x0ull);
    {   /* 00991b5c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b61u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991b61u);
    s3_instruction(c, 0x00991b61u, 1u, 0x57ull, 0x0ull);
    {   /* 00991b61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b62u, 1u, 0x57ull, 0x0ull);
    {   /* 00991b62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b63u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 00991b63 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00991b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00991b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b6au, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00991b6a LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00991b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00991b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b71u, 1u, 0x51ull, 0x0ull);
    {   /* 00991b71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b72u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00991b72 MOV EAX,ESP */
    s3_instruction(c, 0x00991b74u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00991b74 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00991b77u, 5u, 0xa8468ull, 0x0ull);
    {   /* 00991b77 PUSH 0xa84 */
        uint32_t v_ = 0xa84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b7du, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00991b7d MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00991b81u, 5u, 0xffe0cc7fe8ull, 0x0ull);
    {   /* 00991b81 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b86u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00991b86u);
    s3_instruction(c, 0x00991b86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991b86 MOV ECX,EAX */
    s3_instruction(c, 0x00991b88u, 5u, 0xffa74705e8ull, 0x0ull);
    {   /* 00991b88 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b8du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00991b8du);
    s3_instruction(c, 0x00991b8du, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 00991b8d LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00991b93u, 1u, 0x50ull, 0x0ull);
    {   /* 00991b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991b94u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00991b94 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00991b98u, 5u, 0xffa748d5e8ull, 0x0ull);
    {   /* 00991b98 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x991b9du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00991b9du);
    s3_instruction(c, 0x00991b9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991b9d MOV ECX,EAX */
    s3_instruction(c, 0x00991b9fu, 5u, 0xffa70adce8ull, 0x0ull);
    {   /* 00991b9f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ba4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00991ba4u);
    s3_instruction(c, 0x00991ba4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991ba4 MOV ECX,EAX */
    s3_instruction(c, 0x00991ba6u, 5u, 0xffa71ee8e8ull, 0x0ull);
    {   /* 00991ba6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x991babu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00991babu);
    s3_instruction(c, 0x00991babu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991bab MOV ECX,EAX */
    s3_instruction(c, 0x00991badu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00991bad MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00991bb1u, 5u, 0xffa716fce8ull, 0x0ull);
    {   /* 00991bb1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991bb6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00991bb6u);
    s3_instruction(c, 0x00991bb6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991bb6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991bb8u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 00991bb8 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x00991bbbu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00991bbb MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00991bbeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991bdd; }  /* 00991bbe JE 0x991bdd */
    s3_instruction(c, 0x00991bc0u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00991bc0 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00991bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00991bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991bc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00991bc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00991bc7u, 5u, 0xffa8c95be8ull, 0x0ull);
    {   /* 00991bc7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x991bccu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00991bccu);
    s3_instruction(c, 0x00991bccu, 2u, 0xc73bull, 0x0ull);
    {   /* 00991bcc CMP EAX,EDI */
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
    s3_instruction(c, 0x00991bceu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991bdd; }  /* 00991bce JGE 0x991bdd */
    s3_instruction(c, 0x00991bd0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00991bd0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00991bd5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991bdd; }  /* 00991bd5 JE 0x991bdd */
    s3_instruction(c, 0x00991bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00991bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991bd8u, 5u, 0xce207e8ull, 0x0ull);
    {   /* 00991bd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991bddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991bddu);
L_00991bdd: ;
    s3_instruction(c, 0x00991bddu, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 00991bdd LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00991be3u, 1u, 0x50ull, 0x0ull);
    {   /* 00991be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991be4u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00991be4 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00991be8u, 5u, 0xffa70d30e8ull, 0x0ull);
    {   /* 00991be8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991bedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991bedu);
    s3_instruction(c, 0x00991bedu, 2u, 0xc73bull, 0x0ull);
    {   /* 00991bed CMP EAX,EDI */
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
    s3_instruction(c, 0x00991befu, 1u, 0x59ull, 0x0ull);
    {   /* 00991bef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991bf0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991bf8; }  /* 00991bf0 JGE 0x991bf8 */
    s3_instruction(c, 0x00991bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00991bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991bf3u, 5u, 0xce1ece8ull, 0x0ull);
    {   /* 00991bf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991bf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991bf8u);
L_00991bf8: ;
    s3_instruction(c, 0x00991bf8u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00991bf8 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00991bfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00991bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991bffu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00991bff MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00991c03u, 5u, 0xffa70d15e8ull, 0x0ull);
    {   /* 00991c03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991c08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991c08u);
    s3_instruction(c, 0x00991c08u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991c08 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991c0au, 1u, 0x59ull, 0x0ull);
    {   /* 00991c0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991c0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991c13; }  /* 00991c0b JGE 0x991c13 */
    s3_instruction(c, 0x00991c0du, 1u, 0x50ull, 0x0ull);
    {   /* 00991c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c0eu, 5u, 0xce1d1e8ull, 0x0ull);
    {   /* 00991c0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991c13u);
L_00991c13: ;
    s3_instruction(c, 0x00991c13u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 00991c13 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00991c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00991c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c1au, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00991c1a MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00991c1eu, 5u, 0xffa70cfae8ull, 0x0ull);
    {   /* 00991c1e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991c23u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991c23u);
    s3_instruction(c, 0x00991c23u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991c23 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991c25u, 1u, 0x59ull, 0x0ull);
    {   /* 00991c25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991c26u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991c2e; }  /* 00991c26 JGE 0x991c2e */
    s3_instruction(c, 0x00991c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00991c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c29u, 5u, 0xce1b6e8ull, 0x0ull);
    {   /* 00991c29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991c2eu);
L_00991c2e: ;
    s3_instruction(c, 0x00991c2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00991c2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c2fu, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00991c2f LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00991c35u, 5u, 0xffa7134be8ull, 0x0ull);
    {   /* 00991c35 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c3au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991c3au);
    s3_instruction(c, 0x00991c3au, 1u, 0x56ull, 0x0ull);
    {   /* 00991c3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c3bu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00991c3b LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00991c41u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00991c41 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00991c45u, 5u, 0xffa7133be8ull, 0x0ull);
    {   /* 00991c45 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c4au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00991c4au);
    s3_instruction(c, 0x00991c4au, 1u, 0x57ull, 0x0ull);
    {   /* 00991c4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00991c4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c4cu, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 00991c4c LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00991c52u, 1u, 0x50ull, 0x0ull);
    {   /* 00991c52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c53u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 00991c53 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00991c59u, 1u, 0x50ull, 0x0ull);
    {   /* 00991c59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c5au, 1u, 0x51ull, 0x0ull);
    {   /* 00991c5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c5bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00991c5b MOV EAX,ESP */
    s3_instruction(c, 0x00991c5du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00991c5d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00991c60u, 5u, 0xa8568ull, 0x0ull);
    {   /* 00991c60 PUSH 0xa85 */
        uint32_t v_ = 0xa85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00991c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c66u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00991c66 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00991c6au, 5u, 0xffe0cb96e8ull, 0x0ull);
    {   /* 00991c6a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c6fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00991c6fu);
    s3_instruction(c, 0x00991c6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991c6f MOV ECX,EAX */
    s3_instruction(c, 0x00991c71u, 5u, 0xffa7461ce8ull, 0x0ull);
    {   /* 00991c71 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c76u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00991c76u);
    s3_instruction(c, 0x00991c76u, 6u, 0xfffffd58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd58u);  /* 00991c76 LEA EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00991c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991c7du, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00991c7d MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00991c81u, 5u, 0xffa747ece8ull, 0x0ull);
    {   /* 00991c81 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c86u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00991c86u);
    s3_instruction(c, 0x00991c86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991c86 MOV ECX,EAX */
    s3_instruction(c, 0x00991c88u, 5u, 0xffa709f3e8ull, 0x0ull);
    {   /* 00991c88 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c8du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00991c8du);
    s3_instruction(c, 0x00991c8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991c8d MOV ECX,EAX */
    s3_instruction(c, 0x00991c8fu, 5u, 0xffa71dffe8ull, 0x0ull);
    {   /* 00991c8f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c94u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00991c94u);
    s3_instruction(c, 0x00991c94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991c94 MOV ECX,EAX */
    s3_instruction(c, 0x00991c96u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00991c96 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00991c9au, 5u, 0xffa71613e8ull, 0x0ull);
    {   /* 00991c9a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991c9fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00991c9fu);
    s3_instruction(c, 0x00991c9fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00991c9f CMP EAX,EDI */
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
    s3_instruction(c, 0x00991ca1u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00991ca1 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00991ca4u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00991ca4 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00991ca7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991cc6; }  /* 00991ca7 JE 0x991cc6 */
    s3_instruction(c, 0x00991ca9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00991ca9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00991cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00991cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991cadu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00991cad LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00991cb0u, 5u, 0xffa8c872e8ull, 0x0ull);
    {   /* 00991cb0 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x991cb5u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00991cb5u);
    s3_instruction(c, 0x00991cb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991cb5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991cb7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991cc6; }  /* 00991cb7 JGE 0x991cc6 */
    s3_instruction(c, 0x00991cb9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00991cb9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00991cbeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991cc6; }  /* 00991cbe JE 0x991cc6 */
    s3_instruction(c, 0x00991cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00991cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991cc1u, 5u, 0xce11ee8ull, 0x0ull);
    {   /* 00991cc1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991cc6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991cc6u);
L_00991cc6: ;
    s3_instruction(c, 0x00991cc6u, 6u, 0xfffffd58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd58u);  /* 00991cc6 LEA EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00991cccu, 1u, 0x50ull, 0x0ull);
    {   /* 00991ccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ccdu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00991ccd MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00991cd1u, 5u, 0xffa70c47e8ull, 0x0ull);
    {   /* 00991cd1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991cd6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991cd6u);
    s3_instruction(c, 0x00991cd6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991cd6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991cd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00991cd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991cd9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991ce1; }  /* 00991cd9 JGE 0x991ce1 */
    s3_instruction(c, 0x00991cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00991cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991cdcu, 5u, 0xce103e8ull, 0x0ull);
    {   /* 00991cdc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ce1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991ce1u);
L_00991ce1: ;
    s3_instruction(c, 0x00991ce1u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 00991ce1 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00991ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00991ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ce8u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00991ce8 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00991cecu, 5u, 0xffa70c2ce8ull, 0x0ull);
    {   /* 00991cec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991cf1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991cf1u);
    s3_instruction(c, 0x00991cf1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00991cf1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00991cf3u, 1u, 0x59ull, 0x0ull);
    {   /* 00991cf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991cf4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991cfc; }  /* 00991cf4 JGE 0x991cfc */
    s3_instruction(c, 0x00991cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00991cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991cf7u, 5u, 0xce0e8e8ull, 0x0ull);
    {   /* 00991cf7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991cfcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991cfcu);
L_00991cfc: ;
    s3_instruction(c, 0x00991cfcu, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 00991cfc LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00991d02u, 1u, 0x50ull, 0x0ull);
    {   /* 00991d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d03u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00991d03 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00991d07u, 5u, 0xffa70c11e8ull, 0x0ull);
    {   /* 00991d07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991d0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991d0cu);
    s3_instruction(c, 0x00991d0cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00991d0c CMP EAX,EDI */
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
    s3_instruction(c, 0x00991d0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00991d0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991d0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991d17; }  /* 00991d0f JGE 0x991d17 */
    s3_instruction(c, 0x00991d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00991d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d12u, 5u, 0xce0cde8ull, 0x0ull);
    {   /* 00991d12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991d17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991d17u);
L_00991d17: ;
    s3_instruction(c, 0x00991d17u, 6u, 0x84bb39ull, 0x0ull);
    {   /* 00991d17 CMP dword ptr [EBX + 0x84],EDI */
        uint32_t ad_ = (c->r[3] + 0x84u);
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
    s3_instruction(c, 0x00991d1du, 7u, 0xa80e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xa80u));  /* 00991d1d MOV dword ptr [EBP + -0x18],0xa80 */
    s3_instruction(c, 0x00991d24u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991d2f; }  /* 00991d24 JE 0x991d2f */
    s3_instruction(c, 0x00991d26u, 7u, 0xa81e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xa81u));  /* 00991d26 MOV dword ptr [EBP + -0x18],0xa81 */
    s3_instruction(c, 0x00991d2du, 2u, 0x3bebull, 0x0ull);
    goto L_00991d6a;  /* 00991d2d JMP 0x991d6a */
L_00991d2f: ;
    s3_instruction(c, 0x00991d2fu, 6u, 0x8cbb39ull, 0x0ull);
    {   /* 00991d2f CMP dword ptr [EBX + 0x8c],EDI */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x00991d35u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991d4f; }  /* 00991d35 JE 0x991d4f */
    s3_instruction(c, 0x00991d37u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 00991d37 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00991d3du, 2u, 0xc73bull, 0x0ull);
    {   /* 00991d3d CMP EAX,EDI */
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
    s3_instruction(c, 0x00991d3fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991d46; }  /* 00991d3f JE 0x991d46 */
    s3_instruction(c, 0x00991d41u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00991d41 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00991d44u, 2u, 0x24ebull, 0x0ull);
    goto L_00991d6a;  /* 00991d44 JMP 0x991d6a */
L_00991d46: ;
    s3_instruction(c, 0x00991d46u, 7u, 0xa83e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xa83u));  /* 00991d46 MOV dword ptr [EBP + -0x18],0xa83 */
    s3_instruction(c, 0x00991d4du, 2u, 0x1bebull, 0x0ull);
    goto L_00991d6a;  /* 00991d4d JMP 0x991d6a */
L_00991d4f: ;
    s3_instruction(c, 0x00991d4fu, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00991d4f MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00991d55u, 5u, 0x3e93dull, 0x0ull);
    {   /* 00991d55 CMP EAX,0x3e9 */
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
    s3_instruction(c, 0x00991d5au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991d63; }  /* 00991d5a JE 0x991d63 */
    s3_instruction(c, 0x00991d5cu, 5u, 0x3eb3dull, 0x0ull);
    {   /* 00991d5c CMP EAX,0x3eb */
        uint32_t a_ = c->r[0], b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991d61u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991d6a; }  /* 00991d61 JNE 0x991d6a */
L_00991d63: ;
    s3_instruction(c, 0x00991d63u, 7u, 0xa86e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xa86u));  /* 00991d63 MOV dword ptr [EBP + -0x18],0xa86 */
L_00991d6a: ;
    s3_instruction(c, 0x00991d6au, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00991d6a MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00991d70u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00991d70 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00991d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00991d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d77u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00991d77 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x991d79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991d79u);
    s3_instruction(c, 0x00991d79u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00991d79 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00991d7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00991d7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d80u, 1u, 0x50ull, 0x0ull);
    {   /* 00991d80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d81u, 5u, 0xffa70e06e8ull, 0x0ull);
    {   /* 00991d81 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x991d86u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00991d86u);
    s3_instruction(c, 0x00991d86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991d86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991d88u, 1u, 0x59ull, 0x0ull);
    {   /* 00991d88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991d89u, 1u, 0x59ull, 0x0ull);
    {   /* 00991d89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991d8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991d92; }  /* 00991d8a JGE 0x991d92 */
    s3_instruction(c, 0x00991d8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991d8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d8du, 5u, 0xce052e8ull, 0x0ull);
    {   /* 00991d8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991d92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991d92u);
L_00991d92: ;
    s3_instruction(c, 0x00991d92u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00991d92 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00991d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00991d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991d99u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00991d99 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00991d9du, 2u, 0xd7ffull, 0x0ull);
    {   /* 00991d9d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x991d9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991d9fu);
    s3_instruction(c, 0x00991d9fu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00991d9f LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00991da5u, 1u, 0x56ull, 0x0ull);
    {   /* 00991da5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00991da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991da7u, 5u, 0xffa70de0e8ull, 0x0ull);
    {   /* 00991da7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x991dacu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00991dacu);
    s3_instruction(c, 0x00991dacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00991dac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991daeu, 1u, 0x59ull, 0x0ull);
    {   /* 00991dae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991dafu, 1u, 0x59ull, 0x0ull);
    {   /* 00991daf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991db0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991db8; }  /* 00991db0 JGE 0x991db8 */
    s3_instruction(c, 0x00991db2u, 1u, 0x50ull, 0x0ull);
    {   /* 00991db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991db3u, 5u, 0xce02ce8ull, 0x0ull);
    {   /* 00991db3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991db8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991db8u);
L_00991db8: ;
    s3_instruction(c, 0x00991db8u, 2u, 0x6aull, 0x0ull);
    {   /* 00991db8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dbau, 2u, 0x6aull, 0x0ull);
    {   /* 00991dba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dbcu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00991dbc LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00991dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00991dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dc3u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00991dc3 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00991dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00991dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dcau, 1u, 0x51ull, 0x0ull);
    {   /* 00991dca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dcbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00991dcb MOV EAX,ESP */
    s3_instruction(c, 0x00991dcdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00991dcd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00991dd0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00991dd0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dd3u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00991dd3 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00991dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00991dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991dd8u, 5u, 0xffe0ca28e8ull, 0x0ull);
    {   /* 00991dd8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x991dddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00991dddu);
    s3_instruction(c, 0x00991dddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991ddd MOV ECX,EAX */
    s3_instruction(c, 0x00991ddfu, 5u, 0xffa744aee8ull, 0x0ull);
    {   /* 00991ddf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x991de4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00991de4u);
    s3_instruction(c, 0x00991de4u, 6u, 0xfffffd38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd38u);  /* 00991de4 LEA EAX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00991deau, 1u, 0x50ull, 0x0ull);
    {   /* 00991dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991debu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00991deb MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00991defu, 5u, 0xffa7467ee8ull, 0x0ull);
    {   /* 00991def CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x991df4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00991df4u);
    s3_instruction(c, 0x00991df4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991df4 MOV ECX,EAX */
    s3_instruction(c, 0x00991df6u, 5u, 0xffa70885e8ull, 0x0ull);
    {   /* 00991df6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x991dfbu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00991dfbu);
    s3_instruction(c, 0x00991dfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991dfb MOV ECX,EAX */
    s3_instruction(c, 0x00991dfdu, 5u, 0xffa71c91e8ull, 0x0ull);
    {   /* 00991dfd CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e02u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00991e02u);
    s3_instruction(c, 0x00991e02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991e02 MOV ECX,EAX */
    s3_instruction(c, 0x00991e04u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00991e04 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00991e08u, 5u, 0xffa714a5e8ull, 0x0ull);
    {   /* 00991e08 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e0du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00991e0du);
    s3_instruction(c, 0x00991e0du, 4u, 0xd86583ull, 0x0ull);
    {   /* 00991e0d AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e13u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00991e13 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00991e16u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991e35; }  /* 00991e16 JE 0x991e35 */
    s3_instruction(c, 0x00991e18u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00991e18 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00991e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00991e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00991e1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00991e1fu, 5u, 0xffa8c703e8ull, 0x0ull);
    {   /* 00991e1f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e24u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00991e24u);
    s3_instruction(c, 0x00991e24u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e26u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991e35; }  /* 00991e26 JGE 0x991e35 */
    s3_instruction(c, 0x00991e28u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00991e28 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00991e2du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991e35; }  /* 00991e2d JE 0x991e35 */
    s3_instruction(c, 0x00991e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00991e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e30u, 5u, 0xcdfafe8ull, 0x0ull);
    {   /* 00991e30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991e35u);
L_00991e35: ;
    s3_instruction(c, 0x00991e35u, 6u, 0xfffffd38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd38u);  /* 00991e35 LEA EAX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00991e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00991e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e3cu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00991e3c MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00991e40u, 5u, 0xffa70ad8e8ull, 0x0ull);
    {   /* 00991e40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991e45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991e45u);
    s3_instruction(c, 0x00991e45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e47u, 1u, 0x59ull, 0x0ull);
    {   /* 00991e47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991e48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991e50; }  /* 00991e48 JGE 0x991e50 */
    s3_instruction(c, 0x00991e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00991e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e4bu, 5u, 0xcdf94e8ull, 0x0ull);
    {   /* 00991e4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991e50u);
L_00991e50: ;
    s3_instruction(c, 0x00991e50u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00991e50 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00991e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00991e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e57u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00991e57 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00991e5bu, 5u, 0xffa70abde8ull, 0x0ull);
    {   /* 00991e5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991e60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991e60u);
    s3_instruction(c, 0x00991e60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e62u, 1u, 0x59ull, 0x0ull);
    {   /* 00991e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991e63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991e6b; }  /* 00991e63 JGE 0x991e6b */
    s3_instruction(c, 0x00991e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00991e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e66u, 5u, 0xcdf79e8ull, 0x0ull);
    {   /* 00991e66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991e6bu);
L_00991e6b: ;
    s3_instruction(c, 0x00991e6bu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00991e6b LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00991e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00991e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e72u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00991e72 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00991e76u, 5u, 0xffa70aa2e8ull, 0x0ull);
    {   /* 00991e76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991e7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991e7bu);
    s3_instruction(c, 0x00991e7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e7du, 1u, 0x59ull, 0x0ull);
    {   /* 00991e7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991e7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991e86; }  /* 00991e7e JGE 0x991e86 */
    s3_instruction(c, 0x00991e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00991e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e81u, 5u, 0xcdf5ee8ull, 0x0ull);
    {   /* 00991e81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991e86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991e86u);
L_00991e86: ;
    s3_instruction(c, 0x00991e86u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00991e86 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00991e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00991e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e8du, 2u, 0xd7ffull, 0x0ull);
    {   /* 00991e8d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x991e8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991e8fu);
    s3_instruction(c, 0x00991e8fu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00991e8f LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00991e95u, 1u, 0x56ull, 0x0ull);
    {   /* 00991e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e96u, 1u, 0x50ull, 0x0ull);
    {   /* 00991e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991e97u, 5u, 0xffa70cf0e8ull, 0x0ull);
    {   /* 00991e97 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x991e9cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00991e9cu);
    s3_instruction(c, 0x00991e9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00991e9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991e9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00991e9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991e9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00991e9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991ea0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991ea8; }  /* 00991ea0 JGE 0x991ea8 */
    s3_instruction(c, 0x00991ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00991ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ea3u, 5u, 0xcdf3ce8ull, 0x0ull);
    {   /* 00991ea3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ea8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991ea8u);
L_00991ea8: ;
    s3_instruction(c, 0x00991ea8u, 4u, 0x687b83ull, 0x0ull);
    {   /* 00991ea8 CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00991eacu, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00991eac MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00991eb0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991ebc; }  /* 00991eb0 JNE 0x991ebc */
    s3_instruction(c, 0x00991eb2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00991eb2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991eb7u, 5u, 0xcdf28e8ull, 0x0ull);
    {   /* 00991eb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ebcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991ebcu);
L_00991ebc: ;
    s3_instruction(c, 0x00991ebcu, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00991ebc MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00991ebfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00991ebf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00991ec1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00991ec1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00991ec4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00991ec4 MOV EDI,ESP */
    s3_instruction(c, 0x00991ec6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00991ec6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ec9u, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 00991ec9 LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00991ecfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ecf MOVSD */
    s3_instruction(c, 0x00991ed0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ed0 MOVSD */
    s3_instruction(c, 0x00991ed1u, 2u, 0x6aull, 0x0ull);
    {   /* 00991ed1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ed3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991ed3 MOVSD */
    s3_instruction(c, 0x00991ed4u, 2u, 0x6aull, 0x0ull);
    {   /* 00991ed4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00991ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991ed7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00991ed7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00991edau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991eda MOVSD */
    s3_instruction(c, 0x00991edbu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00991edb CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x991ee1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991ee1u);
    s3_instruction(c, 0x00991ee1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991ee1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991ee3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991ef3; }  /* 00991ee3 JGE 0x991ef3 */
    s3_instruction(c, 0x00991ee5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00991ee5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991eeau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00991eea PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991eedu, 1u, 0x50ull, 0x0ull);
    {   /* 00991eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991eeeu, 5u, 0xcdeffe8ull, 0x0ull);
    {   /* 00991eee CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ef3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00991ef3u);
L_00991ef3: ;
    s3_instruction(c, 0x00991ef3u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00991ef3 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00991ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00991ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991efau, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00991efa MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00991efeu, 5u, 0xffa70a1ae8ull, 0x0ull);
    {   /* 00991efe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991f03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991f03u);
    s3_instruction(c, 0x00991f03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991f03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991f05u, 1u, 0x59ull, 0x0ull);
    {   /* 00991f05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991f06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991f0e; }  /* 00991f06 JGE 0x991f0e */
    s3_instruction(c, 0x00991f08u, 1u, 0x50ull, 0x0ull);
    {   /* 00991f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f09u, 5u, 0xcded6e8ull, 0x0ull);
    {   /* 00991f09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991f0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991f0eu);
L_00991f0e: ;
    s3_instruction(c, 0x00991f0eu, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00991f0e MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00991f11u, 3u, 0xe44d2bull, 0x0ull);
    {   /* 00991f11 SUB ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x00991f14u, 2u, 0x156aull, 0x0ull);
    {   /* 00991f14 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f16u, 1u, 0x58ull, 0x0ull);
    {   /* 00991f16 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00991f17u, 2u, 0xc83bull, 0x0ull);
    {   /* 00991f17 CMP ECX,EAX */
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
    s3_instruction(c, 0x00991f19u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00991f19 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00991f1cu, 6u, 0xa48e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00991fc6; }  /* 00991f1c JLE 0x991fc6 */
L_00991f22: ;
    s3_instruction(c, 0x00991f22u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00991f22 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00991f28u, 1u, 0x50ull, 0x0ull);
    {   /* 00991f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f29u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00991f29 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x991f2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991f2fu);
    s3_instruction(c, 0x00991f2fu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00991f2f LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00991f35u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00991f35 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00991f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f3bu, 5u, 0xffa70c4ce8ull, 0x0ull);
    {   /* 00991f3b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x991f40u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00991f40u);
    s3_instruction(c, 0x00991f40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991f40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991f42u, 1u, 0x59ull, 0x0ull);
    {   /* 00991f42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991f43u, 1u, 0x59ull, 0x0ull);
    {   /* 00991f43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991f44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991f4c; }  /* 00991f44 JGE 0x991f4c */
    s3_instruction(c, 0x00991f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00991f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f47u, 5u, 0xcde98e8ull, 0x0ull);
    {   /* 00991f47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991f4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991f4cu);
L_00991f4c: ;
    s3_instruction(c, 0x00991f4cu, 4u, 0x687b83ull, 0x0ull);
    {   /* 00991f4c CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00991f50u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00991f50 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00991f54u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991f60; }  /* 00991f54 JNE 0x991f60 */
    s3_instruction(c, 0x00991f56u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00991f56 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f5bu, 5u, 0xcde84e8ull, 0x0ull);
    {   /* 00991f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991f60u);
L_00991f60: ;
    s3_instruction(c, 0x00991f60u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00991f60 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00991f63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00991f63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00991f65u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00991f65 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00991f68u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00991f68 MOV EDI,ESP */
    s3_instruction(c, 0x00991f6au, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00991f6a PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f6du, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 00991f6d LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00991f73u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00991f73 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991f76 MOVSD */
    s3_instruction(c, 0x00991f77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991f77 MOVSD */
    s3_instruction(c, 0x00991f78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991f78 MOVSD */
    s3_instruction(c, 0x00991f79u, 2u, 0x6aull, 0x0ull);
    {   /* 00991f79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00991f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f7cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00991f7c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00991f7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00991f7f MOVSD */
    s3_instruction(c, 0x00991f80u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00991f80 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x991f86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991f86u);
    s3_instruction(c, 0x00991f86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991f86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991f88u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991f98; }  /* 00991f88 JGE 0x991f98 */
    s3_instruction(c, 0x00991f8au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00991f8a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f8fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00991f8f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f92u, 1u, 0x50ull, 0x0ull);
    {   /* 00991f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f93u, 5u, 0xcde5ae8ull, 0x0ull);
    {   /* 00991f93 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x991f98u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00991f98u);
L_00991f98: ;
    s3_instruction(c, 0x00991f98u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00991f98 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00991f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00991f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991f9fu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00991f9f MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00991fa3u, 5u, 0xffa70975e8ull, 0x0ull);
    {   /* 00991fa3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x991fa8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00991fa8u);
    s3_instruction(c, 0x00991fa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991fa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991faau, 1u, 0x59ull, 0x0ull);
    {   /* 00991faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991fabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991fb3; }  /* 00991fab JGE 0x991fb3 */
    s3_instruction(c, 0x00991fadu, 1u, 0x50ull, 0x0ull);
    {   /* 00991fad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991faeu, 5u, 0xcde31e8ull, 0x0ull);
    {   /* 00991fae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991fb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991fb3u);
L_00991fb3: ;
    s3_instruction(c, 0x00991fb3u, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 00991fb3 MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00991fb6u, 3u, 0xe4452bull, 0x0ull);
    {   /* 00991fb6 SUB EAX,dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x00991fb9u, 4u, 0x14e84583ull, 0x0ull);
    {   /* 00991fb9 ADD dword ptr [EBP + -0x18],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x00991fbdu, 3u, 0xe84539ull, 0x0ull);
    {   /* 00991fbd CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00991fc0u, 6u, 0xffffff5c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00991f22; }  /* 00991fc0 JL 0x991f22 */
L_00991fc6: ;
    s3_instruction(c, 0x00991fc6u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00991fc6 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00991fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00991fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991fcdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00991fcd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x991fd3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991fd3u);
    s3_instruction(c, 0x00991fd3u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00991fd3 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00991fd9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00991fd9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00991fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991fdfu, 5u, 0xffa70ba8e8ull, 0x0ull);
    {   /* 00991fdf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x991fe4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00991fe4u);
    s3_instruction(c, 0x00991fe4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00991fe4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00991fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991fe7u, 1u, 0x59ull, 0x0ull);
    {   /* 00991fe7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00991fe8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00991ff0; }  /* 00991fe8 JGE 0x991ff0 */
    s3_instruction(c, 0x00991feau, 1u, 0x50ull, 0x0ull);
    {   /* 00991fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991febu, 5u, 0xcddf4e8ull, 0x0ull);
    {   /* 00991feb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x991ff0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00991ff0u);
L_00991ff0: ;
    s3_instruction(c, 0x00991ff0u, 4u, 0x687b83ull, 0x0ull);
    {   /* 00991ff0 CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00991ff4u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00991ff4 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00991ff8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00992004; }  /* 00991ff8 JNE 0x992004 */
    s3_instruction(c, 0x00991ffau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00991ffa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991fffu, 5u, 0xcdde0e8ull, 0x0ull);
    {   /* 00991fff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992004u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992004u);
L_00992004: ;
    s3_instruction(c, 0x00992004u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00992004 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00992007u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992007 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992009u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00992009 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099200cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099200c MOV EDI,ESP */
    s3_instruction(c, 0x0099200eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0099200e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992011u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 00992011 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00992017u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00992017 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099201au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099201a MOVSD */
    s3_instruction(c, 0x0099201bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099201b MOVSD */
    s3_instruction(c, 0x0099201cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099201c MOVSD */
    s3_instruction(c, 0x0099201du, 2u, 0x6aull, 0x0ull);
    {   /* 0099201d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099201fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099201f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992020u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00992020 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00992023u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992023 MOVSD */
    s3_instruction(c, 0x00992024u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00992024 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x99202au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099202au);
    s3_instruction(c, 0x0099202au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099202a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099202cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099203c; }  /* 0099202c JGE 0x99203c */
    s3_instruction(c, 0x0099202eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099202e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992033u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00992033 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992036u, 1u, 0x50ull, 0x0ull);
    {   /* 00992036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992037u, 5u, 0xcddb6e8ull, 0x0ull);
    {   /* 00992037 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99203cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099203cu);
L_0099203c: ;
    s3_instruction(c, 0x0099203cu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0099203c LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00992042u, 1u, 0x50ull, 0x0ull);
    {   /* 00992042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992043u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00992043 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00992047u, 5u, 0xffa708d1e8ull, 0x0ull);
    {   /* 00992047 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99204cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099204cu);
    s3_instruction(c, 0x0099204cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0099204c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099204eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099204e CMP EAX,EDI */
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
    s3_instruction(c, 0x00992050u, 1u, 0x59ull, 0x0ull);
    {   /* 00992050 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992051u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992059; }  /* 00992051 JGE 0x992059 */
    s3_instruction(c, 0x00992053u, 1u, 0x50ull, 0x0ull);
    {   /* 00992053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992054u, 5u, 0xcdd8be8ull, 0x0ull);
    {   /* 00992054 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992059u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992059u);
L_00992059: ;
    s3_instruction(c, 0x00992059u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00992059 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0099205cu, 7u, 0x1c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0099205c MOV dword ptr [EBP + -0x3c],0x1 */
    s3_instruction(c, 0x00992063u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 00992063 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x00992066u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 00992066 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x00992069u, 5u, 0x3ebbeull, 0x0ull);
    c->r[6] = 0x3ebu;  /* 00992069 MOV ESI,0x3eb */
    s3_instruction(c, 0x0099206eu, 6u, 0x94b339ull, 0x0ull);
    {   /* 0099206e CMP dword ptr [EBX + 0x94],ESI */
        uint32_t ad_ = (c->r[3] + 0x94u);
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
    s3_instruction(c, 0x00992074u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00992074 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00992078u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009920a5; }  /* 00992078 JNE 0x9920a5 */
    s3_instruction(c, 0x0099207au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0099207a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0099207du, 5u, 0xb1268ull, 0x0ull);
    {   /* 0099207d PUSH 0xb12 */
        uint32_t v_ = 0xb12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992082u, 1u, 0x50ull, 0x0ull);
    {   /* 00992082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992083u, 5u, 0xffe0c77de8ull, 0x0ull);
    {   /* 00992083 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x992088u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00992088u);
    s3_instruction(c, 0x00992088u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992088 MOV ECX,EAX */
    s3_instruction(c, 0x0099208au, 5u, 0xffa741e7e8ull, 0x0ull);
    {   /* 0099208a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99208fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099208fu);
    s3_instruction(c, 0x0099208fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099208f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992090u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00992090 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00992093u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00992093 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00992097u, 5u, 0xffa8aef7e8ull, 0x0ull);
    {   /* 00992097 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99209cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0099209cu);
    s3_instruction(c, 0x0099209cu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0099209c MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009920a0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 009920a0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009920a3u, 2u, 0x29ebull, 0x0ull);
    goto L_009920ce;  /* 009920a3 JMP 0x9920ce */
L_009920a5: ;
    s3_instruction(c, 0x009920a5u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 009920a5 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009920a8u, 5u, 0x4e968ull, 0x0ull);
    {   /* 009920a8 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009920adu, 1u, 0x50ull, 0x0ull);
    {   /* 009920ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009920aeu, 5u, 0xffe0c752e8ull, 0x0ull);
    {   /* 009920ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9920b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009920b3u);
    s3_instruction(c, 0x009920b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009920b3 MOV ECX,EAX */
    s3_instruction(c, 0x009920b5u, 5u, 0xffa741bce8ull, 0x0ull);
    {   /* 009920b5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9920bau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009920bau);
    s3_instruction(c, 0x009920bau, 1u, 0x50ull, 0x0ull);
    {   /* 009920ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009920bbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009920bb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009920beu, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 009920be MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x009920c2u, 5u, 0xffa8aecce8ull, 0x0ull);
    {   /* 009920c2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9920c7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009920c7u);
    s3_instruction(c, 0x009920c7u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 009920c7 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009920cbu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009920cb LEA ECX,dword ptr [EBP + -0x70] */
L_009920ce: ;
    s3_instruction(c, 0x009920ceu, 5u, 0xffa7058be8ull, 0x0ull);
    {   /* 009920ce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9920d3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009920d3u);
    s3_instruction(c, 0x009920d3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009920d3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009920d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009920d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009920ddu, 5u, 0xffa70f83e8ull, 0x0ull);
    {   /* 009920dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9920e2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009920e2u);
    TAIL_FN2(009920e2); return;
L_0099237b: ;
    s3_instruction(c, 0x0099237bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0099237b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0099237eu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0099237e PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992383u, 1u, 0x50ull, 0x0ull);
    {   /* 00992383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992384u, 5u, 0xffe0c47ce8ull, 0x0ull);
    {   /* 00992384 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x992389u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00992389u);
    s3_instruction(c, 0x00992389u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992389 MOV ECX,EAX */
    s3_instruction(c, 0x0099238bu, 5u, 0xffa73ee6e8ull, 0x0ull);
    {   /* 0099238b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x992390u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00992390u);
    s3_instruction(c, 0x00992390u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00992390 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00992392u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00992392 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992396u, 2u, 0x6aull, 0x0ull);
    {   /* 00992396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992398u, 3u, 0x68738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x68u);  /* 00992398 LEA ESI,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x0099239bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099239b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099239cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099239c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099239du, 5u, 0xffa71477e8ull, 0x0ull);
    {   /* 0099239d CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x9923a2u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x009923a2u);
    s3_instruction(c, 0x009923a2u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 009923a2 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009923a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009923a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009923a9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009923a9 ADD ESP,0xc */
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
    s3_instruction(c, 0x009923acu, 2u, 0xc085ull, 0x0ull);
    {   /* 009923ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009923aeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009923ba; }  /* 009923ae JE 0x9923ba */
    s3_instruction(c, 0x009923b0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009923b0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009923b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009923b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009923b4u, 5u, 0xffa70feee8ull, 0x0ull);
    {   /* 009923b4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9923b9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009923b9u);
    s3_instruction(c, 0x009923b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009923b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009923ba: ;
    s3_instruction(c, 0x009923bau, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009923ba MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009923bfu, 1u, 0x57ull, 0x0ull);
    {   /* 009923bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009923c0u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 009923c0 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x009923c6u, 5u, 0xffa70bbae8ull, 0x0ull);
    {   /* 009923c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9923cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009923cbu);
    s3_instruction(c, 0x009923cbu, 1u, 0x57ull, 0x0ull);
    {   /* 009923cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009923ccu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 009923cc LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x009923d2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009923d2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009923d9u, 5u, 0xffa70ba7e8ull, 0x0ull);
    {   /* 009923d9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9923deu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009923deu);
    s3_instruction(c, 0x009923deu, 3u, 0x3e83ull, 0x0ull);
    {   /* 009923de CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009923e1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009923e1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009923e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009923f1; }  /* 009923e5 JNE 0x9923f1 */
    s3_instruction(c, 0x009923e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009923e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009923ecu, 5u, 0xcd9f3e8ull, 0x0ull);
    {   /* 009923ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9923f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009923f1u);
L_009923f1: ;
    s3_instruction(c, 0x009923f1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009923f1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009923f4u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 009923f4 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009923f7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009923f7 MOV EDI,ESP */
    s3_instruction(c, 0x009923f9u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 009923f9 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009923fcu, 6u, 0xfffffe38b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe38u);  /* 009923fc LEA ESI,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00992402u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992402 MOVSD */
    s3_instruction(c, 0x00992403u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992403 MOVSD */
    s3_instruction(c, 0x00992404u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00992404 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00992406u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992406 MOVSD */
    s3_instruction(c, 0x00992407u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992407 MOVSD */
    s3_instruction(c, 0x00992408u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00992408 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099240bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099240b MOV EDI,ESP */
    s3_instruction(c, 0x0099240du, 6u, 0xfffffe88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe88u);  /* 0099240d LEA ESI,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00992413u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992413 MOVSD */
    s3_instruction(c, 0x00992414u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992414 MOVSD */
    s3_instruction(c, 0x00992415u, 1u, 0x51ull, 0x0ull);
    {   /* 00992415 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992416u, 3u, 0x2473ffull, 0x0ull);
    {   /* 00992416 PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992419u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992419 MOVSD */
    s3_instruction(c, 0x0099241au, 1u, 0x50ull, 0x0ull);
    {   /* 0099241a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099241bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0099241b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099241eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099241e MOVSD */
    s3_instruction(c, 0x0099241fu, 3u, 0x2c52ffull, 0x0ull);
    {   /* 0099241f CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x992422u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992422u);
    s3_instruction(c, 0x00992422u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992422 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992424u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992434; }  /* 00992424 JGE 0x992434 */
    s3_instruction(c, 0x00992426u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00992426 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099242bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099242b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099242eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099242e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099242fu, 5u, 0xcd9bee8ull, 0x0ull);
    {   /* 0099242f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x992434u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00992434u);
L_00992434: ;
    s3_instruction(c, 0x00992434u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00992434 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x0099243au, 1u, 0x50ull, 0x0ull);
    {   /* 0099243a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099243bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099243b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099243fu, 5u, 0xffa704d9e8ull, 0x0ull);
    {   /* 0099243f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992444u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992444u);
    s3_instruction(c, 0x00992444u, 2u, 0xff33ull, 0x0ull);
    {   /* 00992444 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992446u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992446 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992448u, 1u, 0x59ull, 0x0ull);
    {   /* 00992448 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992449u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992451; }  /* 00992449 JGE 0x992451 */
    s3_instruction(c, 0x0099244bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099244b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099244cu, 5u, 0xcd993e8ull, 0x0ull);
    {   /* 0099244c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992451u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992451u);
L_00992451: ;
    s3_instruction(c, 0x00992451u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00992451 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992455u, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 00992455 LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x0099245bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099245b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099245cu, 5u, 0xffa704bce8ull, 0x0ull);
    {   /* 0099245c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992461u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992461u);
    s3_instruction(c, 0x00992461u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992461 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992463u, 1u, 0x59ull, 0x0ull);
    {   /* 00992463 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992464u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099246c; }  /* 00992464 JGE 0x99246c */
    s3_instruction(c, 0x00992466u, 1u, 0x50ull, 0x0ull);
    {   /* 00992466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992467u, 5u, 0xcd978e8ull, 0x0ull);
    {   /* 00992467 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99246cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099246cu);
L_0099246c: ;
    s3_instruction(c, 0x0099246cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0099246c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00992471u, 1u, 0x56ull, 0x0ull);
    {   /* 00992471 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992472u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00992472 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00992478u, 5u, 0xffa70b08e8ull, 0x0ull);
    {   /* 00992478 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99247du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099247du);
    s3_instruction(c, 0x0099247du, 1u, 0x56ull, 0x0ull);
    {   /* 0099247d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099247eu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 0099247e LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00992484u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00992484 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099248bu, 5u, 0xffa70af5e8ull, 0x0ull);
    {   /* 0099248b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992490u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00992490u);
    s3_instruction(c, 0x00992490u, 1u, 0x57ull, 0x0ull);
    {   /* 00992490 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992491u, 1u, 0x57ull, 0x0ull);
    {   /* 00992491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992492u, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00992492 LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00992498u, 1u, 0x50ull, 0x0ull);
    {   /* 00992498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992499u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00992499 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x0099249fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099249f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924a0u, 1u, 0x51ull, 0x0ull);
    {   /* 009924a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009924a1 MOV EAX,ESP */
    s3_instruction(c, 0x009924a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009924a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009924a6u, 5u, 0xa7d68ull, 0x0ull);
    {   /* 009924a6 PUSH 0xa7d */
        uint32_t v_ = 0xa7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924abu, 1u, 0x50ull, 0x0ull);
    {   /* 009924ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924acu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009924ac MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009924b0u, 5u, 0xffe0c350e8ull, 0x0ull);
    {   /* 009924b0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924b5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009924b5u);
    s3_instruction(c, 0x009924b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009924b5 MOV ECX,EAX */
    s3_instruction(c, 0x009924b7u, 5u, 0xffa73dd6e8ull, 0x0ull);
    {   /* 009924b7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924bcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009924bcu);
    s3_instruction(c, 0x009924bcu, 6u, 0xfffffd68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd68u);  /* 009924bc LEA EAX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x009924c2u, 1u, 0x50ull, 0x0ull);
    {   /* 009924c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009924c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009924c7u, 5u, 0xffa73fa6e8ull, 0x0ull);
    {   /* 009924c7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924ccu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009924ccu);
    s3_instruction(c, 0x009924ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009924cc MOV ECX,EAX */
    s3_instruction(c, 0x009924ceu, 5u, 0xffa701ade8ull, 0x0ull);
    {   /* 009924ce CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924d3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009924d3u);
    s3_instruction(c, 0x009924d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009924d3 MOV ECX,EAX */
    s3_instruction(c, 0x009924d5u, 5u, 0xffa715b9e8ull, 0x0ull);
    {   /* 009924d5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924dau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009924dau);
    s3_instruction(c, 0x009924dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009924da MOV ECX,EAX */
    s3_instruction(c, 0x009924dcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009924dc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009924e0u, 5u, 0xffa70dcde8ull, 0x0ull);
    {   /* 009924e0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924e5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009924e5u);
    s3_instruction(c, 0x009924e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 009924e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x009924e7u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 009924e7 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x009924eau, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 009924ea MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x009924edu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099250c; }  /* 009924ed JE 0x99250c */
    s3_instruction(c, 0x009924efu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009924ef LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009924f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009924f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009924f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009924f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009924f6u, 5u, 0xffa8c02ce8ull, 0x0ull);
    {   /* 009924f6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9924fbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009924fbu);
    s3_instruction(c, 0x009924fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 009924fb CMP EAX,EDI */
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
    s3_instruction(c, 0x009924fdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099250c; }  /* 009924fd JGE 0x99250c */
    s3_instruction(c, 0x009924ffu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009924ff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00992504u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099250c; }  /* 00992504 JE 0x99250c */
    s3_instruction(c, 0x00992506u, 1u, 0x50ull, 0x0ull);
    {   /* 00992506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992507u, 5u, 0xcd8d8e8ull, 0x0ull);
    {   /* 00992507 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99250cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099250cu);
L_0099250c: ;
    s3_instruction(c, 0x0099250cu, 6u, 0xfffffd68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd68u);  /* 0099250c LEA EAX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00992512u, 1u, 0x50ull, 0x0ull);
    {   /* 00992512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992513u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00992513 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00992517u, 5u, 0xffa70401e8ull, 0x0ull);
    {   /* 00992517 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99251cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099251cu);
    s3_instruction(c, 0x0099251cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099251c CMP EAX,EDI */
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
    s3_instruction(c, 0x0099251eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099251e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099251fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992527; }  /* 0099251f JGE 0x992527 */
    s3_instruction(c, 0x00992521u, 1u, 0x50ull, 0x0ull);
    {   /* 00992521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992522u, 5u, 0xcd8bde8ull, 0x0ull);
    {   /* 00992522 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992527u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992527u);
L_00992527: ;
    s3_instruction(c, 0x00992527u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00992527 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x0099252du, 1u, 0x50ull, 0x0ull);
    {   /* 0099252d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099252eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0099252e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00992532u, 5u, 0xffa703e6e8ull, 0x0ull);
    {   /* 00992532 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992537u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992537u);
    s3_instruction(c, 0x00992537u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992537 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992539u, 1u, 0x59ull, 0x0ull);
    {   /* 00992539 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099253au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992542; }  /* 0099253a JGE 0x992542 */
    s3_instruction(c, 0x0099253cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099253c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099253du, 5u, 0xcd8a2e8ull, 0x0ull);
    {   /* 0099253d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992542u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992542u);
L_00992542: ;
    s3_instruction(c, 0x00992542u, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00992542 LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00992548u, 1u, 0x50ull, 0x0ull);
    {   /* 00992548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992549u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00992549 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099254du, 5u, 0xffa703cbe8ull, 0x0ull);
    {   /* 0099254d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992552u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992552u);
    s3_instruction(c, 0x00992552u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992552 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992554u, 1u, 0x59ull, 0x0ull);
    {   /* 00992554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992555u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099255d; }  /* 00992555 JGE 0x99255d */
    s3_instruction(c, 0x00992557u, 1u, 0x50ull, 0x0ull);
    {   /* 00992557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992558u, 5u, 0xcd887e8ull, 0x0ull);
    {   /* 00992558 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99255du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099255du);
L_0099255d: ;
    s3_instruction(c, 0x0099255du, 1u, 0x56ull, 0x0ull);
    {   /* 0099255d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099255eu, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 0099255e LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00992564u, 5u, 0xffa70a1ce8ull, 0x0ull);
    {   /* 00992564 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992569u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00992569u);
    s3_instruction(c, 0x00992569u, 1u, 0x56ull, 0x0ull);
    {   /* 00992569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099256au, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 0099256a LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00992570u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00992570 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00992574u, 5u, 0xffa70a0ce8ull, 0x0ull);
    {   /* 00992574 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992579u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00992579u);
    s3_instruction(c, 0x00992579u, 1u, 0x57ull, 0x0ull);
    {   /* 00992579 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099257au, 1u, 0x57ull, 0x0ull);
    {   /* 0099257a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099257bu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 0099257b LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00992581u, 1u, 0x50ull, 0x0ull);
    {   /* 00992581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992582u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00992582 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00992588u, 1u, 0x50ull, 0x0ull);
    {   /* 00992588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992589u, 1u, 0x51ull, 0x0ull);
    {   /* 00992589 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099258au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0099258a MOV EAX,ESP */
    s3_instruction(c, 0x0099258cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0099258c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0099258fu, 5u, 0xa7e68ull, 0x0ull);
    {   /* 0099258f PUSH 0xa7e */
        uint32_t v_ = 0xa7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992594u, 1u, 0x50ull, 0x0ull);
    {   /* 00992594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992595u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00992595 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00992599u, 5u, 0xffe0c267e8ull, 0x0ull);
    {   /* 00992599 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99259eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099259eu);
    s3_instruction(c, 0x0099259eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099259e MOV ECX,EAX */
    s3_instruction(c, 0x009925a0u, 5u, 0xffa73cede8ull, 0x0ull);
    {   /* 009925a0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925a5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009925a5u);
    s3_instruction(c, 0x009925a5u, 6u, 0xfffffd48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd48u);  /* 009925a5 LEA EAX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x009925abu, 1u, 0x50ull, 0x0ull);
    {   /* 009925ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009925acu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009925ac MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009925b0u, 5u, 0xffa73ebde8ull, 0x0ull);
    {   /* 009925b0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925b5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009925b5u);
    s3_instruction(c, 0x009925b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009925b5 MOV ECX,EAX */
    s3_instruction(c, 0x009925b7u, 5u, 0xffa700c4e8ull, 0x0ull);
    {   /* 009925b7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925bcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009925bcu);
    s3_instruction(c, 0x009925bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009925bc MOV ECX,EAX */
    s3_instruction(c, 0x009925beu, 5u, 0xffa714d0e8ull, 0x0ull);
    {   /* 009925be CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925c3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009925c3u);
    s3_instruction(c, 0x009925c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009925c3 MOV ECX,EAX */
    s3_instruction(c, 0x009925c5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009925c5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009925c9u, 5u, 0xffa70ce4e8ull, 0x0ull);
    {   /* 009925c9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925ceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009925ceu);
    s3_instruction(c, 0x009925ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 009925ce CMP EAX,EDI */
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
    s3_instruction(c, 0x009925d0u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 009925d0 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x009925d3u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009925d3 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009925d6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009925f5; }  /* 009925d6 JE 0x9925f5 */
    s3_instruction(c, 0x009925d8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009925d8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009925dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009925db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009925dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009925dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009925dfu, 5u, 0xffa8bf43e8ull, 0x0ull);
    {   /* 009925df CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925e4u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009925e4u);
    s3_instruction(c, 0x009925e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 009925e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x009925e6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009925f5; }  /* 009925e6 JGE 0x9925f5 */
    s3_instruction(c, 0x009925e8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009925e8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009925edu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009925f5; }  /* 009925ed JE 0x9925f5 */
    s3_instruction(c, 0x009925efu, 1u, 0x50ull, 0x0ull);
    {   /* 009925ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009925f0u, 5u, 0xcd7efe8ull, 0x0ull);
    {   /* 009925f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9925f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009925f5u);
L_009925f5: ;
    s3_instruction(c, 0x009925f5u, 6u, 0xfffffd48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd48u);  /* 009925f5 LEA EAX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x009925fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009925fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009925fcu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009925fc MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00992600u, 5u, 0xffa70318e8ull, 0x0ull);
    {   /* 00992600 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992605u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992605u);
    s3_instruction(c, 0x00992605u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992605 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992607u, 1u, 0x59ull, 0x0ull);
    {   /* 00992607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992608u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992610; }  /* 00992608 JGE 0x992610 */
    s3_instruction(c, 0x0099260au, 1u, 0x50ull, 0x0ull);
    {   /* 0099260a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099260bu, 5u, 0xcd7d4e8ull, 0x0ull);
    {   /* 0099260b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992610u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992610u);
L_00992610: ;
    s3_instruction(c, 0x00992610u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00992610 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00992616u, 1u, 0x50ull, 0x0ull);
    {   /* 00992616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992617u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00992617 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099261bu, 5u, 0xffa702fde8ull, 0x0ull);
    {   /* 0099261b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992620u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992620u);
    s3_instruction(c, 0x00992620u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992620 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992622u, 1u, 0x59ull, 0x0ull);
    {   /* 00992622 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992623u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099262b; }  /* 00992623 JGE 0x99262b */
    s3_instruction(c, 0x00992625u, 1u, 0x50ull, 0x0ull);
    {   /* 00992625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992626u, 5u, 0xcd7b9e8ull, 0x0ull);
    {   /* 00992626 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99262bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099262bu);
L_0099262b: ;
    s3_instruction(c, 0x0099262bu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 0099262b LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00992631u, 1u, 0x50ull, 0x0ull);
    {   /* 00992631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992632u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00992632 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00992636u, 5u, 0xffa702e2e8ull, 0x0ull);
    {   /* 00992636 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99263bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099263bu);
    s3_instruction(c, 0x0099263bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099263b CMP EAX,EDI */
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
    s3_instruction(c, 0x0099263du, 1u, 0x59ull, 0x0ull);
    {   /* 0099263d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099263eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992646; }  /* 0099263e JGE 0x992646 */
    s3_instruction(c, 0x00992640u, 1u, 0x50ull, 0x0ull);
    {   /* 00992640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992641u, 5u, 0xcd79ee8ull, 0x0ull);
    {   /* 00992641 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992646u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992646u);
L_00992646: ;
    s3_instruction(c, 0x00992646u, 1u, 0x56ull, 0x0ull);
    {   /* 00992646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992647u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00992647 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0099264du, 5u, 0xffa70933e8ull, 0x0ull);
    {   /* 0099264d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992652u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00992652u);
    s3_instruction(c, 0x00992652u, 1u, 0x56ull, 0x0ull);
    {   /* 00992652 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992653u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00992653 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00992659u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00992659 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0099265du, 5u, 0xffa70923e8ull, 0x0ull);
    {   /* 0099265d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992662u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00992662u);
    s3_instruction(c, 0x00992662u, 1u, 0x57ull, 0x0ull);
    {   /* 00992662 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992663u, 1u, 0x57ull, 0x0ull);
    {   /* 00992663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992664u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00992664 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0099266au, 1u, 0x50ull, 0x0ull);
    {   /* 0099266a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099266bu, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 0099266b LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00992671u, 1u, 0x50ull, 0x0ull);
    {   /* 00992671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992672u, 1u, 0x51ull, 0x0ull);
    {   /* 00992672 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992673u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00992673 MOV EAX,ESP */
    s3_instruction(c, 0x00992675u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00992675 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00992678u, 5u, 0xa7f68ull, 0x0ull);
    {   /* 00992678 PUSH 0xa7f */
        uint32_t v_ = 0xa7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099267du, 1u, 0x50ull, 0x0ull);
    {   /* 0099267d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099267eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0099267e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00992682u, 5u, 0xffe0c17ee8ull, 0x0ull);
    {   /* 00992682 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x992687u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00992687u);
    s3_instruction(c, 0x00992687u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992687 MOV ECX,EAX */
    s3_instruction(c, 0x00992689u, 5u, 0xffa73c04e8ull, 0x0ull);
    {   /* 00992689 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x99268eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0099268eu);
    s3_instruction(c, 0x0099268eu, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 0099268e LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00992694u, 1u, 0x50ull, 0x0ull);
    {   /* 00992694 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992695u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00992695 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00992699u, 5u, 0xffa73dd4e8ull, 0x0ull);
    {   /* 00992699 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x99269eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0099269eu);
    s3_instruction(c, 0x0099269eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099269e MOV ECX,EAX */
    s3_instruction(c, 0x009926a0u, 5u, 0xffa6ffdbe8ull, 0x0ull);
    {   /* 009926a0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926a5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009926a5u);
    s3_instruction(c, 0x009926a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009926a5 MOV ECX,EAX */
    s3_instruction(c, 0x009926a7u, 5u, 0xffa713e7e8ull, 0x0ull);
    {   /* 009926a7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926acu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009926acu);
    s3_instruction(c, 0x009926acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009926ac MOV ECX,EAX */
    s3_instruction(c, 0x009926aeu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009926ae MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009926b2u, 5u, 0xffa70bfbe8ull, 0x0ull);
    {   /* 009926b2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926b7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009926b7u);
    s3_instruction(c, 0x009926b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009926b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x009926b9u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 009926b9 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x009926bcu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 009926bc MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x009926bfu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009926de; }  /* 009926bf JE 0x9926de */
    s3_instruction(c, 0x009926c1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009926c1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009926c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009926c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009926c5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009926c5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009926c8u, 5u, 0xffa8be5ae8ull, 0x0ull);
    {   /* 009926c8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926cdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009926cdu);
    s3_instruction(c, 0x009926cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 009926cd CMP EAX,EDI */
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
    s3_instruction(c, 0x009926cfu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009926de; }  /* 009926cf JGE 0x9926de */
    s3_instruction(c, 0x009926d1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009926d1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009926d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009926de; }  /* 009926d6 JE 0x9926de */
    s3_instruction(c, 0x009926d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009926d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009926d9u, 5u, 0xcd706e8ull, 0x0ull);
    {   /* 009926d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009926deu);
L_009926de: ;
    s3_instruction(c, 0x009926deu, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 009926de LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x009926e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009926e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009926e5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009926e5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009926e9u, 5u, 0xffa7022fe8ull, 0x0ull);
    {   /* 009926e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9926eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009926eeu);
    s3_instruction(c, 0x009926eeu, 2u, 0xc73bull, 0x0ull);
    {   /* 009926ee CMP EAX,EDI */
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
    s3_instruction(c, 0x009926f0u, 1u, 0x59ull, 0x0ull);
    {   /* 009926f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009926f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009926f9; }  /* 009926f1 JGE 0x9926f9 */
    s3_instruction(c, 0x009926f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009926f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009926f4u, 5u, 0xcd6ebe8ull, 0x0ull);
    {   /* 009926f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9926f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009926f9u);
L_009926f9: ;
    s3_instruction(c, 0x009926f9u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 009926f9 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x009926ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009926ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992700u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00992700 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00992704u, 5u, 0xffa70214e8ull, 0x0ull);
    {   /* 00992704 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992709u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992709u);
    s3_instruction(c, 0x00992709u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992709 CMP EAX,EDI */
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
    s3_instruction(c, 0x0099270bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099270b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099270cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992714; }  /* 0099270c JGE 0x992714 */
    s3_instruction(c, 0x0099270eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099270e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099270fu, 5u, 0xcd6d0e8ull, 0x0ull);
    {   /* 0099270f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992714u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992714u);
L_00992714: ;
    s3_instruction(c, 0x00992714u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00992714 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0099271au, 1u, 0x50ull, 0x0ull);
    {   /* 0099271a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099271bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0099271b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0099271fu, 5u, 0xffa701f9e8ull, 0x0ull);
    {   /* 0099271f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992724u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992724u);
    s3_instruction(c, 0x00992724u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992724 CMP EAX,EDI */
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
    s3_instruction(c, 0x00992726u, 1u, 0x59ull, 0x0ull);
    {   /* 00992726 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992727u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099272f; }  /* 00992727 JGE 0x99272f */
    s3_instruction(c, 0x00992729u, 1u, 0x50ull, 0x0ull);
    {   /* 00992729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099272au, 5u, 0xcd6b5e8ull, 0x0ull);
    {   /* 0099272a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99272fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099272fu);
L_0099272f: ;
    s3_instruction(c, 0x0099272fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099272f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992730u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00992730 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00992736u, 5u, 0xffa7084ae8ull, 0x0ull);
    {   /* 00992736 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99273bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099273bu);
    s3_instruction(c, 0x0099273bu, 3u, 0x687b39ull, 0x0ull);
    {   /* 0099273b CMP dword ptr [EBX + 0x68],EDI */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x0099273eu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0099273e MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00992742u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099274e; }  /* 00992742 JNE 0x99274e */
    s3_instruction(c, 0x00992744u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00992744 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992749u, 5u, 0xcd696e8ull, 0x0ull);
    {   /* 00992749 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99274eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099274eu);
L_0099274e: ;
    s3_instruction(c, 0x0099274eu, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 0099274e MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00992751u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992751 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992753u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00992753 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00992756u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00992756 MOV EDI,ESP */
    s3_instruction(c, 0x00992758u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00992758 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099275bu, 6u, 0xfffffeb8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb8u);  /* 0099275b LEA ESI,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00992761u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992761 MOVSD */
    s3_instruction(c, 0x00992762u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992762 MOVSD */
    s3_instruction(c, 0x00992763u, 2u, 0x6aull, 0x0ull);
    {   /* 00992763 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992765u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992765 MOVSD */
    s3_instruction(c, 0x00992766u, 2u, 0x6aull, 0x0ull);
    {   /* 00992766 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992768u, 1u, 0x50ull, 0x0ull);
    {   /* 00992768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992769u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00992769 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099276cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099276c MOVSD */
    s3_instruction(c, 0x0099276du, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099276d CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x992773u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992773u);
    s3_instruction(c, 0x00992773u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992773 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992775u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992785; }  /* 00992775 JGE 0x992785 */
    s3_instruction(c, 0x00992777u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00992777 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099277cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099277c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099277fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099277f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992780u, 5u, 0xcd66de8ull, 0x0ull);
    {   /* 00992780 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x992785u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00992785u);
L_00992785: ;
    s3_instruction(c, 0x00992785u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00992785 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x0099278bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099278b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099278cu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0099278c MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00992790u, 5u, 0xffa70188e8ull, 0x0ull);
    {   /* 00992790 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992795u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992795u);
    s3_instruction(c, 0x00992795u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992795 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992797u, 1u, 0x59ull, 0x0ull);
    {   /* 00992797 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992798u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009927a0; }  /* 00992798 JGE 0x9927a0 */
    s3_instruction(c, 0x0099279au, 1u, 0x50ull, 0x0ull);
    {   /* 0099279a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099279bu, 5u, 0xcd644e8ull, 0x0ull);
    {   /* 0099279b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9927a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009927a0u);
L_009927a0: ;
    s3_instruction(c, 0x009927a0u, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 009927a0 MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009927a3u, 2u, 0x156aull, 0x0ull);
    {   /* 009927a3 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927a5u, 1u, 0x58ull, 0x0ull);
    {   /* 009927a5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009927a6u, 3u, 0x37e983ull, 0x0ull);
    {   /* 009927a6 SUB ECX,0x37 */
        uint32_t a_ = c->r[1], b_ = 0x37u;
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
    s3_instruction(c, 0x009927a9u, 2u, 0xc83bull, 0x0ull);
    {   /* 009927a9 CMP ECX,EAX */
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
    s3_instruction(c, 0x009927abu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009927ab MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009927aeu, 6u, 0x8a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0099283e; }  /* 009927ae JLE 0x99283e */
L_009927b4: ;
    s3_instruction(c, 0x009927b4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009927b4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927b9u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 009927b9 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x009927bfu, 5u, 0xffa707c1e8ull, 0x0ull);
    {   /* 009927bf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9927c4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009927c4u);
    s3_instruction(c, 0x009927c4u, 4u, 0x687b83ull, 0x0ull);
    {   /* 009927c4 CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x009927c8u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009927c8 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009927ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009927d8; }  /* 009927cc JNE 0x9927d8 */
    s3_instruction(c, 0x009927ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009927ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927d3u, 5u, 0xcd60ce8ull, 0x0ull);
    {   /* 009927d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9927d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009927d8u);
L_009927d8: ;
    s3_instruction(c, 0x009927d8u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 009927d8 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009927dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009927db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009927ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009927dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x009927e0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009927e0 MOV EDI,ESP */
    s3_instruction(c, 0x009927e2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 009927e2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927e5u, 6u, 0xfffffe98b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe98u);  /* 009927e5 LEA ESI,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x009927ebu, 3u, 0xe475ffull, 0x0ull);
    {   /* 009927eb PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009927ee MOVSD */
    s3_instruction(c, 0x009927efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009927ef MOVSD */
    s3_instruction(c, 0x009927f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009927f0 MOVSD */
    s3_instruction(c, 0x009927f1u, 2u, 0x6aull, 0x0ull);
    {   /* 009927f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009927f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009927f4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009927f4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009927f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009927f7 MOVSD */
    s3_instruction(c, 0x009927f8u, 6u, 0x8091ffull, 0x0ull);
    {   /* 009927f8 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9927feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009927feu);
    s3_instruction(c, 0x009927feu, 2u, 0xc085ull, 0x0ull);
    {   /* 009927fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992800u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00992810; }  /* 00992800 JGE 0x992810 */
    s3_instruction(c, 0x00992802u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00992802 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992807u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00992807 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099280au, 1u, 0x50ull, 0x0ull);
    {   /* 0099280a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099280bu, 5u, 0xcd5e2e8ull, 0x0ull);
    {   /* 0099280b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x992810u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00992810u);
L_00992810: ;
    s3_instruction(c, 0x00992810u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00992810 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00992816u, 1u, 0x50ull, 0x0ull);
    {   /* 00992816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992817u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00992817 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0099281bu, 5u, 0xffa700fde8ull, 0x0ull);
    {   /* 0099281b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x992820u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00992820u);
    s3_instruction(c, 0x00992820u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992820 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992822u, 1u, 0x59ull, 0x0ull);
    {   /* 00992822 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00992823u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099282b; }  /* 00992823 JGE 0x99282b */
    s3_instruction(c, 0x00992825u, 1u, 0x50ull, 0x0ull);
    {   /* 00992825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992826u, 5u, 0xcd5b9e8ull, 0x0ull);
    {   /* 00992826 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99282bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099282bu);
L_0099282b: ;
    s3_instruction(c, 0x0099282bu, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 0099282b MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0099282eu, 4u, 0x14e44583ull, 0x0ull);
    {   /* 0099282e ADD dword ptr [EBP + -0x1c],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x00992832u, 3u, 0x37e883ull, 0x0ull);
    {   /* 00992832 SUB EAX,0x37 */
        uint32_t a_ = c->r[0], b_ = 0x37u;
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
    s3_instruction(c, 0x00992835u, 3u, 0xe44539ull, 0x0ull);
    {   /* 00992835 CMP dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00992838u, 6u, 0xffffff768c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009927b4; }  /* 00992838 JL 0x9927b4 */
L_0099283e: ;
    s3_instruction(c, 0x0099283eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0099283e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992843u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00992843 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00992849u, 5u, 0xffa70737e8ull, 0x0ull);
    {   /* 00992849 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99284eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099284eu);
    s3_instruction(c, 0x0099284eu, 4u, 0x687b83ull, 0x0ull);
    {   /* 0099284e CMP dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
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
    s3_instruction(c, 0x00992852u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00992852 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00992856u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00992862; }  /* 00992856 JNE 0x992862 */
    s3_instruction(c, 0x00992858u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00992858 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099285du, 5u, 0xcd582e8ull, 0x0ull);
    {   /* 0099285d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992862u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00992862u);
L_00992862: ;
    s3_instruction(c, 0x00992862u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 00992862 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x00992865u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992865 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992867u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00992867 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099286au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099286a MOV EDI,ESP */
    s3_instruction(c, 0x0099286cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099286c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099286fu, 6u, 0xfffffe78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe78u);  /* 0099286f LEA ESI,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00992875u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00992875 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992878u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992878 MOVSD */
    s3_instruction(c, 0x00992879u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992879 MOVSD */
    s3_instruction(c, 0x0099287au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099287a MOVSD */
    s3_instruction(c, 0x0099287bu, 2u, 0x6aull, 0x0ull);
    {   /* 0099287b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099287du, 1u, 0x50ull, 0x0ull);
    {   /* 0099287d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099287eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0099287e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00992881u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00992881 MOVSD */
    s3_instruction(c, 0x00992882u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00992882 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x992888u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992888u);
    s3_instruction(c, 0x00992888u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992888 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099288au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099289a; }  /* 0099288a JGE 0x99289a */
    s3_instruction(c, 0x0099288cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099288c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992891u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00992891 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992894u, 1u, 0x50ull, 0x0ull);
    {   /* 00992894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992895u, 5u, 0xcd558e8ull, 0x0ull);
    {   /* 00992895 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99289au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099289au);
L_0099289a: ;
    s3_instruction(c, 0x0099289au, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 0099289a LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x009928a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009928a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928a1u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009928a1 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009928a5u, 5u, 0xffa70073e8ull, 0x0ull);
    {   /* 009928a5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9928aau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009928aau);
    s3_instruction(c, 0x009928aau, 2u, 0xff33ull, 0x0ull);
    {   /* 009928aa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009928acu, 2u, 0xc73bull, 0x0ull);
    {   /* 009928ac CMP EAX,EDI */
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
    s3_instruction(c, 0x009928aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009928ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009928afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009928b7; }  /* 009928af JGE 0x9928b7 */
    s3_instruction(c, 0x009928b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009928b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928b2u, 5u, 0xcd52de8ull, 0x0ull);
    {   /* 009928b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9928b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009928b7u);
L_009928b7: ;
    s3_instruction(c, 0x009928b7u, 2u, 0x16aull, 0x0ull);
    {   /* 009928b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928b9u, 1u, 0x5eull, 0x0ull);
    {   /* 009928b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009928bau, 3u, 0x8c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[7]));  /* 009928ba MOV dword ptr [EBP + -0x74],EDI */
    s3_instruction(c, 0x009928bdu, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 009928bd MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x009928c0u, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 009928c0 MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x009928c3u, 3u, 0x887d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[7]));  /* 009928c3 MOV dword ptr [EBP + -0x78],EDI */
    s3_instruction(c, 0x009928c6u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009928c6 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009928c9u, 5u, 0x4e968ull, 0x0ull);
    {   /* 009928c9 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009928ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928cfu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009928cf MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009928d3u, 5u, 0xffe0bf2de8ull, 0x0ull);
    {   /* 009928d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9928d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009928d8u);
    s3_instruction(c, 0x009928d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009928d8 MOV ECX,EAX */
    s3_instruction(c, 0x009928dau, 5u, 0xffa73997e8ull, 0x0ull);
    {   /* 009928da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9928dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009928dfu);
    s3_instruction(c, 0x009928dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009928df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928e0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 009928e0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009928e3u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009928e3 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009928e7u, 5u, 0xffa8a6a7e8ull, 0x0ull);
    {   /* 009928e7 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9928ecu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009928ecu);
    s3_instruction(c, 0x009928ecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 009928ec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009928efu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009928ef MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009928f3u, 5u, 0xffa6fd66e8ull, 0x0ull);
    {   /* 009928f3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9928f8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009928f8u);
    s3_instruction(c, 0x009928f8u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009928f8 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009928fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009928fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00992902u, 5u, 0xffa7075ee8ull, 0x0ull);
    {   /* 00992902 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x992907u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00992907u);
    TAIL_FN2(00992907); return;
L_00992997: ;
    s3_instruction(c, 0x00992997u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00992997 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099299au, 1u, 0x5full, 0x0ull);
    {   /* 0099299a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099299bu, 1u, 0x5eull, 0x0ull);
    {   /* 0099299b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099299cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099299c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009929a3u, 1u, 0x5bull, 0x0ull);
    {   /* 009929a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009929a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009929a4 LEAVE */
    s3_instruction(c, 0x009929a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009929a5 RET 0x4 */
}
void fn_00991899(X86 *RECOMP_CTX c) { body_00991899(c, 0u); }
void fn_00991985(X86 *RECOMP_CTX c) { body_00991899(c, 0x991985u); }
void fn_00991a17(X86 *RECOMP_CTX c) { body_00991899(c, 0x991a17u); }
void fn_00992997(X86 *RECOMP_CTX c) { body_00991899(c, 0x992997u); }
void fn_0099192c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099192cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099192c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099192fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0099192f CMP EAX,ESI */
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
    s3_instruction(c, 0x00991931u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00991931 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00991935u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00991940; }  /* 00991935 JE 0x991940 */
    s3_instruction(c, 0x00991937u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00991937 MOV ECX,EAX */
    s3_instruction(c, 0x00991939u, 5u, 0xffb3291be8ull, 0x0ull);
    {   /* 00991939 CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x99193eu);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x0099193eu);
    s3_instruction(c, 0x0099193eu, 2u, 0x2ebull, 0x0ull);
    goto L_00991942;  /* 0099193e JMP 0x991942 */
L_00991940: ;
    s3_instruction(c, 0x00991940u, 2u, 0xc033ull, 0x0ull);
    {   /* 00991940 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00991942: ;
    s3_instruction(c, 0x00991942u, 1u, 0x50ull, 0x0ull);
    {   /* 00991942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991943u, 6u, 0xc08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc0u);  /* 00991943 LEA ECX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x00991949u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00991949 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0099194du, 5u, 0xffb2b46ce8ull, 0x0ull);
    {   /* 0099194d CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x991952u);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x00991952u);
    s3_instruction(c, 0x00991952u, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 00991952 MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x00991958u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00991958 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099195au, 6u, 0xfffffd98958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffd98u);  /* 0099195a LEA EDX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00991960u, 1u, 0x52ull, 0x0ull);
    {   /* 00991960 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991961u, 2u, 0x126aull, 0x0ull);
    {   /* 00991961 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991963u, 5u, 0xe268ull, 0x0ull);
    {   /* 00991963 PUSH 0xe2 */
        uint32_t v_ = 0xe2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991968u, 2u, 0x2d6aull, 0x0ull);
    {   /* 00991968 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099196au, 2u, 0x136aull, 0x0ull);
    {   /* 0099196a PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099196cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099196c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099196du, 5u, 0xbb968ull, 0x0ull);
    {   /* 0099196d PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991972u, 1u, 0x53ull, 0x0ull);
    {   /* 00991972 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991973u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00991973 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x991976u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991976u);
    s3_instruction(c, 0x00991976u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00991976 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099197au, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 0099197a LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00991980u, 5u, 0xffa71415e8ull, 0x0ull);
    {   /* 00991980 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x991985u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00991985u);
    TAIL_FN(00991985); return;
}
void fn_009919c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009919c1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009919c1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009919c4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009919c4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009919c6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009919c6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009919cau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009919d5; }  /* 009919ca JE 0x9919d5 */
    s3_instruction(c, 0x009919ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009919cc MOV ECX,EAX */
    s3_instruction(c, 0x009919ceu, 5u, 0xffad8994e8ull, 0x0ull);
    {   /* 009919ce CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x9919d3u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x009919d3u);
    s3_instruction(c, 0x009919d3u, 2u, 0x2ebull, 0x0ull);
    goto L_009919d7;  /* 009919d3 JMP 0x9919d7 */
L_009919d5: ;
    s3_instruction(c, 0x009919d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009919d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009919d7: ;
    s3_instruction(c, 0x009919d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009919d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009919d8u, 6u, 0xc88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc8u);  /* 009919d8 LEA ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x009919deu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009919de MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009919e2u, 5u, 0xffae1fd3e8ull, 0x0ull);
    {   /* 009919e2 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x9919e7u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x009919e7u);
    s3_instruction(c, 0x009919e7u, 6u, 0xcc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xccu));  /* 009919e7 MOV ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x009919edu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009919ed MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009919efu, 6u, 0xfffffdbc958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffdbcu);  /* 009919ef LEA EDX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x009919f5u, 1u, 0x52ull, 0x0ull);
    {   /* 009919f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009919f6u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 009919f6 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009919f9u, 3u, 0x45ea83ull, 0x0ull);
    {   /* 009919f9 SUB EDX,0x45 */
        uint32_t a_ = c->r[2], b_ = 0x45u;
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
    s3_instruction(c, 0x009919fcu, 1u, 0x52ull, 0x0ull);
    {   /* 009919fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009919fdu, 2u, 0xb6aull, 0x0ull);
    {   /* 009919fd PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009919ffu, 5u, 0xbba68ull, 0x0ull);
    {   /* 009919ff PUSH 0xbba */
        uint32_t v_ = 0xbbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a04u, 1u, 0x53ull, 0x0ull);
    {   /* 00991a04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00991a05u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00991a05 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x991a08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00991a08u);
    s3_instruction(c, 0x00991a08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00991a08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00991a0cu, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00991a0c LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00991a12u, 5u, 0xffada021e8ull, 0x0ull);
    {   /* 00991a12 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x991a17u);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x00991a17u);
    TAIL_FN(00991a17); return;
}
void fn_009920e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009920e2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009920e2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009920e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 009920e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x009920e7u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 009920e7 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x009920ebu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009920f6; }  /* 009920eb JE 0x9920f6 */
    s3_instruction(c, 0x009920edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009920ed MOV ECX,EAX */
    s3_instruction(c, 0x009920efu, 5u, 0xffa937f0e8ull, 0x0ull);
    {   /* 009920ef CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9920f4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009920f4u);
    s3_instruction(c, 0x009920f4u, 2u, 0x2ebull, 0x0ull);
    goto L_009920f8;  /* 009920f4 JMP 0x9920f8 */
L_009920f6: ;
    s3_instruction(c, 0x009920f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009920f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009920f8: ;
    s3_instruction(c, 0x009920f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009920f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009920f9u, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 009920f9 LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x009920ffu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 009920ff MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00992103u, 5u, 0xffa963f7e8ull, 0x0ull);
    {   /* 00992103 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x992108u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00992108u);
    s3_instruction(c, 0x00992108u, 6u, 0xb48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb4u));  /* 00992108 MOV ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0099210eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099210e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00992110u, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 00992110 LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00992113u, 1u, 0x52ull, 0x0ull);
    {   /* 00992113 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992114u, 6u, 0x8c938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x8cu));  /* 00992114 MOV EDX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0099211au, 1u, 0x57ull, 0x0ull);
    {   /* 0099211a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099211bu, 3u, 0x287b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x28u));  /* 0099211b MOV EDI,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0099211eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0099211e NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00992120u, 2u, 0xd21bull, 0x0ull);
    {   /* 00992120 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992122u, 3u, 0x5e283ull, 0x0ull);
    {   /* 00992122 AND EDX,0x5 */
        uint32_t r_ = (c->r[2] & 0x5u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992125u, 2u, 0xfa2bull, 0x0ull);
    {   /* 00992125 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x00992127u, 3u, 0x1eef83ull, 0x0ull);
    {   /* 00992127 SUB EDI,0x1e */
        uint32_t a_ = c->r[7], b_ = 0x1eu;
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
    s3_instruction(c, 0x0099212au, 1u, 0x57ull, 0x0ull);
    {   /* 0099212a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099212bu, 5u, 0x9b68ull, 0x0ull);
    {   /* 0099212b PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992130u, 2u, 0x66aull, 0x0ull);
    {   /* 00992130 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992132u, 1u, 0x53ull, 0x0ull);
    {   /* 00992132 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992133u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00992133 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x992136u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992136u);
    s3_instruction(c, 0x00992136u, 6u, 0x94b339ull, 0x0ull);
    {   /* 00992136 CMP dword ptr [EBX + 0x94],ESI */
        uint32_t ad_ = (c->r[3] + 0x94u);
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
    s3_instruction(c, 0x0099213cu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00992169; }  /* 0099213c JNE 0x992169 */
    s3_instruction(c, 0x0099213eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0099213e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00992141u, 5u, 0xb1368ull, 0x0ull);
    {   /* 00992141 PUSH 0xb13 */
        uint32_t v_ = 0xb13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992146u, 1u, 0x50ull, 0x0ull);
    {   /* 00992146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992147u, 5u, 0xffe0c6b9e8ull, 0x0ull);
    {   /* 00992147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99214cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099214cu);
    s3_instruction(c, 0x0099214cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099214c MOV ECX,EAX */
    s3_instruction(c, 0x0099214eu, 5u, 0xffa74123e8ull, 0x0ull);
    {   /* 0099214e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x992153u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00992153u);
    s3_instruction(c, 0x00992153u, 1u, 0x50ull, 0x0ull);
    {   /* 00992153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992154u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00992154 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00992157u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00992157 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0099215bu, 5u, 0xffa8ae33e8ull, 0x0ull);
    {   /* 0099215b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x992160u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00992160u);
    s3_instruction(c, 0x00992160u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00992160 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00992164u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00992164 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00992167u, 2u, 0x29ebull, 0x0ull);
    goto L_00992192;  /* 00992167 JMP 0x992192 */
L_00992169: ;
    s3_instruction(c, 0x00992169u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00992169 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0099216cu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 0099216c PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992171u, 1u, 0x50ull, 0x0ull);
    {   /* 00992171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992172u, 5u, 0xffe0c68ee8ull, 0x0ull);
    {   /* 00992172 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x992177u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00992177u);
    s3_instruction(c, 0x00992177u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992177 MOV ECX,EAX */
    s3_instruction(c, 0x00992179u, 5u, 0xffa740f8e8ull, 0x0ull);
    {   /* 00992179 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99217eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099217eu);
    s3_instruction(c, 0x0099217eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099217e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099217fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0099217f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00992182u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00992182 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00992186u, 5u, 0xffa8ae08e8ull, 0x0ull);
    {   /* 00992186 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99218bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0099218bu);
    s3_instruction(c, 0x0099218bu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0099218b MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0099218fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0099218f LEA ECX,dword ptr [EBP + -0x68] */
L_00992192: ;
    s3_instruction(c, 0x00992192u, 5u, 0xffa704c7e8ull, 0x0ull);
    {   /* 00992192 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x992197u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00992197u);
    s3_instruction(c, 0x00992197u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00992197 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0099219cu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0099219c PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009921a1); return;
}
void fn_009921a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009921a1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009921a1 MOV ECX,EDI */
    s3_instruction(c, 0x009921a3u, 5u, 0xffa70ebde8ull, 0x0ull);
    {   /* 009921a3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9921a8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009921a8u);
    s3_instruction(c, 0x009921a8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009921a8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009921abu, 2u, 0xc085ull, 0x0ull);
    {   /* 009921ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009921adu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 009921ad MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x009921b1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009921bc; }  /* 009921b1 JE 0x9921bc */
    s3_instruction(c, 0x009921b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009921b3 MOV ECX,EAX */
    s3_instruction(c, 0x009921b5u, 5u, 0xffa9372ae8ull, 0x0ull);
    {   /* 009921b5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9921bau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009921bau);
    s3_instruction(c, 0x009921bau, 2u, 0x2ebull, 0x0ull);
    goto L_009921be;  /* 009921ba JMP 0x9921be */
L_009921bc: ;
    s3_instruction(c, 0x009921bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 009921bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009921be: ;
    s3_instruction(c, 0x009921beu, 1u, 0x50ull, 0x0ull);
    {   /* 009921be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921bfu, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 009921bf LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x009921c5u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 009921c5 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x009921c9u, 5u, 0xffa96331e8ull, 0x0ull);
    {   /* 009921c9 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9921ceu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009921ceu);
    s3_instruction(c, 0x009921ceu, 3u, 0x28738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x28u));  /* 009921ce MOV ESI,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009921d1u, 6u, 0xbc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xbcu));  /* 009921d1 MOV ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x009921d7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009921d7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009921d9u, 3u, 0xc4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 009921d9 LEA EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009921dcu, 1u, 0x52ull, 0x0ull);
    {   /* 009921dc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921ddu, 6u, 0x8c938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x8cu));  /* 009921dd MOV EDX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x009921e3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009921e3 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x009921e5u, 2u, 0xd21bull, 0x0ull);
    {   /* 009921e5 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009921e7u, 3u, 0x5e283ull, 0x0ull);
    {   /* 009921e7 AND EDX,0x5 */
        uint32_t r_ = (c->r[2] & 0x5u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009921eau, 2u, 0x6aull, 0x0ull);
    {   /* 009921ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921ecu, 2u, 0xf22bull, 0x0ull);
    {   /* 009921ec SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x009921eeu, 3u, 0x1eee83ull, 0x0ull);
    {   /* 009921ee SUB ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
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
    s3_instruction(c, 0x009921f1u, 1u, 0x56ull, 0x0ull);
    {   /* 009921f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921f2u, 5u, 0xcd68ull, 0x0ull);
    {   /* 009921f2 PUSH 0xcd */
        uint32_t v_ = 0xcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921f7u, 2u, 0x76aull, 0x0ull);
    {   /* 009921f7 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921f9u, 1u, 0x53ull, 0x0ull);
    {   /* 009921f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009921fau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009921fa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9921fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009921fdu);
    s3_instruction(c, 0x009921fdu, 10u, 0x3ea00000094bb81ull, 0x0ull);
    {   /* 009921fd CMP dword ptr [EBX + 0x94],0x3ea */
        uint32_t ad_ = (c->r[3] + 0x94u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992207u, 6u, 0x125850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00992332); return; }  /* 00992207 JNE 0x992332 */
    s3_instruction(c, 0x0099220du, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 0099220d LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00992213u, 5u, 0xffb36b47e8ull, 0x0ull);
    {   /* 00992213 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x992218u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00992218u);
    s3_instruction(c, 0x00992218u, 7u, 0xffffffff1c8d83ull, 0x0ull);
    {   /* 00992218 OR dword ptr [EBP + -0xe4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff1cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099221fu, 2u, 0x26aull, 0x0ull);
    {   /* 0099221f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992221u, 1u, 0x5eull, 0x0ull);
    {   /* 00992221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00992222u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00992222 MOV EAX,ESI */
    s3_instruction(c, 0x00992224u, 6u, 0xfffffefc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[0]));  /* 00992224 MOV dword ptr [EBP + -0x104],EAX */
    s3_instruction(c, 0x0099222au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0099222a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099222du, 2u, 0xc933ull, 0x0ull);
    {   /* 0099222d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099222fu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0099222f MOV EDX,ESI */
    s3_instruction(c, 0x00992231u, 5u, 0x159768ull, 0x0ull);
    {   /* 00992231 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992236u, 1u, 0x50ull, 0x0ull);
    {   /* 00992236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992237u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00992237 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x0099223bu, 6u, 0xffffff008d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff00u), (uint32_t)(c->r[1]));  /* 0099223b MOV dword ptr [EBP + -0x100],ECX */
    s3_instruction(c, 0x00992241u, 6u, 0xffffff049589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[2]));  /* 00992241 MOV dword ptr [EBP + -0xfc],EDX */
    s3_instruction(c, 0x00992247u, 6u, 0xffffff08b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(c->r[6]));  /* 00992247 MOV dword ptr [EBP + -0xf8],ESI */
    s3_instruction(c, 0x0099224du, 10u, 0xffffff1485c7ull, 0xff00ull);
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(0xff000000u));  /* 0099224d MOV dword ptr [EBP + -0xec],0xff000000 */
    s3_instruction(c, 0x00992257u, 5u, 0xffe0c5a9e8ull, 0x0ull);
    {   /* 00992257 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99225cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099225cu);
    s3_instruction(c, 0x0099225cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099225c MOV ECX,EAX */
    TAIL_FN(0099225e); return;
}
void fn_0099225e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099225eu, 5u, 0xffa7402fe8ull, 0x0ull);
    {   /* 0099225e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x992263u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00992263u);
    s3_instruction(c, 0x00992263u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00992263 MOV ESI,EAX */
    s3_instruction(c, 0x00992265u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00992265 MOV ECX,ESI */
    s3_instruction(c, 0x00992267u, 5u, 0xffa8160ce8ull, 0x0ull);
    {   /* 00992267 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x99226cu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x0099226cu);
    s3_instruction(c, 0x0099226cu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0099226c LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00992272u, 5u, 0xffa70b23e8ull, 0x0ull);
    {   /* 00992272 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x992277u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00992277u);
    s3_instruction(c, 0x00992277u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00992277 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099227au, 2u, 0xc985ull, 0x0ull);
    {   /* 0099227a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099227cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0099227c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099227eu, 6u, 0xffffff0c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[0]));  /* 0099227e MOV dword ptr [EBP + -0xf4],EAX */
    s3_instruction(c, 0x00992284u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099228f; }  /* 00992284 JE 0x99228f */
    s3_instruction(c, 0x00992286u, 5u, 0xffa70c1ae8ull, 0x0ull);
    {   /* 00992286 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99228bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0099228bu);
    s3_instruction(c, 0x0099228bu, 4u, 0xd46583ull, 0x0ull);
    {   /* 0099228b AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099228f: ;
    s3_instruction(c, 0x0099228fu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 0099228f MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x00992295u, 6u, 0xffffff288589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[0]));  /* 00992295 MOV dword ptr [EBP + -0xd8],EAX */
    s3_instruction(c, 0x0099229bu, 6u, 0x9c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x9cu);  /* 0099229b LEA EAX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x009922a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009922a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922a2u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 009922a2 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009922a8u, 5u, 0xffa85f1ce8ull, 0x0ull);
    {   /* 009922a8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9922adu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009922adu);
    s3_instruction(c, 0x009922adu, 5u, 0xb868ull, 0x0ull);
    {   /* 009922ad PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922b2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009922b2 MOV ECX,EDI */
    s3_instruction(c, 0x009922b4u, 5u, 0xffa70dace8ull, 0x0ull);
    {   /* 009922b4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9922b9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009922b9u);
    s3_instruction(c, 0x009922b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009922b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009922bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 009922bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009922beu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 009922be MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x009922c2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009922cd; }  /* 009922c2 JE 0x9922cd */
    s3_instruction(c, 0x009922c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009922c4 MOV ECX,EAX */
    s3_instruction(c, 0x009922c6u, 5u, 0xffb379a7e8ull, 0x0ull);
    {   /* 009922c6 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x9922cbu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x009922cbu);
    s3_instruction(c, 0x009922cbu, 2u, 0x2ebull, 0x0ull);
    goto L_009922cf;  /* 009922cb JMP 0x9922cf */
L_009922cd: ;
    s3_instruction(c, 0x009922cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 009922cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009922cf: ;
    s3_instruction(c, 0x009922cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009922cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922d0u, 6u, 0xa08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa0u);  /* 009922d0 LEA ECX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x009922d6u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 009922d6 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x009922dau, 5u, 0xffae1677e8ull, 0x0ull);
    {   /* 009922da CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x9922dfu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x009922dfu);
    s3_instruction(c, 0x009922dfu, 3u, 0x28738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x28u));  /* 009922df MOV ESI,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009922e2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009922e2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009922e5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009922e5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009922e7u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 009922e7 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009922edu, 1u, 0x51ull, 0x0ull);
    {   /* 009922ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922eeu, 6u, 0x848b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x84u));  /* 009922ee MOV ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x009922f4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009922f4 NEG ECX */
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
    s3_instruction(c, 0x009922f6u, 2u, 0xf6aull, 0x0ull);
    {   /* 009922f6 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922f8u, 2u, 0xc91bull, 0x0ull);
    {   /* 009922f8 SBB ECX,ECX */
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
    s3_instruction(c, 0x009922fau, 5u, 0xe268ull, 0x0ull);
    {   /* 009922fa PUSH 0xe2 */
        uint32_t v_ = 0xe2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009922ffu, 3u, 0x3e183ull, 0x0ull);
    {   /* 009922ff AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992302u, 4u, 0xb7314c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[6] + 0xffffffb7u);  /* 00992302 LEA ECX,dword ptr [ECX + ESI*0x1 + -0x49] */
    s3_instruction(c, 0x00992306u, 1u, 0x51ull, 0x0ull);
    {   /* 00992306 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992307u, 2u, 0x136aull, 0x0ull);
    {   /* 00992307 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992309u, 5u, 0xbb868ull, 0x0ull);
    {   /* 00992309 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099230eu, 1u, 0x53ull, 0x0ull);
    {   /* 0099230e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099230fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099230f MOV ECX,EAX */
    s3_instruction(c, 0x00992311u, 3u, 0x852ffull, 0x0ull);
    {   /* 00992311 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x992314u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992314u);
    s3_instruction(c, 0x00992314u, 6u, 0xa4b3ffull, 0x0ull);
    {   /* 00992314 PUSH dword ptr [EBX + 0xa4] */
        uint32_t v_ = rd32((c->r[3] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099231au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0099231a MOV ECX,EBX */
    TAIL_FN(0099231c); return;
}
static void body_0099231c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99233fu: goto L_0099233f;
    default: break;
    }
    s3_instruction(c, 0x0099231cu, 5u, 0x4e8c4e8ull, 0x0ull);
    {   /* 0099231c CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x992321u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00992321u);
    s3_instruction(c, 0x00992321u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00992321 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00992327u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00992327 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0099232bu, 5u, 0xffadf826e8ull, 0x0ull);
    {   /* 0099232b CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x992330u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00992330u);
    s3_instruction(c, 0x00992330u, 2u, 0xdebull, 0x0ull);
    goto L_0099233f;  /* 00992330 JMP 0x99233f */
L_0099233f: ;
    s3_instruction(c, 0x0099233fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0099233f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00992342u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00992342 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00992346u, 5u, 0xffa70313e8ull, 0x0ull);
    {   /* 00992346 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99234bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099234bu);
    s3_instruction(c, 0x0099234bu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0099234b MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0099234eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099234e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992350u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00992350 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00992354u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099235c; }  /* 00992354 JE 0x99235c */
    s3_instruction(c, 0x00992356u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992356 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992358u, 1u, 0x50ull, 0x0ull);
    {   /* 00992358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992359u, 3u, 0x851ffull, 0x0ull);
    {   /* 00992359 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99235cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099235cu);
L_0099235c: ;
    s3_instruction(c, 0x0099235cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0099235c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099235fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099235f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992361u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00992361 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00992365u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099236d; }  /* 00992365 JE 0x99236d */
    s3_instruction(c, 0x00992367u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992367 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992369u, 1u, 0x50ull, 0x0ull);
    {   /* 00992369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099236au, 3u, 0x851ffull, 0x0ull);
    {   /* 0099236a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99236du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099236du);
L_0099236d: ;
    s3_instruction(c, 0x0099236du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0099236d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992370u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00992370 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992374u, 2u, 0xc085ull, 0x0ull);
    {   /* 00992374 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992376u, 5u, 0x614e9ull, 0x0ull);
    TAIL_FN2(0099298f); return;  /* 00992376 JMP 0x99298f */
}
void fn_0099231c(X86 *RECOMP_CTX c) { body_0099231c(c, 0u); }
void fn_0099233f(X86 *RECOMP_CTX c) { body_0099231c(c, 0x99233fu); }
void fn_00992332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992332u, 6u, 0xbcb3ffull, 0x0ull);
    {   /* 00992332 PUSH dword ptr [EBX + 0xbc] */
        uint32_t v_ = rd32((c->r[3] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992338u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00992338 MOV ECX,EBX */
    s3_instruction(c, 0x0099233au, 5u, 0x4e8a6e8ull, 0x0ull);
    {   /* 0099233a CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99233fu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x0099233fu);
    TAIL_FN(0099233f); return;
}
static void body_00992907(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99298fu: goto L_0099298f;
    default: break;
    }
    s3_instruction(c, 0x00992907u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00992907 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099290au, 2u, 0xc73bull, 0x0ull);
    {   /* 0099290a CMP EAX,EDI */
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
    s3_instruction(c, 0x0099290cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0099290c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00992910u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099291b; }  /* 00992910 JE 0x99291b */
    s3_instruction(c, 0x00992912u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992912 MOV ECX,EAX */
    s3_instruction(c, 0x00992914u, 5u, 0xffa92fcbe8ull, 0x0ull);
    {   /* 00992914 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992919u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00992919u);
    s3_instruction(c, 0x00992919u, 2u, 0x2ebull, 0x0ull);
    goto L_0099291d;  /* 00992919 JMP 0x99291d */
L_0099291b: ;
    s3_instruction(c, 0x0099291bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0099291b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099291d: ;
    s3_instruction(c, 0x0099291du, 1u, 0x50ull, 0x0ull);
    {   /* 0099291d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099291eu, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 0099291e LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00992924u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00992924 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00992928u, 5u, 0xffa95bd2e8ull, 0x0ull);
    {   /* 00992928 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x99292du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0099292du);
    s3_instruction(c, 0x0099292du, 6u, 0xb48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb4u));  /* 0099292d MOV ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00992933u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00992933 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00992935u, 3u, 0x80558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff80u);  /* 00992935 LEA EDX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00992938u, 1u, 0x52ull, 0x0ull);
    {   /* 00992938 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992939u, 3u, 0x28538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x28u));  /* 00992939 MOV EDX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0099293cu, 1u, 0x57ull, 0x0ull);
    {   /* 0099293c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099293du, 3u, 0x1eea83ull, 0x0ull);
    {   /* 0099293d SUB EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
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
    s3_instruction(c, 0x00992940u, 1u, 0x52ull, 0x0ull);
    {   /* 00992940 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992941u, 5u, 0xcd68ull, 0x0ull);
    {   /* 00992941 PUSH 0xcd */
        uint32_t v_ = 0xcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992946u, 1u, 0x56ull, 0x0ull);
    {   /* 00992946 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992947u, 1u, 0x53ull, 0x0ull);
    {   /* 00992947 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992948u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00992948 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99294bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099294bu);
    s3_instruction(c, 0x0099294bu, 6u, 0xb4b3ffull, 0x0ull);
    {   /* 0099294b PUSH dword ptr [EBX + 0xb4] */
        uint32_t v_ = rd32((c->r[3] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992951u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00992951 MOV ECX,EBX */
    s3_instruction(c, 0x00992953u, 5u, 0x4e28de8ull, 0x0ull);
    {   /* 00992953 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x992958u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00992958u);
    s3_instruction(c, 0x00992958u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 00992958 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0099295bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099295b CMP EAX,EDI */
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
    s3_instruction(c, 0x0099295du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0099295d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00992961u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099296d; }  /* 00992961 JE 0x99296d */
    s3_instruction(c, 0x00992963u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00992963 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00992966u, 1u, 0x50ull, 0x0ull);
    {   /* 00992966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992967u, 5u, 0xffa70a3be8ull, 0x0ull);
    {   /* 00992967 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x99296cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0099296cu);
    s3_instruction(c, 0x0099296cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099296c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0099296d: ;
    s3_instruction(c, 0x0099296du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099296d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992970u, 5u, 0xffa82d36e8ull, 0x0ull);
    {   /* 00992970 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x992975u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00992975u);
    s3_instruction(c, 0x00992975u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00992975 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00992978u, 2u, 0xc73bull, 0x0ull);
    {   /* 00992978 CMP EAX,EDI */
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
    s3_instruction(c, 0x0099297au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0099297a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099297eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992986; }  /* 0099297e JE 0x992986 */
    s3_instruction(c, 0x00992980u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992980 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992982u, 1u, 0x50ull, 0x0ull);
    {   /* 00992982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992983u, 3u, 0x851ffull, 0x0ull);
    {   /* 00992983 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x992986u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992986u);
L_00992986: ;
    s3_instruction(c, 0x00992986u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00992986 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00992989u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00992989 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099298du, 2u, 0xc73bull, 0x0ull);
    {   /* 0099298d CMP EAX,EDI */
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
L_0099298f: ;
    s3_instruction(c, 0x0099298fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00992997); return; }  /* 0099298f JE 0x992997 */
    s3_instruction(c, 0x00992991u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00992991 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00992993u, 1u, 0x50ull, 0x0ull);
    {   /* 00992993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992994u, 3u, 0x851ffull, 0x0ull);
    {   /* 00992994 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x992997u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00992997u);
    TAIL_FN2(00992997); return;
}
void fn_00992907(X86 *RECOMP_CTX c) { body_00992907(c, 0u); }
void fn_0099298f(X86 *RECOMP_CTX c) { body_00992907(c, 0x99298fu); }
void fn_0099311b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099311bu, 5u, 0xae2437b8ull, 0x0ull);
    c->r[0] = 0xae2437u;  /* 0099311b MOV EAX,0xae2437 */
    s3_instruction(c, 0x00993120u, 5u, 0xcda73e8ull, 0x0ull);
    {   /* 00993120 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x993125u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00993125u);
    s3_instruction(c, 0x00993125u, 6u, 0x178ec81ull, 0x0ull);
    {   /* 00993125 SUB ESP,0x178 */
        uint32_t a_ = c->r[4], b_ = 0x178u;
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
    s3_instruction(c, 0x0099312bu, 1u, 0x53ull, 0x0ull);
    {   /* 0099312b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099312cu, 1u, 0x56ull, 0x0ull);
    {   /* 0099312c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099312du, 1u, 0x57ull, 0x0ull);
    {   /* 0099312d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099312eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0099312e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993131u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00993131 MOV EDI,ECX */
    s3_instruction(c, 0x00993133u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00993133 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00993136u, 5u, 0x4d3c7e8ull, 0x0ull);
    {   /* 00993136 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x99313bu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0099313bu);
    s3_instruction(c, 0x0099313bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0099313b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099313eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099313e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099313fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0099313f MOV ECX,EDI */
    s3_instruction(c, 0x00993141u, 5u, 0xffa92b06e8ull, 0x0ull);
    {   /* 00993141 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x993146u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00993146u);
    s3_instruction(c, 0x00993146u, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 00993146 MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x0099314cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099314c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993150u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993150 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993152u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993157; }  /* 00993152 JE 0x993157 */
    s3_instruction(c, 0x00993154u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00993154 MOV EAX,dword ptr [EAX + -0x4] */
L_00993157: ;
    s3_instruction(c, 0x00993157u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 00993157 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x0099315au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099315a MOV ECX,EAX */
    s3_instruction(c, 0x0099315cu, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 0099315c MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x00993162u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993162 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993164u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993169; }  /* 00993164 JE 0x993169 */
    s3_instruction(c, 0x00993166u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00993166 MOV EAX,dword ptr [EAX + -0x4] */
L_00993169: ;
    s3_instruction(c, 0x00993169u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 00993169 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x0099316cu, 2u, 0x146aull, 0x0ull);
    {   /* 0099316c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099316eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0099316e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993170u, 1u, 0x5eull, 0x0ull);
    {   /* 00993170 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993171u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00993171 MOV EBX,ESI */
    s3_instruction(c, 0x00993173u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x993173u);  /* 00993173 DIV EBX */
    s3_instruction(c, 0x00993175u, 1u, 0x40ull, 0x0ull);
    {   /* 00993175 INC EAX */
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
    s3_instruction(c, 0x00993176u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00993176 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00993179u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099317e; }  /* 00993179 JNE 0x99317e */
    s3_instruction(c, 0x0099317bu, 2u, 0x26aull, 0x0ull);
    {   /* 0099317b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099317du, 1u, 0x58ull, 0x0ull);
    {   /* 0099317d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0099317e: ;
    s3_instruction(c, 0x0099317eu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0099317e LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00993181u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00993181 SHL EAX,0x2 */
    s3_instruction(c, 0x00993184u, 2u, 0xc12bull, 0x0ull);
    {   /* 00993184 SUB EAX,ECX */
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
    s3_instruction(c, 0x00993186u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00993186 CDQ */
    s3_instruction(c, 0x00993187u, 2u, 0xc22bull, 0x0ull);
    {   /* 00993187 SUB EAX,EDX */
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
    s3_instruction(c, 0x00993189u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00993189 SAR EAX,0x1 */
    s3_instruction(c, 0x0099318bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0099318b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099318du, 3u, 0x15c083ull, 0x0ull);
    {   /* 0099318d ADD EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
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
    s3_instruction(c, 0x00993190u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00993190 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00993193u, 6u, 0x808f39ull, 0x0ull);
    {   /* 00993193 CMP dword ptr [EDI + 0x80],ECX */
        uint32_t ad_ = (c->r[7] + 0x80u);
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
    s3_instruction(c, 0x00993199u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00993199 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099319du, 7u, 0x13dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x13u));  /* 0099319d MOV dword ptr [EBP + -0x24],0x13 */
    s3_instruction(c, 0x009931a4u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 009931a4 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x009931a7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009931b7; }  /* 009931a7 JE 0x9931b7 */
    s3_instruction(c, 0x009931a9u, 7u, 0x16dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x16u));  /* 009931a9 MOV dword ptr [EBP + -0x24],0x16 */
    s3_instruction(c, 0x009931b0u, 7u, 0x17e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x17u));  /* 009931b0 MOV dword ptr [EBP + -0x18],0x17 */
L_009931b7: ;
    s3_instruction(c, 0x009931b7u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 009931b7 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009931bdu, 3u, 0x3c083ull, 0x0ull);
    {   /* 009931bd ADD EAX,0x3 */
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
    s3_instruction(c, 0x009931c0u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 009931c0 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x009931c3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009931c3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009931c6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009931c6 MOV ESI,0xbf6300 */
L_009931cb: ;
    s3_instruction(c, 0x009931cbu, 6u, 0xd0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd0u));  /* 009931cb MOV EAX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x009931d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009931d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009931d3u, 6u, 0x829840full, 0x0ull);
    if (c->eflags_zf) { goto L_00993a02; }  /* 009931d3 JE 0x993a02 */
    s3_instruction(c, 0x009931d9u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009931d9 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009931dcu, 6u, 0x820830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00993a02; }  /* 009931dc JAE 0x993a02 */
    s3_instruction(c, 0x009931e2u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 009931e2 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x009931e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009931e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009931e6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009931e6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009931e9u, 5u, 0xffa84fdbe8ull, 0x0ull);
    {   /* 009931e9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9931eeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009931eeu);
    s3_instruction(c, 0x009931eeu, 1u, 0x56ull, 0x0ull);
    {   /* 009931ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009931efu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 009931ef LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x009931f5u, 5u, 0xffa6fd8be8ull, 0x0ull);
    {   /* 009931f5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9931fau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009931fau);
    s3_instruction(c, 0x009931fau, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 009931fa LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00993200u, 1u, 0x50ull, 0x0ull);
    {   /* 00993200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993201u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00993201 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00993204u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00993204 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00993208u, 5u, 0xffa95019e8ull, 0x0ull);
    {   /* 00993208 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99320du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099320du);
    s3_instruction(c, 0x0099320du, 1u, 0x51ull, 0x0ull);
    {   /* 0099320d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099320eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099320e MOV ECX,ESP */
    s3_instruction(c, 0x00993210u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00993210 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00993213u, 1u, 0x50ull, 0x0ull);
    {   /* 00993213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993214u, 5u, 0xffa928c4e8ull, 0x0ull);
    {   /* 00993214 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x993219u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00993219u);
    s3_instruction(c, 0x00993219u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00993219 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099321cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0099321c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0099321fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099321f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993220u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00993220 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00993224u, 5u, 0xffff74dee8ull, 0x0ull);
    {   /* 00993224 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x993229u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00993229u);
    s3_instruction(c, 0x00993229u, 1u, 0x59ull, 0x0ull);
    {   /* 00993229 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099322au, 1u, 0x59ull, 0x0ull);
    {   /* 0099322a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099322bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099322b MOV ECX,EAX */
    s3_instruction(c, 0x0099322du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099322d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00993231u, 5u, 0xffa95272e8ull, 0x0ull);
    {   /* 00993231 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x993236u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00993236u);
    s3_instruction(c, 0x00993236u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993236 MOV ECX,EAX */
    s3_instruction(c, 0x00993238u, 5u, 0xffa945f1e8ull, 0x0ull);
    {   /* 00993238 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x99323du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0099323du);
    s3_instruction(c, 0x0099323du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0099323d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00993240u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00993240 MOV EDI,EAX */
    s3_instruction(c, 0x00993242u, 5u, 0xffac88a7e8ull, 0x0ull);
    {   /* 00993242 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x993247u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00993247u);
    s3_instruction(c, 0x00993247u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 00993247 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0099324du, 1u, 0x50ull, 0x0ull);
    {   /* 0099324d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099324eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099324e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993252u, 5u, 0xffa6f6c6e8ull, 0x0ull);
    {   /* 00993252 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993257u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993257u);
    s3_instruction(c, 0x00993257u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993257 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993259u, 1u, 0x59ull, 0x0ull);
    {   /* 00993259 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099325au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993262; }  /* 0099325a JGE 0x993262 */
    s3_instruction(c, 0x0099325cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099325c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099325du, 5u, 0xccb82e8ull, 0x0ull);
    {   /* 0099325d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993262u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993262u);
L_00993262: ;
    s3_instruction(c, 0x00993262u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00993262 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00993265u, 4u, 0x7c7983ull, 0x0ull);
    {   /* 00993265 CMP dword ptr [ECX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x00993269u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099327f; }  /* 00993269 JE 0x99327f */
    s3_instruction(c, 0x0099326bu, 5u, 0xeab8ull, 0x0ull);
    c->r[0] = 0xeau;  /* 0099326b MOV EAX,0xea */
    s3_instruction(c, 0x00993270u, 2u, 0xc72bull, 0x0ull);
    {   /* 00993270 SUB EAX,EDI */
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
    s3_instruction(c, 0x00993272u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00993272 CDQ */
    s3_instruction(c, 0x00993273u, 2u, 0xc22bull, 0x0ull);
    {   /* 00993273 SUB EAX,EDX */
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
    s3_instruction(c, 0x00993275u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00993275 SAR EAX,0x1 */
    s3_instruction(c, 0x00993277u, 3u, 0xfc083ull, 0x0ull);
    {   /* 00993277 ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0099327au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0099327a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0099327du, 2u, 0x7ebull, 0x0ull);
    goto L_00993286;  /* 0099327d JMP 0x993286 */
L_0099327f: ;
    s3_instruction(c, 0x0099327fu, 7u, 0x14e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x14u));  /* 0099327f MOV dword ptr [EBP + -0x20],0x14 */
L_00993286: ;
    s3_instruction(c, 0x00993286u, 10u, 0x3e800000094b981ull, 0x0ull);
    {   /* 00993286 CMP dword ptr [ECX + 0x94],0x3e8 */
        uint32_t ad_ = (c->r[1] + 0x94u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993290u, 6u, 0x67c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00993912; }  /* 00993290 JNE 0x993912 */
    s3_instruction(c, 0x00993296u, 1u, 0x56ull, 0x0ull);
    {   /* 00993296 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993297u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00993297 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0099329du, 5u, 0xffa6fce3e8ull, 0x0ull);
    {   /* 0099329d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9932a2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009932a2u);
    s3_instruction(c, 0x009932a2u, 1u, 0x56ull, 0x0ull);
    {   /* 009932a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932a3u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 009932a3 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x009932a9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009932a9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009932adu, 5u, 0xffa6fcd3e8ull, 0x0ull);
    {   /* 009932ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9932b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009932b2u);
    s3_instruction(c, 0x009932b2u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 009932b2 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x009932b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009932b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932b9u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 009932b9 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x009932bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009932bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932c0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009932c0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932c3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009932c3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009932c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009932c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932c7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009932c7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009932cbu, 5u, 0xffff7437e8ull, 0x0ull);
    {   /* 009932cb CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9932d0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009932d0u);
    s3_instruction(c, 0x009932d0u, 1u, 0x59ull, 0x0ull);
    {   /* 009932d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009932d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009932d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009932d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009932d2 MOV ECX,EAX */
    s3_instruction(c, 0x009932d4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009932d4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009932d8u, 5u, 0xffa951c8e8ull, 0x0ull);
    {   /* 009932d8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9932ddu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009932ddu);
    s3_instruction(c, 0x009932ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009932dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009932de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009932e1u, 5u, 0xffa94f40e8ull, 0x0ull);
    {   /* 009932e1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9932e6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009932e6u);
    s3_instruction(c, 0x009932e6u, 1u, 0x51ull, 0x0ull);
    {   /* 009932e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009932e7 MOV ECX,ESP */
    s3_instruction(c, 0x009932e9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009932e9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009932ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009932ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932edu, 5u, 0xffa927ebe8ull, 0x0ull);
    {   /* 009932ed CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9932f2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009932f2u);
    s3_instruction(c, 0x009932f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009932f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009932f5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009932f5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009932f8u, 3u, 0xfec083ull, 0x0ull);
    {   /* 009932f8 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x009932fbu, 3u, 0xff798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xffffffffu);  /* 009932fb LEA EDI,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x009932feu, 1u, 0x50ull, 0x0ull);
    {   /* 009932fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009932ffu, 1u, 0x57ull, 0x0ull);
    {   /* 009932ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993300u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00993300 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00993303u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00993303 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00993307u, 5u, 0xffa8126ae8ull, 0x0ull);
    {   /* 00993307 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x99330cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0099330cu);
    s3_instruction(c, 0x0099330cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099330c MOV ECX,EAX */
    s3_instruction(c, 0x0099330eu, 5u, 0xffa9449ae8ull, 0x0ull);
    {   /* 0099330e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x993313u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00993313u);
    s3_instruction(c, 0x00993313u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00993313 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00993316u, 5u, 0xffac87d3e8ull, 0x0ull);
    {   /* 00993316 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x99331bu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0099331bu);
    s3_instruction(c, 0x0099331bu, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0099331b LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00993321u, 1u, 0x50ull, 0x0ull);
    {   /* 00993321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993322u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00993322 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00993326u, 5u, 0xffa6f5f2e8ull, 0x0ull);
    {   /* 00993326 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99332bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099332bu);
    s3_instruction(c, 0x0099332bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099332b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099332du, 1u, 0x59ull, 0x0ull);
    {   /* 0099332d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099332eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993336; }  /* 0099332e JGE 0x993336 */
    s3_instruction(c, 0x00993330u, 1u, 0x50ull, 0x0ull);
    {   /* 00993330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993331u, 5u, 0xccaaee8ull, 0x0ull);
    {   /* 00993331 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993336u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993336u);
L_00993336: ;
    s3_instruction(c, 0x00993336u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00993336 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0099333cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099333c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099333du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099333d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993341u, 5u, 0xffa6f5d7e8ull, 0x0ull);
    {   /* 00993341 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993346u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993346u);
    s3_instruction(c, 0x00993346u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993346 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993348u, 1u, 0x59ull, 0x0ull);
    {   /* 00993348 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993349u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993351; }  /* 00993349 JGE 0x993351 */
    s3_instruction(c, 0x0099334bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099334b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099334cu, 5u, 0xcca93e8ull, 0x0ull);
    {   /* 0099334c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993351u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993351u);
L_00993351: ;
    s3_instruction(c, 0x00993351u, 1u, 0x56ull, 0x0ull);
    {   /* 00993351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993352u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00993352 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00993358u, 5u, 0xffa6fc28e8ull, 0x0ull);
    {   /* 00993358 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99335du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099335du);
    s3_instruction(c, 0x0099335du, 1u, 0x56ull, 0x0ull);
    {   /* 0099335d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099335eu, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 0099335e LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00993364u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00993364 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00993368u, 5u, 0xffa6fc18e8ull, 0x0ull);
    {   /* 00993368 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99336du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099336du);
    s3_instruction(c, 0x0099336du, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0099336d LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00993373u, 1u, 0x50ull, 0x0ull);
    {   /* 00993373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993374u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00993374 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x0099337au, 1u, 0x50ull, 0x0ull);
    {   /* 0099337a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099337bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099337b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099337eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0099337e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00993381u, 1u, 0x50ull, 0x0ull);
    {   /* 00993381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993382u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00993382 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00993386u, 5u, 0xffff737ce8ull, 0x0ull);
    {   /* 00993386 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99338bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099338bu);
    s3_instruction(c, 0x0099338bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099338b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099338cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099338c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099338du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099338d MOV ECX,EAX */
    s3_instruction(c, 0x0099338fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0099338f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00993393u, 5u, 0xffa9510de8ull, 0x0ull);
    {   /* 00993393 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x993398u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00993398u);
    s3_instruction(c, 0x00993398u, 1u, 0x50ull, 0x0ull);
    {   /* 00993398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993399u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00993399 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099339cu, 5u, 0xffa94e85e8ull, 0x0ull);
    {   /* 0099339c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9933a1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009933a1u);
    s3_instruction(c, 0x009933a1u, 1u, 0x51ull, 0x0ull);
    {   /* 009933a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009933a2 MOV ECX,ESP */
    s3_instruction(c, 0x009933a4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009933a4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009933a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009933a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933a8u, 5u, 0xffa92730e8ull, 0x0ull);
    {   /* 009933a8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9933adu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009933adu);
    s3_instruction(c, 0x009933adu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009933ad MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009933b0u, 1u, 0x48ull, 0x0ull);
    {   /* 009933b0 DEC EAX */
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
    s3_instruction(c, 0x009933b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009933b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933b2u, 1u, 0x57ull, 0x0ull);
    {   /* 009933b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009933b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009933b6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009933b6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009933bau, 5u, 0xffa811b7e8ull, 0x0ull);
    {   /* 009933ba CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9933bfu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009933bfu);
    s3_instruction(c, 0x009933bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009933bf MOV ECX,EAX */
    s3_instruction(c, 0x009933c1u, 5u, 0xffa943e7e8ull, 0x0ull);
    {   /* 009933c1 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9933c6u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009933c6u);
    s3_instruction(c, 0x009933c6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009933c6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009933c9u, 5u, 0xffac8720e8ull, 0x0ull);
    {   /* 009933c9 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x9933ceu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x009933ceu);
    s3_instruction(c, 0x009933ceu, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 009933ce LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x009933d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009933d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933d5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009933d5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009933d9u, 5u, 0xffa6f53fe8ull, 0x0ull);
    {   /* 009933d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9933deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009933deu);
    s3_instruction(c, 0x009933deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009933de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009933e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009933e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009933e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009933e9; }  /* 009933e1 JGE 0x9933e9 */
    s3_instruction(c, 0x009933e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009933e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933e4u, 5u, 0xcc9fbe8ull, 0x0ull);
    {   /* 009933e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9933e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009933e9u);
L_009933e9: ;
    s3_instruction(c, 0x009933e9u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 009933e9 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x009933efu, 1u, 0x50ull, 0x0ull);
    {   /* 009933ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933f0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009933f0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009933f4u, 5u, 0xffa6f524e8ull, 0x0ull);
    {   /* 009933f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9933f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009933f9u);
    s3_instruction(c, 0x009933f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009933f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009933fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009933fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009933fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993404; }  /* 009933fc JGE 0x993404 */
    s3_instruction(c, 0x009933feu, 1u, 0x50ull, 0x0ull);
    {   /* 009933fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009933ffu, 5u, 0xcc9e0e8ull, 0x0ull);
    {   /* 009933ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993404u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993404u);
L_00993404: ;
    s3_instruction(c, 0x00993404u, 1u, 0x56ull, 0x0ull);
    {   /* 00993404 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993405u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00993405 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0099340bu, 5u, 0xffa6fb75e8ull, 0x0ull);
    {   /* 0099340b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x993410u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00993410u);
    s3_instruction(c, 0x00993410u, 1u, 0x56ull, 0x0ull);
    {   /* 00993410 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993411u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00993411 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00993417u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00993417 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099341bu, 5u, 0xffa6fb65e8ull, 0x0ull);
    {   /* 0099341b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x993420u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00993420u);
    s3_instruction(c, 0x00993420u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00993420 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00993426u, 1u, 0x50ull, 0x0ull);
    {   /* 00993426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993427u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00993427 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0099342du, 1u, 0x50ull, 0x0ull);
    {   /* 0099342d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099342eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099342e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993431u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00993431 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00993434u, 1u, 0x50ull, 0x0ull);
    {   /* 00993434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993435u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00993435 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00993439u, 5u, 0xffff72c9e8ull, 0x0ull);
    {   /* 00993439 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99343eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099343eu);
    s3_instruction(c, 0x0099343eu, 1u, 0x59ull, 0x0ull);
    {   /* 0099343e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099343fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099343f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993440u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993440 MOV ECX,EAX */
    s3_instruction(c, 0x00993442u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00993442 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00993446u, 5u, 0xffa9505ae8ull, 0x0ull);
    {   /* 00993446 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99344bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099344bu);
    s3_instruction(c, 0x0099344bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099344b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099344cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099344c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099344fu, 5u, 0xffa94dd2e8ull, 0x0ull);
    {   /* 0099344f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x993454u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00993454u);
    s3_instruction(c, 0x00993454u, 1u, 0x51ull, 0x0ull);
    {   /* 00993454 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993455u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00993455 MOV ECX,ESP */
    s3_instruction(c, 0x00993457u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00993457 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099345au, 1u, 0x50ull, 0x0ull);
    {   /* 0099345a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099345bu, 5u, 0xffa9267de8ull, 0x0ull);
    {   /* 0099345b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x993460u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00993460u);
    s3_instruction(c, 0x00993460u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00993460 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993463u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00993463 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00993466u, 1u, 0x57ull, 0x0ull);
    {   /* 00993466 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993467u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00993467 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0099346bu, 5u, 0xffa81106e8ull, 0x0ull);
    {   /* 0099346b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x993470u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00993470u);
    s3_instruction(c, 0x00993470u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993470 MOV ECX,EAX */
    s3_instruction(c, 0x00993472u, 5u, 0xffa94336e8ull, 0x0ull);
    {   /* 00993472 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x993477u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00993477u);
    s3_instruction(c, 0x00993477u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00993477 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099347au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099347a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099347cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0099347c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00993480u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993488; }  /* 00993480 JE 0x993488 */
    s3_instruction(c, 0x00993482u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00993482 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00993484u, 1u, 0x50ull, 0x0ull);
    {   /* 00993484 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993485u, 3u, 0x851ffull, 0x0ull);
    {   /* 00993485 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x993488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993488u);
L_00993488: ;
    s3_instruction(c, 0x00993488u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00993488 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0099348eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099348e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099348fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099348f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00993493u, 5u, 0xffa6f485e8ull, 0x0ull);
    {   /* 00993493 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993498u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993498u);
    s3_instruction(c, 0x00993498u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993498 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099349au, 1u, 0x59ull, 0x0ull);
    {   /* 0099349a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099349bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009934a3; }  /* 0099349b JGE 0x9934a3 */
    s3_instruction(c, 0x0099349du, 1u, 0x50ull, 0x0ull);
    {   /* 0099349d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099349eu, 5u, 0xcc941e8ull, 0x0ull);
    {   /* 0099349e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9934a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009934a3u);
L_009934a3: ;
    s3_instruction(c, 0x009934a3u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 009934a3 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x009934a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009934a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009934aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009934aeu, 5u, 0xffa6f46ae8ull, 0x0ull);
    {   /* 009934ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9934b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009934b3u);
    s3_instruction(c, 0x009934b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009934b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009934b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009934b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009934b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009934be; }  /* 009934b6 JGE 0x9934be */
    s3_instruction(c, 0x009934b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009934b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934b9u, 5u, 0xcc926e8ull, 0x0ull);
    {   /* 009934b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9934beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009934beu);
L_009934be: ;
    s3_instruction(c, 0x009934beu, 1u, 0x56ull, 0x0ull);
    {   /* 009934be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934bfu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 009934bf LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x009934c5u, 5u, 0xffa6fabbe8ull, 0x0ull);
    {   /* 009934c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9934cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009934cau);
    s3_instruction(c, 0x009934cau, 1u, 0x56ull, 0x0ull);
    {   /* 009934ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934cbu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 009934cb LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x009934d1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009934d1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009934d5u, 5u, 0xffa6faabe8ull, 0x0ull);
    {   /* 009934d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9934dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009934dau);
    s3_instruction(c, 0x009934dau, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 009934da LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x009934e0u, 1u, 0x50ull, 0x0ull);
    {   /* 009934e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934e1u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 009934e1 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x009934e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009934e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934e8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009934e8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934ebu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 009934eb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009934eeu, 1u, 0x50ull, 0x0ull);
    {   /* 009934ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009934efu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009934ef MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009934f3u, 5u, 0xffff720fe8ull, 0x0ull);
    {   /* 009934f3 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9934f8u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009934f8u);
    s3_instruction(c, 0x009934f8u, 1u, 0x59ull, 0x0ull);
    {   /* 009934f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009934f9u, 1u, 0x59ull, 0x0ull);
    {   /* 009934f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009934fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009934fa MOV ECX,EAX */
    s3_instruction(c, 0x009934fcu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009934fc MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00993500u, 5u, 0xffa94fa0e8ull, 0x0ull);
    {   /* 00993500 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x993505u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00993505u);
    s3_instruction(c, 0x00993505u, 1u, 0x50ull, 0x0ull);
    {   /* 00993505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993506u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00993506 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00993509u, 5u, 0xffa94d18e8ull, 0x0ull);
    {   /* 00993509 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99350eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099350eu);
    s3_instruction(c, 0x0099350eu, 1u, 0x51ull, 0x0ull);
    {   /* 0099350e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099350fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099350f MOV ECX,ESP */
    s3_instruction(c, 0x00993511u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00993511 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00993514u, 1u, 0x50ull, 0x0ull);
    {   /* 00993514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993515u, 5u, 0xffa925c3e8ull, 0x0ull);
    {   /* 00993515 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x99351au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0099351au);
    s3_instruction(c, 0x0099351au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099351a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099351du, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0099351d MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00993520u, 3u, 0xfec083ull, 0x0ull);
    {   /* 00993520 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x00993523u, 1u, 0x50ull, 0x0ull);
    {   /* 00993523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993524u, 1u, 0x57ull, 0x0ull);
    {   /* 00993524 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993525u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00993525 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00993528u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00993528 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0099352cu, 5u, 0xffa81045e8ull, 0x0ull);
    {   /* 0099352c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x993531u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00993531u);
    s3_instruction(c, 0x00993531u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993531 MOV ECX,EAX */
    s3_instruction(c, 0x00993533u, 5u, 0xffa94275e8ull, 0x0ull);
    {   /* 00993533 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x993538u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00993538u);
    s3_instruction(c, 0x00993538u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00993538 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099353bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099353b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099353du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0099353d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00993541u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993549; }  /* 00993541 JE 0x993549 */
    s3_instruction(c, 0x00993543u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00993543 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00993545u, 1u, 0x50ull, 0x0ull);
    {   /* 00993545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993546u, 3u, 0x851ffull, 0x0ull);
    {   /* 00993546 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x993549u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993549u);
L_00993549: ;
    s3_instruction(c, 0x00993549u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00993549 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x0099354fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099354f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993550u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00993550 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00993554u, 5u, 0xffa6f3c4e8ull, 0x0ull);
    {   /* 00993554 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993559u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993559u);
    s3_instruction(c, 0x00993559u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993559 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099355bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099355b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099355cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993564; }  /* 0099355c JGE 0x993564 */
    s3_instruction(c, 0x0099355eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099355e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099355fu, 5u, 0xcc880e8ull, 0x0ull);
    {   /* 0099355f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993564u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993564u);
L_00993564: ;
    s3_instruction(c, 0x00993564u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00993564 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x0099356au, 1u, 0x50ull, 0x0ull);
    {   /* 0099356a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099356bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099356b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099356fu, 5u, 0xffa6f3a9e8ull, 0x0ull);
    {   /* 0099356f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993574u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993574u);
    s3_instruction(c, 0x00993574u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993574 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993576u, 1u, 0x59ull, 0x0ull);
    {   /* 00993576 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993577u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099357f; }  /* 00993577 JGE 0x99357f */
    s3_instruction(c, 0x00993579u, 1u, 0x50ull, 0x0ull);
    {   /* 00993579 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099357au, 5u, 0xcc865e8ull, 0x0ull);
    {   /* 0099357a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99357fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099357fu);
L_0099357f: ;
    s3_instruction(c, 0x0099357fu, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0099357f LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00993585u, 1u, 0x50ull, 0x0ull);
    {   /* 00993585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993586u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993586 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993588u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993588u);
    s3_instruction(c, 0x00993588u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00993588 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0099358eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099358e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099358fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099358f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993590u, 5u, 0xffa6f5f7e8ull, 0x0ull);
    {   /* 00993590 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993595u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993595u);
    s3_instruction(c, 0x00993595u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993595 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993597u, 1u, 0x59ull, 0x0ull);
    {   /* 00993597 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993598u, 1u, 0x59ull, 0x0ull);
    {   /* 00993598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993599u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009935a1; }  /* 00993599 JGE 0x9935a1 */
    s3_instruction(c, 0x0099359bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099359b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099359cu, 5u, 0xcc843e8ull, 0x0ull);
    {   /* 0099359c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9935a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009935a1u);
L_009935a1: ;
    s3_instruction(c, 0x009935a1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009935a1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009935a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009935a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935a5u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009935a5 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009935a9u, 2u, 0xd3ffull, 0x0ull);
    {   /* 009935a9 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x9935abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009935abu);
    s3_instruction(c, 0x009935abu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009935ab LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009935aeu, 1u, 0x56ull, 0x0ull);
    {   /* 009935ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935afu, 1u, 0x50ull, 0x0ull);
    {   /* 009935af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935b0u, 5u, 0xffa6f5d7e8ull, 0x0ull);
    {   /* 009935b0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9935b5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009935b5u);
    s3_instruction(c, 0x009935b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009935b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009935b7u, 1u, 0x59ull, 0x0ull);
    {   /* 009935b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009935b8u, 1u, 0x59ull, 0x0ull);
    {   /* 009935b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009935b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009935c1; }  /* 009935b9 JGE 0x9935c1 */
    s3_instruction(c, 0x009935bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009935bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935bcu, 5u, 0xcc823e8ull, 0x0ull);
    {   /* 009935bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9935c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009935c1u);
L_009935c1: ;
    s3_instruction(c, 0x009935c1u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 009935c1 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x009935c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009935c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935c8u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 009935c8 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009935cbu, 1u, 0x50ull, 0x0ull);
    {   /* 009935cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935ccu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009935cc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935cfu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009935cf LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009935d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009935d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935d3u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009935d3 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009935d7u, 5u, 0xffff712be8ull, 0x0ull);
    {   /* 009935d7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9935dcu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009935dcu);
    s3_instruction(c, 0x009935dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009935dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009935ddu, 1u, 0x59ull, 0x0ull);
    {   /* 009935dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009935deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009935de MOV ECX,EAX */
    s3_instruction(c, 0x009935e0u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009935e0 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009935e4u, 5u, 0xffa94ebce8ull, 0x0ull);
    {   /* 009935e4 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9935e9u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009935e9u);
    s3_instruction(c, 0x009935e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009935e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009935ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009935edu, 5u, 0xffa94c34e8ull, 0x0ull);
    {   /* 009935ed CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9935f2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009935f2u);
    s3_instruction(c, 0x009935f2u, 1u, 0x51ull, 0x0ull);
    {   /* 009935f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009935f3 MOV ECX,ESP */
    s3_instruction(c, 0x009935f5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009935f5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009935f8u, 1u, 0x50ull, 0x0ull);
    {   /* 009935f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009935f9u, 5u, 0xffa924dfe8ull, 0x0ull);
    {   /* 009935f9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9935feu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009935feu);
    s3_instruction(c, 0x009935feu, 3u, 0xf075ffull, 0x0ull);
    {   /* 009935fe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993601u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00993601 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00993604u, 1u, 0x57ull, 0x0ull);
    {   /* 00993604 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993605u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00993605 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00993609u, 5u, 0xffa80f68e8ull, 0x0ull);
    {   /* 00993609 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x99360eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0099360eu);
    s3_instruction(c, 0x0099360eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099360e MOV ECX,EAX */
    s3_instruction(c, 0x00993610u, 5u, 0xffa94198e8ull, 0x0ull);
    {   /* 00993610 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x993615u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00993615u);
    s3_instruction(c, 0x00993615u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00993615 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00993618u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993618 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099361au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0099361a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0099361eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993626; }  /* 0099361e JE 0x993626 */
    s3_instruction(c, 0x00993620u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00993620 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00993622u, 1u, 0x50ull, 0x0ull);
    {   /* 00993622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993623u, 3u, 0x851ffull, 0x0ull);
    {   /* 00993623 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x993626u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993626u);
L_00993626: ;
    s3_instruction(c, 0x00993626u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00993626 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00993629u, 1u, 0x50ull, 0x0ull);
    {   /* 00993629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099362au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0099362a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0099362eu, 5u, 0xffa6f2eae8ull, 0x0ull);
    {   /* 0099362e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993633u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993633u);
    s3_instruction(c, 0x00993633u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993633 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993635u, 1u, 0x59ull, 0x0ull);
    {   /* 00993635 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993636u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099363e; }  /* 00993636 JGE 0x99363e */
    s3_instruction(c, 0x00993638u, 1u, 0x50ull, 0x0ull);
    {   /* 00993638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993639u, 5u, 0xcc7a6e8ull, 0x0ull);
    {   /* 00993639 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99363eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099363eu);
L_0099363e: ;
    s3_instruction(c, 0x0099363eu, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0099363e LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00993644u, 1u, 0x50ull, 0x0ull);
    {   /* 00993644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993645u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00993645 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993649u, 5u, 0xffa6f2cfe8ull, 0x0ull);
    {   /* 00993649 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99364eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099364eu);
    s3_instruction(c, 0x0099364eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099364e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993650u, 1u, 0x59ull, 0x0ull);
    {   /* 00993650 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993651u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993659; }  /* 00993651 JGE 0x993659 */
    s3_instruction(c, 0x00993653u, 1u, 0x50ull, 0x0ull);
    {   /* 00993653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993654u, 5u, 0xcc78be8ull, 0x0ull);
    {   /* 00993654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993659u);
L_00993659: ;
    s3_instruction(c, 0x00993659u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00993659 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0099365fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099365f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993660u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993660 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993662u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993662u);
    s3_instruction(c, 0x00993662u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00993662 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00993668u, 1u, 0x56ull, 0x0ull);
    {   /* 00993668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993669u, 1u, 0x50ull, 0x0ull);
    {   /* 00993669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099366au, 5u, 0xffa6f51de8ull, 0x0ull);
    {   /* 0099366a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99366fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099366fu);
    s3_instruction(c, 0x0099366fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099366f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993671u, 1u, 0x59ull, 0x0ull);
    {   /* 00993671 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993672u, 1u, 0x59ull, 0x0ull);
    {   /* 00993672 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993673u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099367b; }  /* 00993673 JGE 0x99367b */
    s3_instruction(c, 0x00993675u, 1u, 0x50ull, 0x0ull);
    {   /* 00993675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993676u, 5u, 0xcc769e8ull, 0x0ull);
    {   /* 00993676 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99367bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099367bu);
L_0099367b: ;
    s3_instruction(c, 0x0099367bu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0099367b LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00993681u, 1u, 0x50ull, 0x0ull);
    {   /* 00993681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993682u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00993682 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00993686u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993686 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993688u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993688u);
    s3_instruction(c, 0x00993688u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00993688 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0099368eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099368e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099368fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099368f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993690u, 5u, 0xffa6f4f7e8ull, 0x0ull);
    {   /* 00993690 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993695u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993695u);
    s3_instruction(c, 0x00993695u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993697u, 1u, 0x59ull, 0x0ull);
    {   /* 00993697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993698u, 1u, 0x59ull, 0x0ull);
    {   /* 00993698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993699u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009936a1; }  /* 00993699 JGE 0x9936a1 */
    s3_instruction(c, 0x0099369bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099369b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099369cu, 5u, 0xcc743e8ull, 0x0ull);
    {   /* 0099369c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9936a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009936a1u);
L_009936a1: ;
    s3_instruction(c, 0x009936a1u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 009936a1 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x009936a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009936a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936a8u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 009936a8 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x009936aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009936ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936afu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009936af PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936b2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009936b2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009936b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009936b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936b6u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009936b6 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009936bau, 5u, 0xffff7048e8ull, 0x0ull);
    {   /* 009936ba CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9936bfu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009936bfu);
    s3_instruction(c, 0x009936bfu, 1u, 0x59ull, 0x0ull);
    {   /* 009936bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009936c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009936c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009936c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009936c1 MOV ECX,EAX */
    s3_instruction(c, 0x009936c3u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009936c3 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009936c7u, 5u, 0xffa94dd9e8ull, 0x0ull);
    {   /* 009936c7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9936ccu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009936ccu);
    s3_instruction(c, 0x009936ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009936cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936cdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009936cd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009936d0u, 5u, 0xffa94b51e8ull, 0x0ull);
    {   /* 009936d0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9936d5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009936d5u);
    s3_instruction(c, 0x009936d5u, 1u, 0x51ull, 0x0ull);
    {   /* 009936d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936d6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009936d6 MOV ECX,ESP */
    s3_instruction(c, 0x009936d8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009936d8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009936dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009936db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936dcu, 5u, 0xffa923fce8ull, 0x0ull);
    {   /* 009936dc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9936e1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009936e1u);
    s3_instruction(c, 0x009936e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009936e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009936e4u, 3u, 0xfec083ull, 0x0ull);
    {   /* 009936e4 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x009936e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009936e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936e8u, 1u, 0x47ull, 0x0ull);
    {   /* 009936e8 INC EDI */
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
    s3_instruction(c, 0x009936e9u, 1u, 0x57ull, 0x0ull);
    {   /* 009936e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009936eau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009936ea LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009936edu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009936ed MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009936f1u, 5u, 0xffa80e80e8ull, 0x0ull);
    {   /* 009936f1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9936f6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009936f6u);
    s3_instruction(c, 0x009936f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009936f6 MOV ECX,EAX */
    s3_instruction(c, 0x009936f8u, 5u, 0xffa940b0e8ull, 0x0ull);
    {   /* 009936f8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9936fdu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009936fdu);
    s3_instruction(c, 0x009936fdu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 009936fd MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00993700u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993700 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993702u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00993702 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00993706u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099370e; }  /* 00993706 JE 0x99370e */
    s3_instruction(c, 0x00993708u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00993708 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099370au, 1u, 0x50ull, 0x0ull);
    {   /* 0099370a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099370bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0099370b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99370eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099370eu);
L_0099370e: ;
    s3_instruction(c, 0x0099370eu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0099370e LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00993714u, 1u, 0x50ull, 0x0ull);
    {   /* 00993714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993715u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00993715 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00993719u, 5u, 0xffa6f1ffe8ull, 0x0ull);
    {   /* 00993719 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99371eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099371eu);
    s3_instruction(c, 0x0099371eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099371e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993720u, 1u, 0x59ull, 0x0ull);
    {   /* 00993720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993721u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993729; }  /* 00993721 JGE 0x993729 */
    s3_instruction(c, 0x00993723u, 1u, 0x50ull, 0x0ull);
    {   /* 00993723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993724u, 5u, 0xcc6bbe8ull, 0x0ull);
    {   /* 00993724 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993729u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993729u);
L_00993729: ;
    s3_instruction(c, 0x00993729u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00993729 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0099372fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099372f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993730u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00993730 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993734u, 5u, 0xffa6f1e4e8ull, 0x0ull);
    {   /* 00993734 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993739u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993739u);
    s3_instruction(c, 0x00993739u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993739 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099373bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099373b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099373cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993744; }  /* 0099373c JGE 0x993744 */
    s3_instruction(c, 0x0099373eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099373e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099373fu, 5u, 0xcc6a0e8ull, 0x0ull);
    {   /* 0099373f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993744u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993744u);
L_00993744: ;
    s3_instruction(c, 0x00993744u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00993744 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0099374au, 1u, 0x50ull, 0x0ull);
    {   /* 0099374a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099374bu, 2u, 0xd3ffull, 0x0ull);
    {   /* 0099374b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x99374du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099374du);
    s3_instruction(c, 0x0099374du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0099374d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00993753u, 1u, 0x56ull, 0x0ull);
    {   /* 00993753 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993754u, 1u, 0x50ull, 0x0ull);
    {   /* 00993754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993755u, 5u, 0xffa6f432e8ull, 0x0ull);
    {   /* 00993755 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x99375au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0099375au);
    s3_instruction(c, 0x0099375au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099375a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099375cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099375c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099375du, 1u, 0x59ull, 0x0ull);
    {   /* 0099375d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099375eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993766; }  /* 0099375e JGE 0x993766 */
    s3_instruction(c, 0x00993760u, 1u, 0x50ull, 0x0ull);
    {   /* 00993760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993761u, 5u, 0xcc67ee8ull, 0x0ull);
    {   /* 00993761 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993766u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993766u);
L_00993766: ;
    s3_instruction(c, 0x00993766u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00993766 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0099376cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099376c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099376du, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0099376d MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00993771u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993771 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993773u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993773u);
    s3_instruction(c, 0x00993773u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00993773 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00993779u, 1u, 0x56ull, 0x0ull);
    {   /* 00993779 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099377au, 1u, 0x50ull, 0x0ull);
    {   /* 0099377a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099377bu, 5u, 0xffa6f40ce8ull, 0x0ull);
    {   /* 0099377b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993780u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993780u);
    s3_instruction(c, 0x00993780u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993780 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993782u, 1u, 0x59ull, 0x0ull);
    {   /* 00993782 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993783u, 1u, 0x59ull, 0x0ull);
    {   /* 00993783 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993784u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099378c; }  /* 00993784 JGE 0x99378c */
    s3_instruction(c, 0x00993786u, 1u, 0x50ull, 0x0ull);
    {   /* 00993786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993787u, 5u, 0xcc658e8ull, 0x0ull);
    {   /* 00993787 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99378cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099378cu);
L_0099378c: ;
    s3_instruction(c, 0x0099378cu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0099378c LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00993792u, 1u, 0x50ull, 0x0ull);
    {   /* 00993792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993793u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00993793 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00993799u, 1u, 0x50ull, 0x0ull);
    {   /* 00993799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099379au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099379a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099379du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099379d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009937a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009937a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937a1u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009937a1 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009937a5u, 5u, 0xffff6f5de8ull, 0x0ull);
    {   /* 009937a5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9937aau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009937aau);
    s3_instruction(c, 0x009937aau, 1u, 0x59ull, 0x0ull);
    {   /* 009937aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009937abu, 1u, 0x59ull, 0x0ull);
    {   /* 009937ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009937acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009937ac MOV ECX,EAX */
    s3_instruction(c, 0x009937aeu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009937ae MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009937b2u, 5u, 0xffa94ceee8ull, 0x0ull);
    {   /* 009937b2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9937b7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x009937b7u);
    s3_instruction(c, 0x009937b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009937b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009937b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009937bbu, 5u, 0xffa94a66e8ull, 0x0ull);
    {   /* 009937bb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9937c0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009937c0u);
    s3_instruction(c, 0x009937c0u, 1u, 0x51ull, 0x0ull);
    {   /* 009937c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937c1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009937c1 MOV ECX,ESP */
    s3_instruction(c, 0x009937c3u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009937c3 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009937c6u, 1u, 0x50ull, 0x0ull);
    {   /* 009937c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937c7u, 5u, 0xffa92311e8ull, 0x0ull);
    {   /* 009937c7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9937ccu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009937ccu);
    s3_instruction(c, 0x009937ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009937cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009937cfu, 1u, 0x48ull, 0x0ull);
    {   /* 009937cf DEC EAX */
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
    s3_instruction(c, 0x009937d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009937d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937d1u, 1u, 0x57ull, 0x0ull);
    {   /* 009937d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937d2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009937d2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009937d5u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009937d5 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009937d9u, 5u, 0xffa80d98e8ull, 0x0ull);
    {   /* 009937d9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9937deu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009937deu);
    s3_instruction(c, 0x009937deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009937de MOV ECX,EAX */
    s3_instruction(c, 0x009937e0u, 5u, 0xffa93fc8e8ull, 0x0ull);
    {   /* 009937e0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9937e5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009937e5u);
    s3_instruction(c, 0x009937e5u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 009937e5 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009937e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009937e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009937eau, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009937ea MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009937eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009937f6; }  /* 009937ee JE 0x9937f6 */
    s3_instruction(c, 0x009937f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009937f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009937f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009937f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 009937f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9937f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009937f6u);
L_009937f6: ;
    s3_instruction(c, 0x009937f6u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 009937f6 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x009937fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009937fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009937fdu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009937fd MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00993801u, 5u, 0xffa6f117e8ull, 0x0ull);
    {   /* 00993801 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993806u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993806u);
    s3_instruction(c, 0x00993806u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993806 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993808u, 1u, 0x59ull, 0x0ull);
    {   /* 00993808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993809u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993811; }  /* 00993809 JGE 0x993811 */
    s3_instruction(c, 0x0099380bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099380b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099380cu, 5u, 0xcc5d3e8ull, 0x0ull);
    {   /* 0099380c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993811u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993811u);
L_00993811: ;
    s3_instruction(c, 0x00993811u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00993811 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00993817u, 1u, 0x50ull, 0x0ull);
    {   /* 00993817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993818u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00993818 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099381cu, 5u, 0xffa6f0fce8ull, 0x0ull);
    {   /* 0099381c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993821u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993821u);
    s3_instruction(c, 0x00993821u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993821 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993823u, 1u, 0x59ull, 0x0ull);
    {   /* 00993823 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993824u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099382c; }  /* 00993824 JGE 0x99382c */
    s3_instruction(c, 0x00993826u, 1u, 0x50ull, 0x0ull);
    {   /* 00993826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993827u, 5u, 0xcc5b8e8ull, 0x0ull);
    {   /* 00993827 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99382cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099382cu);
L_0099382c: ;
    s3_instruction(c, 0x0099382cu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0099382c LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00993832u, 1u, 0x50ull, 0x0ull);
    {   /* 00993832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993833u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993833 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993835u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993835u);
    s3_instruction(c, 0x00993835u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00993835 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0099383bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099383b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099383cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099383c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099383du, 5u, 0xffa6f34ae8ull, 0x0ull);
    {   /* 0099383d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993842u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993842u);
    s3_instruction(c, 0x00993842u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993842 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993844u, 1u, 0x59ull, 0x0ull);
    {   /* 00993844 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993845u, 1u, 0x59ull, 0x0ull);
    {   /* 00993845 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993846u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099384e; }  /* 00993846 JGE 0x99384e */
    s3_instruction(c, 0x00993848u, 1u, 0x50ull, 0x0ull);
    {   /* 00993848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993849u, 5u, 0xcc596e8ull, 0x0ull);
    {   /* 00993849 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99384eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099384eu);
L_0099384e: ;
    s3_instruction(c, 0x0099384eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0099384e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00993854u, 1u, 0x50ull, 0x0ull);
    {   /* 00993854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993855u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00993855 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00993859u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993859 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x99385bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099385bu);
    s3_instruction(c, 0x0099385bu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0099385b LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00993861u, 1u, 0x56ull, 0x0ull);
    {   /* 00993861 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993862u, 1u, 0x50ull, 0x0ull);
    {   /* 00993862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993863u, 5u, 0xffa6f324e8ull, 0x0ull);
    {   /* 00993863 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993868u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993868u);
    s3_instruction(c, 0x00993868u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993868 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099386au, 1u, 0x59ull, 0x0ull);
    {   /* 0099386a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099386bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099386b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099386cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993874; }  /* 0099386c JGE 0x993874 */
    s3_instruction(c, 0x0099386eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099386e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099386fu, 5u, 0xcc570e8ull, 0x0ull);
    {   /* 0099386f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993874u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993874u);
L_00993874: ;
    s3_instruction(c, 0x00993874u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00993874 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0099387au, 1u, 0x50ull, 0x0ull);
    {   /* 0099387a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099387bu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0099387b LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00993881u, 1u, 0x50ull, 0x0ull);
    {   /* 00993881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993882u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00993882 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993885u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00993885 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00993888u, 1u, 0x50ull, 0x0ull);
    {   /* 00993888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993889u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00993889 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0099388du, 5u, 0xffff6e75e8ull, 0x0ull);
    {   /* 0099388d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x993892u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00993892u);
    s3_instruction(c, 0x00993892u, 1u, 0x59ull, 0x0ull);
    {   /* 00993892 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993893u, 1u, 0x59ull, 0x0ull);
    {   /* 00993893 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993894u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993894 MOV ECX,EAX */
    s3_instruction(c, 0x00993896u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00993896 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0099389au, 5u, 0xffa94c06e8ull, 0x0ull);
    {   /* 0099389a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99389fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099389fu);
    s3_instruction(c, 0x0099389fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099389f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009938a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009938a3u, 5u, 0xffa9497ee8ull, 0x0ull);
    {   /* 009938a3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9938a8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009938a8u);
    s3_instruction(c, 0x009938a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009938a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009938a9 MOV ECX,ESP */
    s3_instruction(c, 0x009938abu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009938ab MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009938aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009938ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938afu, 5u, 0xffa92229e8ull, 0x0ull);
    {   /* 009938af CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x9938b4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x009938b4u);
    s3_instruction(c, 0x009938b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 009938b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938b7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009938b7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009938bau, 1u, 0x57ull, 0x0ull);
    {   /* 009938ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938bbu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009938bb MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009938bfu, 5u, 0xffa80cb2e8ull, 0x0ull);
    {   /* 009938bf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9938c4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009938c4u);
    s3_instruction(c, 0x009938c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009938c4 MOV ECX,EAX */
    s3_instruction(c, 0x009938c6u, 5u, 0xffa93ee2e8ull, 0x0ull);
    {   /* 009938c6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9938cbu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009938cbu);
    s3_instruction(c, 0x009938cbu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 009938cb MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009938ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 009938ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009938d0u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009938d0 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009938d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009938dc; }  /* 009938d4 JE 0x9938dc */
    s3_instruction(c, 0x009938d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009938d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009938d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009938d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 009938d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9938dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009938dcu);
L_009938dc: ;
    s3_instruction(c, 0x009938dcu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 009938dc LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x009938e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009938e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938e3u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009938e3 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009938e7u, 5u, 0xffa6f031e8ull, 0x0ull);
    {   /* 009938e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9938ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009938ecu);
    s3_instruction(c, 0x009938ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 009938ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009938eeu, 1u, 0x59ull, 0x0ull);
    {   /* 009938ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009938efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009938f7; }  /* 009938ef JGE 0x9938f7 */
    s3_instruction(c, 0x009938f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009938f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938f2u, 5u, 0xcc4ede8ull, 0x0ull);
    {   /* 009938f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9938f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009938f7u);
L_009938f7: ;
    s3_instruction(c, 0x009938f7u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 009938f7 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x009938fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009938fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009938feu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009938fe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00993902u, 5u, 0xffa6f016e8ull, 0x0ull);
    {   /* 00993902 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x993907u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00993907u);
    s3_instruction(c, 0x00993907u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993907 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993909u, 1u, 0x59ull, 0x0ull);
    {   /* 00993909 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099390au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993912; }  /* 0099390a JGE 0x993912 */
    s3_instruction(c, 0x0099390cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099390c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099390du, 5u, 0xcc4d2e8ull, 0x0ull);
    {   /* 0099390d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993912u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993912u);
L_00993912: ;
    s3_instruction(c, 0x00993912u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00993912 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00993915u, 1u, 0x50ull, 0x0ull);
    {   /* 00993915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993916u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993916 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x993918u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993918u);
    s3_instruction(c, 0x00993918u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00993918 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0099391bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099391b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099391cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099391c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099391du, 5u, 0xffa6f26ae8ull, 0x0ull);
    {   /* 0099391d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993922u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993922u);
    s3_instruction(c, 0x00993922u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993922 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993924u, 1u, 0x59ull, 0x0ull);
    {   /* 00993924 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993925u, 1u, 0x59ull, 0x0ull);
    {   /* 00993925 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993926u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099392e; }  /* 00993926 JGE 0x99392e */
    s3_instruction(c, 0x00993928u, 1u, 0x50ull, 0x0ull);
    {   /* 00993928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993929u, 5u, 0xcc4b6e8ull, 0x0ull);
    {   /* 00993929 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99392eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099392eu);
L_0099392e: ;
    s3_instruction(c, 0x0099392eu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0099392e LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00993934u, 1u, 0x50ull, 0x0ull);
    {   /* 00993934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993935u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00993935 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00993939u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00993939 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x99393bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099393bu);
    s3_instruction(c, 0x0099393bu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0099393b LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00993941u, 1u, 0x56ull, 0x0ull);
    {   /* 00993941 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993942u, 1u, 0x50ull, 0x0ull);
    {   /* 00993942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993943u, 5u, 0xffa6f244e8ull, 0x0ull);
    {   /* 00993943 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x993948u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00993948u);
    s3_instruction(c, 0x00993948u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993948 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099394au, 1u, 0x59ull, 0x0ull);
    {   /* 0099394a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099394bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099394b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099394cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00993954; }  /* 0099394c JGE 0x993954 */
    s3_instruction(c, 0x0099394eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099394e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099394fu, 5u, 0xcc490e8ull, 0x0ull);
    {   /* 0099394f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x993954u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00993954u);
L_00993954: ;
    s3_instruction(c, 0x00993954u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00993954 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00993957u, 1u, 0x50ull, 0x0ull);
    {   /* 00993957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993958u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00993958 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0099395eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099395e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099395fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0099395f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993962u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00993962 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00993965u, 1u, 0x50ull, 0x0ull);
    {   /* 00993965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993966u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00993966 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0099396au, 5u, 0xffff6d98e8ull, 0x0ull);
    {   /* 0099396a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x99396fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0099396fu);
    s3_instruction(c, 0x0099396fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099396f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993970u, 1u, 0x59ull, 0x0ull);
    {   /* 00993970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00993971u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00993971 MOV ECX,EAX */
    s3_instruction(c, 0x00993973u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00993973 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00993977u, 5u, 0xffa94b29e8ull, 0x0ull);
    {   /* 00993977 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99397cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0099397cu);
    s3_instruction(c, 0x0099397cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099397c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099397du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099397d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00993980u, 5u, 0xffa948a1e8ull, 0x0ull);
    {   /* 00993980 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x993985u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00993985u);
    s3_instruction(c, 0x00993985u, 1u, 0x51ull, 0x0ull);
    {   /* 00993985 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993986u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00993986 MOV ECX,ESP */
    s3_instruction(c, 0x00993988u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00993988 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099398bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099398b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099398cu, 5u, 0xffa9214ce8ull, 0x0ull);
    {   /* 0099398c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x993991u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00993991u);
    s3_instruction(c, 0x00993991u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00993991 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00993994u, 1u, 0x48ull, 0x0ull);
    {   /* 00993994 DEC EAX */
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
    s3_instruction(c, 0x00993995u, 1u, 0x50ull, 0x0ull);
    {   /* 00993995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993996u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00993996 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993999u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00993999 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099399cu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0099399c MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009939a0u, 5u, 0xffa80bd1e8ull, 0x0ull);
    {   /* 009939a0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9939a5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009939a5u);
    s3_instruction(c, 0x009939a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009939a5 MOV ECX,EAX */
    s3_instruction(c, 0x009939a7u, 5u, 0xffa93e01e8ull, 0x0ull);
    {   /* 009939a7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9939acu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009939acu);
    s3_instruction(c, 0x009939acu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 009939ac MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009939afu, 2u, 0xc085ull, 0x0ull);
    {   /* 009939af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009939b1u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009939b1 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009939b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009939bd; }  /* 009939b5 JE 0x9939bd */
    s3_instruction(c, 0x009939b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009939b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009939b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009939b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009939bau, 3u, 0x851ffull, 0x0ull);
    {   /* 009939ba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9939bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009939bdu);
L_009939bd: ;
    s3_instruction(c, 0x009939bdu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 009939bd LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x009939c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009939c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009939c4u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009939c4 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009939c8u, 5u, 0xffa6ef50e8ull, 0x0ull);
    {   /* 009939c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9939cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009939cdu);
    s3_instruction(c, 0x009939cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009939cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009939cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009939cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009939d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009939d8; }  /* 009939d0 JGE 0x9939d8 */
    s3_instruction(c, 0x009939d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009939d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009939d3u, 5u, 0xcc40ce8ull, 0x0ull);
    {   /* 009939d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9939d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009939d8u);
L_009939d8: ;
    s3_instruction(c, 0x009939d8u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 009939d8 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x009939dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009939db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009939dcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009939dc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009939e0u, 5u, 0xffa6ef38e8ull, 0x0ull);
    {   /* 009939e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9939e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009939e5u);
    s3_instruction(c, 0x009939e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009939e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009939e7u, 1u, 0x59ull, 0x0ull);
    {   /* 009939e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009939e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009939f0; }  /* 009939e8 JGE 0x9939f0 */
    s3_instruction(c, 0x009939eau, 1u, 0x50ull, 0x0ull);
    {   /* 009939ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009939ebu, 5u, 0xcc3f4e8ull, 0x0ull);
    {   /* 009939eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9939f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009939f0u);
L_009939f0: ;
    s3_instruction(c, 0x009939f0u, 4u, 0xef04583ull, 0x0ull);
    {   /* 009939f0 ADD dword ptr [EBP + -0x10],0xe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xeu;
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
    s3_instruction(c, 0x009939f4u, 3u, 0xd845ffull, 0x0ull);
    {   /* 009939f4 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x009939f7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009939f7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009939fau, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 009939fa MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009939fdu, 5u, 0xfffff7c9e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009931cb;  /* 009939fd JMP 0x9931cb */
L_00993a02: ;
    s3_instruction(c, 0x00993a02u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00993a02 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a06u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00993a06 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00993a09u, 5u, 0xffa728d1e8ull, 0x0ull);
    {   /* 00993a09 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x993a0eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00993a0eu);
    s3_instruction(c, 0x00993a0eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00993a0e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00993a11u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00993a11 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00993a15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00993a17u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00993a1f; }  /* 00993a17 JE 0x993a1f */
    s3_instruction(c, 0x00993a19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00993a19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00993a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00993a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00993a1cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00993a1c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x993a1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00993a1fu);
L_00993a1f: ;
    s3_instruction(c, 0x00993a1fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00993a1f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00993a22u, 1u, 0x5full, 0x0ull);
    {   /* 00993a22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00993a23u, 1u, 0x5eull, 0x0ull);
    {   /* 00993a23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00993a24u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00993a24 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00993a2bu, 1u, 0x5bull, 0x0ull);
    {   /* 00993a2b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00993a2cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00993a2c LEAVE */
    s3_instruction(c, 0x00993a2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00993a2d RET 0x4 */
}
