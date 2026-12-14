#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009887fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009887fcu, 5u, 0xae0f03b8ull, 0x0ull);
    c->r[0] = 0xae0f03u;  /* 009887fc MOV EAX,0xae0f03 */
    s3_instruction(c, 0x00988801u, 5u, 0xd8392e8ull, 0x0ull);
    {   /* 00988801 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x988806u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00988806u);
    s3_instruction(c, 0x00988806u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00988806 SUB ESP,0x28 */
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
    s3_instruction(c, 0x00988809u, 1u, 0x53ull, 0x0ull);
    {   /* 00988809 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098880au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0098880a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098880cu, 1u, 0x56ull, 0x0ull);
    {   /* 0098880c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098880du, 1u, 0x57ull, 0x0ull);
    {   /* 0098880d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098880eu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0098880e MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00988811u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00988811 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00988814u, 2u, 0x16aull, 0x0ull);
    {   /* 00988814 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988816u, 1u, 0x5full, 0x0ull);
    {   /* 00988816 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00988817u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00988817 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0098881au, 5u, 0x158b68ull, 0x0ull);
    {   /* 0098881a PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098881fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098881f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988820u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00988820 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00988823u, 5u, 0xffe15fdde8ull, 0x0ull);
    {   /* 00988823 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x988828u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00988828u);
    s3_instruction(c, 0x00988828u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00988828 MOV ECX,EAX */
    s3_instruction(c, 0x0098882au, 5u, 0xffa7dc26e8ull, 0x0ull);
    {   /* 0098882a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x98882fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0098882fu);
    s3_instruction(c, 0x0098882fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0098882f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00988831u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00988831 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988834u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00988834 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00988838u, 1u, 0x50ull, 0x0ull);
    {   /* 00988838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988839u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00988839 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0098883cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098883c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098883du, 5u, 0xffabd309e8ull, 0x0ull);
    {   /* 0098883d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x988842u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00988842u);
    s3_instruction(c, 0x00988842u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00988842 ADD ESP,0xc */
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
    s3_instruction(c, 0x00988845u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00988845 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00988848u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00988848 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098884cu, 5u, 0xffa7da8ee8ull, 0x0ull);
    {   /* 0098884c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x988851u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00988851u);
    s3_instruction(c, 0x00988851u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00988851 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00988854u, 2u, 0xc033ull, 0x0ull);
    {   /* 00988854 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988856u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00988856 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00988859u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00988859 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0098885du, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0098885d SETL AL */
    s3_instruction(c, 0x00988860u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00988860 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00988863u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00988863 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00988866u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00988866 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00988869u, 2u, 0xc33bull, 0x0ull);
    {   /* 00988869 CMP EAX,EBX */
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
    s3_instruction(c, 0x0098886bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00988872; }  /* 0098886b JE 0x988872 */
    s3_instruction(c, 0x0098886du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0098886d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00988870u, 2u, 0x2ebull, 0x0ull);
    goto L_00988874;  /* 00988870 JMP 0x988874 */
L_00988872: ;
    s3_instruction(c, 0x00988872u, 2u, 0xc933ull, 0x0ull);
    {   /* 00988872 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00988874: ;
    s3_instruction(c, 0x00988874u, 3u, 0xff718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xffffffffu);  /* 00988874 LEA ESI,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00988877u, 2u, 0xf33bull, 0x0ull);
    {   /* 00988877 CMP ESI,EBX */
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
    s3_instruction(c, 0x00988879u, 6u, 0xc68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00988945; }  /* 00988879 JL 0x988945 */
    s3_instruction(c, 0x0098887fu, 2u, 0x3ebull, 0x0ull);
    goto L_00988884;  /* 0098887f JMP 0x988884 */
L_00988881: ;
    s3_instruction(c, 0x00988881u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00988881 MOV EAX,dword ptr [EBP + -0x18] */
L_00988884: ;
    s3_instruction(c, 0x00988884u, 3u, 0x6048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 00988884 MOV AL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00988887u, 3u, 0xe4588ull, 0x0ull);
    wr8((c->r[5] + 0xeu), (uint8_t)((uint8_t)c->r[0]));  /* 00988887 MOV byte ptr [EBP + 0xe],AL */
    s3_instruction(c, 0x0098888au, 2u, 0xff6aull, 0x0ull);
    {   /* 0098888a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098888cu, 3u, 0xe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xeu);  /* 0098888c LEA EAX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x0098888fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098888f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988890u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00988890 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00988893u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00988893 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00988896u, 3u, 0xf5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((uint8_t)c->r[3]));  /* 00988896 MOV byte ptr [EBP + 0xf],BL */
    s3_instruction(c, 0x00988899u, 5u, 0xffa8bd79e8ull, 0x0ull);
    {   /* 00988899 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x98889eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0098889eu);
    s3_instruction(c, 0x0098889eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0098889e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009888a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009888a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888a2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009888a2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009888a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009888a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009888a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009888a9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009888a9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009888adu, 5u, 0xffaeaeaae8ull, 0x0ull);
    {   /* 009888ad CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x9888b2u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x009888b2u);
    s3_instruction(c, 0x009888b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009888b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009888b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009888b6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009888b6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009888bau, 5u, 0xffa8f90ae8ull, 0x0ull);
    {   /* 009888ba CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9888bfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009888bfu);
    s3_instruction(c, 0x009888bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009888bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009888c2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009888c2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009888c6u, 5u, 0xffa7da14e8ull, 0x0ull);
    {   /* 009888c6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9888cbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009888cbu);
    s3_instruction(c, 0x009888cbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009888cb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009888ceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009888ce MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009888d2u, 5u, 0xffa7da08e8ull, 0x0ull);
    {   /* 009888d2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9888d7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009888d7u);
    s3_instruction(c, 0x009888d7u, 3u, 0xd4753bull, 0x0ull);
    {   /* 009888d7 CMP ESI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009888dau, 2u, 0x5f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0098893b; }  /* 009888da JLE 0x98893b */
    s3_instruction(c, 0x009888dcu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009888dc MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009888dfu, 2u, 0x36aull, 0x0ull);
    {   /* 009888df PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888e1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009888e1 CDQ */
    s3_instruction(c, 0x009888e2u, 1u, 0x59ull, 0x0ull);
    {   /* 009888e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009888e3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9888e3u);  /* 009888e3 IDIV ECX */
    s3_instruction(c, 0x009888e5u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 009888e5 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009888e8u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098893b; }  /* 009888e8 JNE 0x98893b */
    s3_instruction(c, 0x009888eau, 2u, 0xff6aull, 0x0ull);
    {   /* 009888ea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888ecu, 3u, 0xf2458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff2u);  /* 009888ec LEA EAX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x009888efu, 1u, 0x50ull, 0x0ull);
    {   /* 009888ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009888f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009888f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009888f3u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 009888f3 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x009888f6u, 4u, 0x2cf245c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff2u), (uint8_t)(0x2cu));  /* 009888f6 MOV byte ptr [EBP + -0xe],0x2c */
    s3_instruction(c, 0x009888fau, 3u, 0xf35d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[3]));  /* 009888fa MOV byte ptr [EBP + -0xd],BL */
    s3_instruction(c, 0x009888fdu, 5u, 0xffa8bd15e8ull, 0x0ull);
    {   /* 009888fd CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x988902u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00988902u);
    s3_instruction(c, 0x00988902u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00988902 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00988905u, 1u, 0x50ull, 0x0ull);
    {   /* 00988905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988906u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00988906 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00988909u, 1u, 0x50ull, 0x0ull);
    {   /* 00988909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098890au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0098890a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0098890du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0098890d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00988911u, 5u, 0xffaeae46e8ull, 0x0ull);
    {   /* 00988911 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x988916u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00988916u);
    s3_instruction(c, 0x00988916u, 1u, 0x50ull, 0x0ull);
    {   /* 00988916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988917u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00988917 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098891au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0098891a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0098891eu, 5u, 0xffa8f8a6e8ull, 0x0ull);
    {   /* 0098891e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x988923u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00988923u);
    s3_instruction(c, 0x00988923u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00988923 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00988926u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00988926 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0098892au, 5u, 0xffa7d9b0e8ull, 0x0ull);
    {   /* 0098892a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98892fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098892fu);
    s3_instruction(c, 0x0098892fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0098892f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00988932u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00988932 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00988936u, 5u, 0xffa7d9a4e8ull, 0x0ull);
    {   /* 00988936 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98893bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098893bu);
L_0098893b: ;
    s3_instruction(c, 0x0098893bu, 3u, 0xdc45ffull, 0x0ull);
    {   /* 0098893b INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0098893eu, 1u, 0x4eull, 0x0ull);
    {   /* 0098893e DEC ESI */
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
    s3_instruction(c, 0x0098893fu, 6u, 0xffffff3c890full, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00988881; }  /* 0098893f JNS 0x988881 */
L_00988945: ;
    s3_instruction(c, 0x00988945u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00988945 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00988948u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00988948 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098894bu, 1u, 0x50ull, 0x0ull);
    {   /* 0098894b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098894cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0098894c MOV ECX,ESI */
    s3_instruction(c, 0x0098894eu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0098894e MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00988950u, 5u, 0xffa8f874e8ull, 0x0ull);
    {   /* 00988950 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x988955u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00988955u);
    s3_instruction(c, 0x00988955u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 00988955 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x00988958u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00988958 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098895bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0098895b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098895fu, 5u, 0xffa7d97be8ull, 0x0ull);
    {   /* 0098895f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x988964u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00988964u);
    s3_instruction(c, 0x00988964u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00988964 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00988967u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00988967 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0098896au, 5u, 0xffa7d970e8ull, 0x0ull);
    {   /* 0098896a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x98896fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0098896fu);
    s3_instruction(c, 0x0098896fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098896f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00988972u, 1u, 0x5full, 0x0ull);
    {   /* 00988972 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00988973u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00988973 MOV EAX,ESI */
    s3_instruction(c, 0x00988975u, 1u, 0x5eull, 0x0ull);
    {   /* 00988975 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00988976u, 1u, 0x5bull, 0x0ull);
    {   /* 00988976 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00988977u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00988977 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098897eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098897e LEAVE */
    s3_instruction(c, 0x0098897fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098897f RET */
}
void fn_009895eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009895ebu, 5u, 0xae10b0b8ull, 0x0ull);
    c->r[0] = 0xae10b0u;  /* 009895eb MOV EAX,0xae10b0 */
    s3_instruction(c, 0x009895f0u, 5u, 0xd75a3e8ull, 0x0ull);
    {   /* 009895f0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9895f5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009895f5u);
    s3_instruction(c, 0x009895f5u, 1u, 0x51ull, 0x0ull);
    {   /* 009895f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009895f6u, 1u, 0x56ull, 0x0ull);
    {   /* 009895f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009895f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009895f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009895fau, 5u, 0x89168ull, 0x0ull);
    {   /* 009895fa PUSH 0x891 */
        uint32_t v_ = 0x891u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009895ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009895ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989600u, 5u, 0xffe15200e8ull, 0x0ull);
    {   /* 00989600 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x989605u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00989605u);
    s3_instruction(c, 0x00989605u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00989605 MOV ECX,EAX */
    s3_instruction(c, 0x00989607u, 5u, 0xffa7cc6ae8ull, 0x0ull);
    {   /* 00989607 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x98960cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0098960cu);
    s3_instruction(c, 0x0098960cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0098960c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098960fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0098960f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00989613u, 5u, 0xd79cfe8ull, 0x0ull);
    {   /* 00989613 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x989618u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00989618u);
    s3_instruction(c, 0x00989618u, 1u, 0x59ull, 0x0ull);
    {   /* 00989618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00989619u, 1u, 0x50ull, 0x0ull);
    {   /* 00989619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098961au, 3u, 0x875ffull, 0x0ull);
    {   /* 0098961a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098961du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098961d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00989620u, 5u, 0xffb0592ce8ull, 0x0ull);
    {   /* 00989620 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x989625u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00989625u);
    s3_instruction(c, 0x00989625u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00989625 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0098962bu, 2u, 0x16aull, 0x0ull);
    {   /* 0098962b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098962du, 2u, 0x646aull, 0x0ull);
    {   /* 0098962d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098962fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098962f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989632u, 5u, 0xffab64eee8ull, 0x0ull);
    {   /* 00989632 CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x989637u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x00989637u);
    s3_instruction(c, 0x00989637u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00989637 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098963bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098963b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098963eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0098963e MOV ESI,EAX */
    s3_instruction(c, 0x00989640u, 5u, 0xffa79019e8ull, 0x0ull);
    {   /* 00989640 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x989645u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00989645u);
    s3_instruction(c, 0x00989645u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00989645 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00989648u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00989648 MOV EAX,ESI */
    s3_instruction(c, 0x0098964au, 1u, 0x5eull, 0x0ull);
    {   /* 0098964a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098964bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0098964b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00989652u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00989652 LEAVE */
    s3_instruction(c, 0x00989653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00989653 RET */
}
void fn_00989654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00989654u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00989654 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0098965au, 2u, 0x6aull, 0x0ull);
    {   /* 0098965a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098965cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0098965c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00989660u, 5u, 0xffde9af1e8ull, 0x0ull);
    {   /* 00989660 CALL 0x773156 */
        c->r[4] -= 4; wr32(c->r[4], 0x989665u);
        recomp_call(c, 0x773156u);
    }
    s3_verify_return(c, 0x00989665u);
    s3_instruction(c, 0x00989665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00989665 RET */
}
