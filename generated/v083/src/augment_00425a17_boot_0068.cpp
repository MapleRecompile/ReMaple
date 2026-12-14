#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00680043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00680043u, 4u, 0x6249e8c8ull, 0x0ull);
    recomp_unmodelled(c, 0x00680043u);  /* 00680043 ENTER 0x49e8,0x62 */
    s3_instruction(c, 0x00680047u, 2u, 0xffd8ull, 0x0ull);
    fset(c, 0, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));  /* 00680047 FDIVR ST7 */
    s3_instruction(c, 0x00680049u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680049 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068004cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068004c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068004du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068004d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680050u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680050 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00680054u, 5u, 0xffd825e2e8ull, 0x0ull);
    {   /* 00680054 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680059u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680059u);
    s3_instruction(c, 0x00680059u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680059 MOV ECX,EAX */
    s3_instruction(c, 0x0068005bu, 5u, 0xffd838d5e8ull, 0x0ull);
    {   /* 0068005b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680060u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680060u);
    s3_instruction(c, 0x00680060u, 1u, 0x50ull, 0x0ull);
    {   /* 00680060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680061u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00680061 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00680065u, 5u, 0xffd94cd6e8ull, 0x0ull);
    {   /* 00680065 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68006au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068006au);
    s3_instruction(c, 0x0068006au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068006a MOV EDI,EAX */
    s3_instruction(c, 0x0068006cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068006c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068006du, 2u, 0xdff7ull, 0x0ull);
    {   /* 0068006d NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0068006fu, 1u, 0x59ull, 0x0ull);
    {   /* 0068006f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680070u, 2u, 0xff1bull, 0x0ull);
    {   /* 00680070 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680072u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680072 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680075u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00680075 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00680077u, 5u, 0x1df8e8ull, 0x0ull);
    {   /* 00680077 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68007cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068007cu);
    s3_instruction(c, 0x0068007cu, 3u, 0x1c7889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[7]));  /* 0068007c MOV dword ptr [EAX + 0x1c],EDI */
    s3_instruction(c, 0x0068007fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068007f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680082u, 1u, 0x50ull, 0x0ull);
    {   /* 00680082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680083u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680083 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00680087u, 5u, 0xffd82891e8ull, 0x0ull);
    {   /* 00680087 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68008cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068008cu);
    s3_instruction(c, 0x0068008cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068008c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068008eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068008e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068008fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680097; }  /* 0068008f JGE 0x680097 */
    s3_instruction(c, 0x00680091u, 1u, 0x50ull, 0x0ull);
    {   /* 00680091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680092u, 5u, 0x3dfd4de8ull, 0x0ull);
    {   /* 00680092 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680097u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680097u);
L_00680097: ;
    s3_instruction(c, 0x00680097u, 1u, 0x53ull, 0x0ull);
    {   /* 00680097 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680098u, 1u, 0x51ull, 0x0ull);
    {   /* 00680098 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680099u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680099 MOV EAX,ESP */
    s3_instruction(c, 0x0068009bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068009b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068009eu, 5u, 0x66368ull, 0x0ull);
    {   /* 0068009e PUSH 0x663 */
        uint32_t v_ = 0x663u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006800a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800a4u, 5u, 0x11e75ce8ull, 0x0ull);
    {   /* 006800a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006800a9u);
    s3_instruction(c, 0x006800a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006800a9 MOV ECX,EAX */
    s3_instruction(c, 0x006800abu, 5u, 0xffd861e2e8ull, 0x0ull);
    {   /* 006800ab CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800b0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006800b0u);
    s3_instruction(c, 0x006800b0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006800b0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006800b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006800b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800b4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006800b4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006800b7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006800b7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006800bbu, 5u, 0xffd8257be8ull, 0x0ull);
    {   /* 006800bb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6800c0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006800c0u);
    s3_instruction(c, 0x006800c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006800c0 MOV ECX,EAX */
    s3_instruction(c, 0x006800c2u, 5u, 0xffd8386ee8ull, 0x0ull);
    {   /* 006800c2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800c7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006800c7u);
    s3_instruction(c, 0x006800c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006800c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800c8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006800c8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006800ccu, 5u, 0xffd94c6fe8ull, 0x0ull);
    {   /* 006800cc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800d1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006800d1u);
    s3_instruction(c, 0x006800d1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006800d1 MOV EDI,EAX */
    s3_instruction(c, 0x006800d3u, 1u, 0x59ull, 0x0ull);
    {   /* 006800d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006800d4u, 2u, 0xdff7ull, 0x0ull);
    {   /* 006800d4 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006800d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006800d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006800d7u, 2u, 0xff1bull, 0x0ull);
    {   /* 006800d7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006800d9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006800d9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006800dcu, 2u, 0xdff7ull, 0x0ull);
    {   /* 006800dc NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006800deu, 5u, 0x1d91e8ull, 0x0ull);
    {   /* 006800de CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800e3u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006800e3u);
    s3_instruction(c, 0x006800e3u, 3u, 0x247889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[7]));  /* 006800e3 MOV dword ptr [EAX + 0x24],EDI */
    s3_instruction(c, 0x006800e6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006800e6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006800e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006800e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800eau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006800ea MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006800eeu, 5u, 0xffd8282ae8ull, 0x0ull);
    {   /* 006800ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6800f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006800f3u);
    s3_instruction(c, 0x006800f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006800f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006800f5u, 1u, 0x59ull, 0x0ull);
    {   /* 006800f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006800f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006800fe; }  /* 006800f6 JGE 0x6800fe */
    s3_instruction(c, 0x006800f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006800f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800f9u, 5u, 0x3dfce6e8ull, 0x0ull);
    {   /* 006800f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6800feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006800feu);
L_006800fe: ;
    s3_instruction(c, 0x006800feu, 1u, 0x51ull, 0x0ull);
    {   /* 006800fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006800ffu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006800ff MOV EAX,ESP */
    c->eip = 0x6800ffu; recomp_jump(c, 0x680101u); return;
}
void fn_00680073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00680073u, 1u, 0x4dull, 0x0ull);
    {   /* 00680073 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680074u, 2u, 0xf7e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xf7u, 1)) & 0xffu);  /* 00680074 IN AL,0xf7 */
    s3_instruction(c, 0x00680076u, 2u, 0xe8dfull, 0x0ull);
    {   /* 00680076 FUCOMPI ST0 */
        fucomi(c, ST(c, 0), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00680078u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00680078 CLC */
    s3_instruction(c, 0x00680079u, 5u, 0x788900001dull, 0x0ull);
    {   /* 00680079 SBB EAX,0x78890000 */
        uint32_t a_ = c->r[0], b_ = 0x78890000u;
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
    s3_instruction(c, 0x0068007eu, 2u, 0x8d1cull, 0x0ull);
    {   /* 0068007e SBB AL,0x8d */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x8du;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680080u, 1u, 0x45ull, 0x0ull);
    {   /* 00680080 INC EBP */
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
    s3_instruction(c, 0x00680081u, 3u, 0xc650c4ull, 0x0ull);
    recomp_unmodelled(c, 0x00680081u);  /* 00680081 LES EDX,dword ptr [EAX + -0x3a] */
    s3_instruction(c, 0x00680084u, 1u, 0x45ull, 0x0ull);
    {   /* 00680084 INC EBP */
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
    s3_instruction(c, 0x00680085u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00680085 CLD */
    s3_instruction(c, 0x00680086u, 2u, 0xe80bull, 0x0ull);
    {   /* 00680086 OR EBP,EAX */
        uint32_t r_ = (c->r[5] | c->r[0]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680088u, 1u, 0x91ull, 0x0ull);
    {   /* 00680088 XCHG ECX,EAX */
        uint32_t t_ = c->r[1];
        c->r[1] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00680089u, 2u, 0xd828ull, 0x0ull);
    {   /* 00680089 SUB AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x680089u; recomp_jump(c, 0x68008bu); return;
}
