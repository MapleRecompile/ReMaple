#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a63710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a63710u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a63710 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a63714u, 1u, 0x53ull, 0x0ull);
    {   /* 00a63714 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63715u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a63715 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63717u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a63763; }  /* 00a63717 JE 0xa63763 */
    s3_instruction(c, 0x00a63719u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00a63719 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6371du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a6371d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6371fu, 4u, 0xc245c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[4] + 0xcu))) & 0xffu);  /* 00a6371f MOV BL,byte ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a63723u, 6u, 0x3c2f7ull, 0x0ull);
    {   /* 00a63723 TEST EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63729u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6373d; }  /* 00a63729 JE 0xa6373d */
L_00a6372b: ;
    s3_instruction(c, 0x00a6372bu, 2u, 0xa8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 00a6372b MOV CL,byte ptr [EDX] */
    s3_instruction(c, 0x00a6372du, 1u, 0x42ull, 0x0ull);
    {   /* 00a6372d INC EDX */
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
    s3_instruction(c, 0x00a6372eu, 2u, 0xcb32ull, 0x0ull);
    {   /* 00a6372e XOR CL,BL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63730u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6379e; }  /* 00a63730 JE 0xa6379e */
    s3_instruction(c, 0x00a63732u, 1u, 0x48ull, 0x0ull);
    {   /* 00a63732 DEC EAX */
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
    s3_instruction(c, 0x00a63733u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a63763; }  /* 00a63733 JE 0xa63763 */
    s3_instruction(c, 0x00a63735u, 6u, 0x3c2f7ull, 0x0ull);
    {   /* 00a63735 TEST EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6373bu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a6372b; }  /* 00a6373b JNE 0xa6372b */
L_00a6373d: ;
    s3_instruction(c, 0x00a6373du, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a6373d SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a63740u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a63754; }  /* 00a63740 JB 0xa63754 */
    s3_instruction(c, 0x00a63742u, 1u, 0x57ull, 0x0ull);
    {   /* 00a63742 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63743u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00a63743 MOV EDI,EBX */
    s3_instruction(c, 0x00a63745u, 3u, 0x8e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x8u);  /* 00a63745 SHL EBX,0x8 */
    s3_instruction(c, 0x00a63748u, 2u, 0xdf03ull, 0x0ull);
    {   /* 00a63748 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x00a6374au, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00a6374a MOV EDI,EBX */
    s3_instruction(c, 0x00a6374cu, 3u, 0x10e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x10u);  /* 00a6374c SHL EBX,0x10 */
    s3_instruction(c, 0x00a6374fu, 2u, 0xdf03ull, 0x0ull);
    {   /* 00a6374f ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x00a63751u, 2u, 0x17ebull, 0x0ull);
    goto L_00a6376a;  /* 00a63751 JMP 0xa6376a */
L_00a63753: ;
    s3_instruction(c, 0x00a63753u, 1u, 0x5full, 0x0ull);
    {   /* 00a63753 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a63754: ;
    s3_instruction(c, 0x00a63754u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a63754 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a63757u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a63763; }  /* 00a63757 JE 0xa63763 */
L_00a63759: ;
    s3_instruction(c, 0x00a63759u, 2u, 0xa8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 00a63759 MOV CL,byte ptr [EDX] */
    s3_instruction(c, 0x00a6375bu, 1u, 0x42ull, 0x0ull);
    {   /* 00a6375b INC EDX */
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
    s3_instruction(c, 0x00a6375cu, 2u, 0xcb32ull, 0x0ull);
    {   /* 00a6375c XOR CL,BL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6375eu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6379e; }  /* 00a6375e JE 0xa6379e */
    s3_instruction(c, 0x00a63760u, 1u, 0x48ull, 0x0ull);
    {   /* 00a63760 DEC EAX */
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
    s3_instruction(c, 0x00a63761u, 2u, 0xf675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a63759; }  /* 00a63761 JNE 0xa63759 */
L_00a63763: ;
    s3_instruction(c, 0x00a63763u, 1u, 0x5bull, 0x0ull);
    {   /* 00a63763 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a63764u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a63764 RET */
L_00a63765: ;
    s3_instruction(c, 0x00a63765u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a63765 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a63768u, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a63753; }  /* 00a63768 JB 0xa63753 */
L_00a6376a: ;
    s3_instruction(c, 0x00a6376au, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00a6376a MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00a6376cu, 2u, 0xcb33ull, 0x0ull);
    {   /* 00a6376c XOR ECX,EBX */
        uint32_t r_ = (c->r[1] ^ c->r[3]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6376eu, 5u, 0x7efefeffbfull, 0x0ull);
    c->r[7] = 0x7efefeffu;  /* 00a6376e MOV EDI,0x7efefeff */
    s3_instruction(c, 0x00a63773u, 2u, 0xf903ull, 0x0ull);
    {   /* 00a63773 ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00a63775u, 3u, 0xfff183ull, 0x0ull);
    {   /* 00a63775 XOR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] ^ 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63778u, 2u, 0xcf33ull, 0x0ull);
    {   /* 00a63778 XOR ECX,EDI */
        uint32_t r_ = (c->r[1] ^ c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6377au, 3u, 0x4c283ull, 0x0ull);
    {   /* 00a6377a ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x00a6377du, 6u, 0x81010100e181ull, 0x0ull);
    {   /* 00a6377d AND ECX,0x81010100 */
        uint32_t r_ = (c->r[1] & 0x81010100u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63783u, 2u, 0xe074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a63765; }  /* 00a63783 JE 0xa63765 */
    s3_instruction(c, 0x00a63785u, 3u, 0xfc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xfffffffcu));  /* 00a63785 MOV ECX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00a63788u, 2u, 0xcb32ull, 0x0ull);
    {   /* 00a63788 XOR CL,BL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6378au, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a637af; }  /* 00a6378a JE 0xa637af */
    s3_instruction(c, 0x00a6378cu, 2u, 0xeb32ull, 0x0ull);
    {   /* 00a6378c XOR CH,BL */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6378eu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a637a9; }  /* 00a6378e JE 0xa637a9 */
    s3_instruction(c, 0x00a63790u, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 00a63790 SHR ECX,0x10 */
    s3_instruction(c, 0x00a63793u, 2u, 0xcb32ull, 0x0ull);
    {   /* 00a63793 XOR CL,BL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63795u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a637a3; }  /* 00a63795 JE 0xa637a3 */
    s3_instruction(c, 0x00a63797u, 2u, 0xeb32ull, 0x0ull);
    {   /* 00a63797 XOR CH,BL */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63799u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6379d; }  /* 00a63799 JE 0xa6379d */
    s3_instruction(c, 0x00a6379bu, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a63765;  /* 00a6379b JMP 0xa63765 */
L_00a6379d: ;
    s3_instruction(c, 0x00a6379du, 1u, 0x5full, 0x0ull);
    {   /* 00a6379d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a6379e: ;
    s3_instruction(c, 0x00a6379eu, 3u, 0xff428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xffffffffu);  /* 00a6379e LEA EAX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x00a637a1u, 1u, 0x5bull, 0x0ull);
    {   /* 00a637a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a637a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a637a2 RET */
L_00a637a3: ;
    s3_instruction(c, 0x00a637a3u, 3u, 0xfe428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xfffffffeu);  /* 00a637a3 LEA EAX,dword ptr [EDX + -0x2] */
    s3_instruction(c, 0x00a637a6u, 1u, 0x5full, 0x0ull);
    {   /* 00a637a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a637a7u, 1u, 0x5bull, 0x0ull);
    {   /* 00a637a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a637a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a637a8 RET */
L_00a637a9: ;
    s3_instruction(c, 0x00a637a9u, 3u, 0xfd428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xfffffffdu);  /* 00a637a9 LEA EAX,dword ptr [EDX + -0x3] */
    s3_instruction(c, 0x00a637acu, 1u, 0x5full, 0x0ull);
    {   /* 00a637ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a637adu, 1u, 0x5bull, 0x0ull);
    {   /* 00a637ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a637aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a637ae RET */
L_00a637af: ;
    s3_instruction(c, 0x00a637afu, 3u, 0xfc428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xfffffffcu);  /* 00a637af LEA EAX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x00a637b2u, 1u, 0x5full, 0x0ull);
    {   /* 00a637b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a637b3u, 1u, 0x5bull, 0x0ull);
    {   /* 00a637b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a637b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a637b4 RET */
}
