#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00560000(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x56006bu: goto L_0056006b;
    default: break;
    }
    s3_instruction(c, 0x00560000u, 2u, 0x6272ull, 0x0ull);
    if (c->eflags_cf) { goto L_00560064; }  /* 00560000 JB 0x560064 */
    s3_instruction(c, 0x00560002u, 7u, 0x45c6c88b53ffeaull, 0x0ull);
    recomp_unmodelled(c, 0x00560002u);  /* 00560002 LJMP 0x45c6,0xc88b53ff */
    s3_instruction(c, 0x00560009u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00560009 CLD */
    s3_instruction(c, 0x0056000au, 1u, 0x45ull, 0x0ull);
    {   /* 0056000a INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056000bu, 5u, 0xffeb467ce8ull, 0x0ull);
    {   /* 0056000b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x560010u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00560010u);
    s3_instruction(c, 0x00560010u, 1u, 0x50ull, 0x0ull);
    {   /* 00560010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560011u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00560011 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00560014u, 1u, 0x50ull, 0x0ull);
    {   /* 00560014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560015u, 5u, 0xffede855e8ull, 0x0ull);
    {   /* 00560015 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x56001au);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0056001au);
    s3_instruction(c, 0x0056001au, 3u, 0x28c483ull, 0x0ull);
    {   /* 0056001a ADD ESP,0x28 */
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
    s3_instruction(c, 0x0056001du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0056001d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00560020u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00560020 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00560022u, 6u, 0x824b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x824u));  /* 00560022 MOV EDI,dword ptr [ECX + 0x824] */
    s3_instruction(c, 0x00560028u, 2u, 0xf83bull, 0x0ull);
    {   /* 00560028 CMP EDI,EAX */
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
    s3_instruction(c, 0x0056002au, 6u, 0x824b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x824u);  /* 0056002a LEA ESI,dword ptr [ECX + 0x824] */
    s3_instruction(c, 0x00560030u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00560030 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00560034u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560049; }  /* 00560034 JE 0x560049 */
    s3_instruction(c, 0x00560036u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00560036 MOV ECX,ESI */
    s3_instruction(c, 0x00560038u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00560038 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0056003au, 5u, 0xffed2cf9e8ull, 0x0ull);
    {   /* 0056003a CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x56003fu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0056003fu);
    s3_instruction(c, 0x0056003fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0056003f CMP EDI,EBX */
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
    s3_instruction(c, 0x00560041u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560049; }  /* 00560041 JE 0x560049 */
    s3_instruction(c, 0x00560043u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00560043 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00560045u, 1u, 0x57ull, 0x0ull);
    {   /* 00560045 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560046u, 3u, 0x850ffull, 0x0ull);
    {   /* 00560046 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x560049u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560049u);
L_00560049: ;
    s3_instruction(c, 0x00560049u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00560049 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0056004cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056004c CMP EAX,EBX */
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
    s3_instruction(c, 0x0056004eu, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 0056004e MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00560052u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0056005a; }  /* 00560052 JE 0x56005a */
    s3_instruction(c, 0x00560054u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560054 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00560056u, 1u, 0x50ull, 0x0ull);
    {   /* 00560056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560057u, 3u, 0x851ffull, 0x0ull);
    {   /* 00560057 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x56005au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056005au);
L_0056005a: ;
    s3_instruction(c, 0x0056005au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0056005a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0056005du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0056005d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00560061u, 5u, 0xffea25f8e8ull, 0x0ull);
    {   /* 00560061 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x560066u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00560066u);
    goto L_00560066;
L_00560064: ;
    s3_instruction(c, 0x00560064u, 7u, 0xaf02683d8bffeaull, 0x0ull);
    recomp_unmodelled(c, 0x00560064u);  /* 00560064 LJMP 0xaf02,0x683d8bff */
    goto L_0056006b;
L_00560066: ;
    s3_instruction(c, 0x00560066u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00560066 MOV EDI,dword ptr [0xaf0268] */
    goto L_0056006c;
L_0056006b: ;
    s3_instruction(c, 0x0056006bu, 6u, 0xff50d0458d00ull, 0x0ull);
    {   /* 0056006b ADD byte ptr [EBP + -0xaf2fbb],CL */
        uint32_t ad_ = (c->r[5] + 0xff50d045u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    goto L_00560071;
L_0056006c: ;
    s3_instruction(c, 0x0056006cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0056006c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0056006fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056006f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560070u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00560070 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x560072u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560072u);
    goto L_00560072;
L_00560071: ;
    s3_instruction(c, 0x00560071u, 1u, 0xd7ull, 0x0ull);
    {   /* 00560071 XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
L_00560072: ;
    s3_instruction(c, 0x00560072u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00560072 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560075u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00560075 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056007au, 1u, 0x50ull, 0x0ull);
    {   /* 0056007a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056007bu, 5u, 0xffea2b0ce8ull, 0x0ull);
    {   /* 0056007b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x560080u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00560080u);
    s3_instruction(c, 0x00560080u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560080 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560082u, 1u, 0x59ull, 0x0ull);
    {   /* 00560082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560083u, 1u, 0x59ull, 0x0ull);
    {   /* 00560083 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560084u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056008c; }  /* 00560084 JGE 0x56008c */
    s3_instruction(c, 0x00560086u, 1u, 0x50ull, 0x0ull);
    {   /* 00560086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560087u, 5u, 0x4ffd58e8ull, 0x0ull);
    {   /* 00560087 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56008cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056008cu);
L_0056008c: ;
    s3_instruction(c, 0x0056008cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0056008c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0056008fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056008f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560090u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00560090 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00560094u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00560094 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x560096u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560096u);
    s3_instruction(c, 0x00560096u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00560096 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00560099u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00560099 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056009eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056009e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056009fu, 5u, 0xffea2ae8e8ull, 0x0ull);
    {   /* 0056009f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5600a4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005600a4u);
    s3_instruction(c, 0x005600a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005600a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005600a6u, 1u, 0x59ull, 0x0ull);
    {   /* 005600a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005600a7u, 1u, 0x59ull, 0x0ull);
    {   /* 005600a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005600a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005600b0; }  /* 005600a8 JGE 0x5600b0 */
    s3_instruction(c, 0x005600aau, 1u, 0x50ull, 0x0ull);
    {   /* 005600aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600abu, 5u, 0x4ffd34e8ull, 0x0ull);
    {   /* 005600ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5600b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005600b0u);
L_005600b0: ;
    s3_instruction(c, 0x005600b0u, 2u, 0x1e39ull, 0x0ull);
    {   /* 005600b0 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x005600b2u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 005600b2 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x005600b6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(005600c2); return; }  /* 005600b6 JNE 0x5600c2 */
    s3_instruction(c, 0x005600b8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005600b8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(005600bd); return;
}
void fn_00560000(X86 *RECOMP_CTX c) { body_00560000(c, 0u); }
void fn_0056006b(X86 *RECOMP_CTX c) { body_00560000(c, 0x56006bu); }
void fn_00560065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560065u, 6u, 0xaf02683d8bffull, 0x0ull);
    {   /* 00560065 DEC dword ptr [EBX + -0x50fd97c3] */
        uint32_t ad_ = (c->r[3] + 0xaf02683du);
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
    TAIL_FN(0056006b); return;
}
static void body_005600bd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5600c2u: goto L_005600c2;
    default: break;
    }
    s3_instruction(c, 0x005600bdu, 5u, 0x4ffd22e8ull, 0x0ull);
    {   /* 005600bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5600c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005600c2u);
L_005600c2: ;
    s3_instruction(c, 0x005600c2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005600c2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005600c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005600c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005600c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005600c7 MOV EDI,ESP */
    s3_instruction(c, 0x005600c9u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 005600c9 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005600ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600cc MOVSD */
    s3_instruction(c, 0x005600cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600cd MOVSD */
    s3_instruction(c, 0x005600ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005600ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005600d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600d0 MOVSD */
    s3_instruction(c, 0x005600d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600d1 MOVSD */
    s3_instruction(c, 0x005600d2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005600d2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005600d5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005600d5 MOV EDI,ESP */
    s3_instruction(c, 0x005600d7u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 005600d7 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005600dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600da MOVSD */
    s3_instruction(c, 0x005600dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600db MOVSD */
    s3_instruction(c, 0x005600dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600dc MOVSD */
    s3_instruction(c, 0x005600ddu, 2u, 0x206aull, 0x0ull);
    {   /* 005600dd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005600df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600e0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005600e0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005600e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005600e3 MOVSD */
    s3_instruction(c, 0x005600e4u, 6u, 0x11091ffull, 0x0ull);
    {   /* 005600e4 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5600eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005600eau);
    s3_instruction(c, 0x005600eau, 2u, 0xc33bull, 0x0ull);
    {   /* 005600ea CMP EAX,EBX */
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
    s3_instruction(c, 0x005600ecu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005600fc; }  /* 005600ec JGE 0x5600fc */
    s3_instruction(c, 0x005600eeu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005600ee PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600f3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005600f3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005600f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005600f7u, 5u, 0x4ffcf6e8ull, 0x0ull);
    {   /* 005600f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5600fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005600fcu);
L_005600fc: ;
    s3_instruction(c, 0x005600fcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005600fc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005600ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005600ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560100u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00560100 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00560104u, 5u, 0xffea2814e8ull, 0x0ull);
    {   /* 00560104 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560109u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560109u);
    s3_instruction(c, 0x00560109u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560109 CMP EAX,EBX */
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
    s3_instruction(c, 0x0056010bu, 1u, 0x59ull, 0x0ull);
    {   /* 0056010b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056010cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560114; }  /* 0056010c JGE 0x560114 */
    s3_instruction(c, 0x0056010eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056010e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056010fu, 5u, 0x4ffcd0e8ull, 0x0ull);
    {   /* 0056010f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560114u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560114u);
L_00560114: ;
    s3_instruction(c, 0x00560114u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00560114 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560117u, 1u, 0x50ull, 0x0ull);
    {   /* 00560117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560118u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00560118 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0056011cu, 5u, 0xffea27fce8ull, 0x0ull);
    {   /* 0056011c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560121u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560121u);
    s3_instruction(c, 0x00560121u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560121 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560123u, 1u, 0x59ull, 0x0ull);
    {   /* 00560123 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560124u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056012c; }  /* 00560124 JGE 0x56012c */
    s3_instruction(c, 0x00560126u, 1u, 0x50ull, 0x0ull);
    {   /* 00560126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560127u, 5u, 0x4ffcb8e8ull, 0x0ull);
    {   /* 00560127 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56012cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056012cu);
L_0056012c: ;
    s3_instruction(c, 0x0056012cu, 1u, 0x53ull, 0x0ull);
    {   /* 0056012c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056012du, 5u, 0xff68ull, 0x0ull);
    {   /* 0056012d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560132u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00560132 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560137u, 1u, 0x51ull, 0x0ull);
    {   /* 00560137 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560138u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00560138 MOV ECX,ESP */
    s3_instruction(c, 0x0056013au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0056013a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0056013du, 1u, 0x53ull, 0x0ull);
    {   /* 0056013d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056013eu, 5u, 0xffed2acde8ull, 0x0ull);
    {   /* 0056013e CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x560143u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00560143u);
    s3_instruction(c, 0x00560143u, 2u, 0x556aull, 0x0ull);
    {   /* 00560143 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560145u, 5u, 0xfb68ull, 0x0ull);
    {   /* 00560145 PUSH 0xfb */
        uint32_t v_ = 0xfbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056014au, 1u, 0x51ull, 0x0ull);
    {   /* 0056014a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056014bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0056014b MOV EAX,ESP */
    s3_instruction(c, 0x0056014du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0056014d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00560150u, 1u, 0x50ull, 0x0ull);
    {   /* 00560150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560151u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00560151 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00560155u, 5u, 0xfffd8b50e8ull, 0x0ull);
    {   /* 00560155 CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x56015au);
        recomp_call(c, 0x538caau);
    }
    s3_verify_return(c, 0x0056015au);
    s3_instruction(c, 0x0056015au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056015a MOV ECX,EAX */
    s3_instruction(c, 0x0056015cu, 5u, 0xfff2ba44e8ull, 0x0ull);
    {   /* 0056015c CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x560161u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00560161u);
    s3_instruction(c, 0x00560161u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00560161 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00560164u, 5u, 0x150468ull, 0x0ull);
    {   /* 00560164 PUSH 0x1504 */
        uint32_t v_ = 0x1504u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560169u, 1u, 0x50ull, 0x0ull);
    {   /* 00560169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056016au, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 0056016a MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x0056016eu, 5u, 0x23e692e8ull, 0x0ull);
    {   /* 0056016e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x560173u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00560173u);
    s3_instruction(c, 0x00560173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560173 MOV ECX,EAX */
    s3_instruction(c, 0x00560175u, 5u, 0xffea60fce8ull, 0x0ull);
    {   /* 00560175 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x56017au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0056017au);
    s3_instruction(c, 0x0056017au, 1u, 0x53ull, 0x0ull);
    {   /* 0056017a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056017bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056017b MOV ECX,EAX */
    TAIL_FN2(0056017d); return;
}
void fn_005600bd(X86 *RECOMP_CTX c) { body_005600bd(c, 0u); }
void fn_005600c2(X86 *RECOMP_CTX c) { body_005600bd(c, 0x5600c2u); }
void fn_0056017d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056017du, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 0056017d MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00560181u, 5u, 0xffeb4506e8ull, 0x0ull);
    {   /* 00560181 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x560186u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00560186u);
    s3_instruction(c, 0x00560186u, 1u, 0x50ull, 0x0ull);
    {   /* 00560186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560187u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00560187 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0056018au, 1u, 0x50ull, 0x0ull);
    {   /* 0056018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056018bu, 5u, 0xffede6dfe8ull, 0x0ull);
    {   /* 0056018b CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x560190u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00560190u);
    s3_instruction(c, 0x00560190u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00560190 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00560193u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00560193 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00560196u, 2u, 0x30ffull, 0x0ull);
    {   /* 00560196 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560198u, 6u, 0x82cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x82cu);  /* 00560198 LEA ESI,dword ptr [ECX + 0x82c] */
    s3_instruction(c, 0x0056019eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0056019e MOV ECX,ESI */
    s3_instruction(c, 0x005601a0u, 5u, 0xffec856de8ull, 0x0ull);
    {   /* 005601a0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5601a5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005601a5u);
    s3_instruction(c, 0x005601a5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005601a5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005601a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005601a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005601aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005601b2; }  /* 005601aa JE 0x5601b2 */
    s3_instruction(c, 0x005601acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005601ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005601aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005601ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601afu, 3u, 0x851ffull, 0x0ull);
    {   /* 005601af CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5601b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005601b2u);
L_005601b2: ;
    s3_instruction(c, 0x005601b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005601b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005601b5u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005601b5 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005601b9u, 5u, 0xffea24a0e8ull, 0x0ull);
    {   /* 005601b9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5601beu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005601beu);
    s3_instruction(c, 0x005601beu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 005601be MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005601c4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005601c4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005601c7u, 1u, 0x50ull, 0x0ull);
    {   /* 005601c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601c8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 005601c8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5601cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005601cau);
    s3_instruction(c, 0x005601cau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005601ca LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005601cdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 005601cd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005601d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601d3u, 5u, 0xffea29b4e8ull, 0x0ull);
    {   /* 005601d3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5601d8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005601d8u);
    s3_instruction(c, 0x005601d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005601d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005601dau, 1u, 0x59ull, 0x0ull);
    {   /* 005601da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005601dbu, 1u, 0x59ull, 0x0ull);
    {   /* 005601db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005601dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005601e4; }  /* 005601dc JGE 0x5601e4 */
    s3_instruction(c, 0x005601deu, 1u, 0x50ull, 0x0ull);
    {   /* 005601de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601dfu, 5u, 0x4ffc00e8ull, 0x0ull);
    {   /* 005601df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5601e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005601e4u);
L_005601e4: ;
    s3_instruction(c, 0x005601e4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005601e4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005601e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005601e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601e8u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 005601e8 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x005601ecu, 2u, 0xd7ffull, 0x0ull);
    {   /* 005601ec CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5601eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005601eeu);
    s3_instruction(c, 0x005601eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005601ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005601f1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 005601f1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005601f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005601f7u, 5u, 0xffea2990e8ull, 0x0ull);
    {   /* 005601f7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5601fcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005601fcu);
    s3_instruction(c, 0x005601fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 005601fc CMP EAX,EBX */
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
    s3_instruction(c, 0x005601feu, 1u, 0x59ull, 0x0ull);
    {   /* 005601fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005601ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005601ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560200u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560208; }  /* 00560200 JGE 0x560208 */
    s3_instruction(c, 0x00560202u, 1u, 0x50ull, 0x0ull);
    {   /* 00560202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560203u, 5u, 0x4ffbdce8ull, 0x0ull);
    {   /* 00560203 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560208u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560208u);
L_00560208: ;
    s3_instruction(c, 0x00560208u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00560208 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0056020au, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 0056020a MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x0056020eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0056021a; }  /* 0056020e JNE 0x56021a */
    s3_instruction(c, 0x00560210u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00560210 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560215u, 5u, 0x4ffbcae8ull, 0x0ull);
    {   /* 00560215 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56021au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056021au);
L_0056021a: ;
    s3_instruction(c, 0x0056021au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0056021a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0056021cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0056021c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0056021fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0056021f MOV EDI,ESP */
    s3_instruction(c, 0x00560221u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00560221 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560224u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560224 MOVSD */
    s3_instruction(c, 0x00560225u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560225 MOVSD */
    s3_instruction(c, 0x00560226u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560226 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00560228u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560228 MOVSD */
    s3_instruction(c, 0x00560229u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560229 MOVSD */
    s3_instruction(c, 0x0056022au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0056022a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0056022du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0056022d MOV EDI,ESP */
    s3_instruction(c, 0x0056022fu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0056022f LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00560232u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560232 MOVSD */
    s3_instruction(c, 0x00560233u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560233 MOVSD */
    s3_instruction(c, 0x00560234u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00560234 MOVSD */
    s3_instruction(c, 0x00560235u, 2u, 0x206aull, 0x0ull);
    {   /* 00560235 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560237u, 1u, 0x50ull, 0x0ull);
    {   /* 00560237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560238u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00560238 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0056023bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056023b MOVSD */
    TAIL_FN(0056023c); return;
}
void fn_0056023c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056023cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0056023c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x560242u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560242u);
    s3_instruction(c, 0x00560242u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560242 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560244u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560254; }  /* 00560244 JGE 0x560254 */
    s3_instruction(c, 0x00560246u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00560246 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056024bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0056024b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056024eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056024e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056024fu, 5u, 0x4ffb9ee8ull, 0x0ull);
    {   /* 0056024f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x560254u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00560254u);
L_00560254: ;
    s3_instruction(c, 0x00560254u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00560254 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00560257u, 1u, 0x50ull, 0x0ull);
    {   /* 00560257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560258u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00560258 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x0056025cu, 5u, 0xffea26bce8ull, 0x0ull);
    {   /* 0056025c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560261u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560261u);
    s3_instruction(c, 0x00560261u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560261 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560263u, 1u, 0x59ull, 0x0ull);
    {   /* 00560263 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560264u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056026c; }  /* 00560264 JGE 0x56026c */
    s3_instruction(c, 0x00560266u, 1u, 0x50ull, 0x0ull);
    {   /* 00560266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560267u, 5u, 0x4ffb78e8ull, 0x0ull);
    {   /* 00560267 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56026cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056026cu);
L_0056026c: ;
    s3_instruction(c, 0x0056026cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0056026c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0056026fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056026f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560270u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00560270 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00560274u, 5u, 0xffea26a4e8ull, 0x0ull);
    {   /* 00560274 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560279u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560279u);
    s3_instruction(c, 0x00560279u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560279 CMP EAX,EBX */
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
    s3_instruction(c, 0x0056027bu, 1u, 0x59ull, 0x0ull);
    {   /* 0056027b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056027cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560284; }  /* 0056027c JGE 0x560284 */
    s3_instruction(c, 0x0056027eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056027e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056027fu, 5u, 0x4ffb60e8ull, 0x0ull);
    {   /* 0056027f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560284u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560284u);
L_00560284: ;
    s3_instruction(c, 0x00560284u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00560284 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00560287u, 1u, 0x53ull, 0x0ull);
    {   /* 00560287 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560288u, 5u, 0xa7ae8ull, 0x0ull);
    {   /* 00560288 CALL 0x560d07 */
        c->r[4] -= 4; wr32(c->r[4], 0x56028du);
        recomp_call(c, 0x560d07u);
    }
    s3_verify_return(c, 0x0056028du);
    s3_instruction(c, 0x0056028du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0056028d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00560290u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560290 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560292u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00560292 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00560296u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0056029e; }  /* 00560296 JE 0x56029e */
    s3_instruction(c, 0x00560298u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560298 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0056029au, 1u, 0x50ull, 0x0ull);
    {   /* 0056029a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056029bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0056029b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x56029eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056029eu);
L_0056029e: ;
    s3_instruction(c, 0x0056029eu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0056029e MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005602a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005602a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005602a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005602a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005602a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005602af; }  /* 005602a7 JE 0x5602af */
    s3_instruction(c, 0x005602a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005602a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005602abu, 1u, 0x50ull, 0x0ull);
    {   /* 005602ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005602acu, 3u, 0x851ffull, 0x0ull);
    {   /* 005602ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5602afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005602afu);
L_005602af: ;
    s3_instruction(c, 0x005602afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005602af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005602b2u, 1u, 0x5full, 0x0ull);
    {   /* 005602b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005602b3u, 1u, 0x5eull, 0x0ull);
    {   /* 005602b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005602b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005602b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005602bbu, 1u, 0x5bull, 0x0ull);
    {   /* 005602bb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005602bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005602bc LEAVE */
    s3_instruction(c, 0x005602bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005602bd RET 0x4 */
}
