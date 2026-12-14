#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00680050(X86 *RECOMP_CTX c) {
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
    s3_instruction(c, 0x00680101u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680101 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680104u, 5u, 0x65968ull, 0x0ull);
    {   /* 00680104 PUSH 0x659 */
        uint32_t v_ = 0x659u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680109u, 1u, 0x50ull, 0x0ull);
    {   /* 00680109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068010au, 5u, 0x11e6f6e8ull, 0x0ull);
    {   /* 0068010a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68010fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068010fu);
    s3_instruction(c, 0x0068010fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068010f MOV ECX,EAX */
    s3_instruction(c, 0x00680111u, 5u, 0xffd8617ce8ull, 0x0ull);
    {   /* 00680111 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680116u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680116u);
    s3_instruction(c, 0x00680116u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680116 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068011cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068011c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068011du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068011d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680120u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680120 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00680124u, 5u, 0xffd82512e8ull, 0x0ull);
    {   /* 00680124 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680129u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680129u);
    s3_instruction(c, 0x00680129u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680129 MOV ECX,EAX */
    s3_instruction(c, 0x0068012bu, 5u, 0xffd83805e8ull, 0x0ull);
    {   /* 0068012b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680130u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680130u);
    s3_instruction(c, 0x00680130u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680130 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680133u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00680133 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00680136u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680136 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068013au, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_006801c2; }  /* 0068013a JE 0x6801c2 */
    s3_instruction(c, 0x00680140u, 8u, 0x8ffffff6cbd8366ull, 0x0ull);
    {   /* 00680140 CMP word ptr [EBP + -0x94],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680148u, 6u, 0xffffff748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff74u));  /* 00680148 MOV ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0068014eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680155; }  /* 0068014e JE 0x680155 */
    s3_instruction(c, 0x00680150u, 5u, 0xaf0e08b9ull, 0x0ull);
    c->r[1] = 0xaf0e08u;  /* 00680150 MOV ECX,0xaf0e08 */
L_00680155: ;
    s3_instruction(c, 0x00680155u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00680155 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00680158u, 1u, 0x50ull, 0x0ull);
    {   /* 00680158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680159u, 1u, 0x51ull, 0x0ull);
    {   /* 00680159 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068015au, 5u, 0x1048e8ull, 0x0ull);
    {   /* 0068015a CALL 0x6811a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x68015fu);
        recomp_call(c, 0x6811a7u);
    }
    s3_verify_return(c, 0x0068015fu);
    s3_instruction(c, 0x0068015fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0068015f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680161u, 1u, 0x59ull, 0x0ull);
    {   /* 00680161 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680162u, 1u, 0x59ull, 0x0ull);
    {   /* 00680162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680163u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006801c2; }  /* 00680163 JNE 0x6801c2 */
    s3_instruction(c, 0x00680165u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00680165 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00680168u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680168 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068016eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068016e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068016fu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0068016f MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00680172u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 00680172 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00680179u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680179 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068017du, 5u, 0xffd8279be8ull, 0x0ull);
    {   /* 0068017d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680182u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680182u);
    s3_instruction(c, 0x00680182u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680182 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680184u, 1u, 0x59ull, 0x0ull);
    {   /* 00680184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680185u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068018d; }  /* 00680185 JGE 0x68018d */
    s3_instruction(c, 0x00680187u, 1u, 0x50ull, 0x0ull);
    {   /* 00680187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680188u, 5u, 0x3dfc57e8ull, 0x0ull);
    {   /* 00680188 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68018du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068018du);
L_0068018d: ;
    s3_instruction(c, 0x0068018du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068018d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680190u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00680190 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00680194u, 5u, 0x1d55e8ull, 0x0ull);
    {   /* 00680194 CALL 0x681eee */
        c->r[4] -= 4; wr32(c->r[4], 0x680199u);
        recomp_call(c, 0x681eeeu);
    }
    s3_verify_return(c, 0x00680199u);
    s3_instruction(c, 0x00680199u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680199 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068019cu, 5u, 0xffd82648e8ull, 0x0ull);
    {   /* 0068019c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a1u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a1u);
    s3_instruction(c, 0x006801a1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006801a1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006801a4u, 5u, 0xffd82640e8ull, 0x0ull);
    {   /* 006801a4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a9u);
    s3_instruction(c, 0x006801a9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006801a9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006801acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006801ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006801b0u, 5u, 0xffd958abe8ull, 0x0ull);
    {   /* 006801b0 CALL 0x415a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801b5u);
        recomp_call(c, 0x415a60u);
    }
    s3_verify_return(c, 0x006801b5u);
    s3_instruction(c, 0x006801b5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006801b5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006801b8u, 5u, 0xffd82bdde8ull, 0x0ull);
    {   /* 006801b8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6801bdu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006801bdu);
    s3_instruction(c, 0x006801bdu, 5u, 0xfd2e9ull, 0x0ull);
    goto L_00681194;  /* 006801bd JMP 0x681194 */
L_006801c2: ;
    s3_instruction(c, 0x006801c2u, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 006801c2 PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801c8u, 6u, 0xb8c681ull, 0x0ull);
    {   /* 006801c8 ADD ESI,0xb8 */
        uint32_t a_ = c->r[6], b_ = 0xb8u;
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
    s3_instruction(c, 0x006801ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006801ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801cfu, 5u, 0xffd9638fe8ull, 0x0ull);
    {   /* 006801cf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801d4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006801d4u);
    s3_instruction(c, 0x006801d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006801d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d7u, 1u, 0x51ull, 0x0ull);
    {   /* 006801d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006801d8 MOV EAX,ESP */
    s3_instruction(c, 0x006801dau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006801da MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006801ddu, 5u, 0x65168ull, 0x0ull);
    {   /* 006801dd PUSH 0x651 */
        uint32_t v_ = 0x651u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e3u, 5u, 0x11e61de8ull, 0x0ull);
    {   /* 006801e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006801e8u);
    s3_instruction(c, 0x006801e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801e8 MOV ECX,EAX */
    s3_instruction(c, 0x006801eau, 5u, 0xffd860a3e8ull, 0x0ull);
    {   /* 006801ea CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801efu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006801efu);
    s3_instruction(c, 0x006801efu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006801ef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006801f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801f3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006801f3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006801f6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006801f6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006801fau, 5u, 0xffd8243ce8ull, 0x0ull);
    {   /* 006801fa CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6801ffu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006801ffu);
    s3_instruction(c, 0x006801ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801ff MOV ECX,EAX */
    s3_instruction(c, 0x00680201u, 5u, 0xffd8372fe8ull, 0x0ull);
    {   /* 00680201 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680206u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680206u);
    s3_instruction(c, 0x00680206u, 1u, 0x50ull, 0x0ull);
    {   /* 00680206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680207u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00680207 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0068020bu, 5u, 0xffd94b30e8ull, 0x0ull);
    {   /* 0068020b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680210u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680210u);
    s3_instruction(c, 0x00680210u, 1u, 0x59ull, 0x0ull);
    {   /* 00680210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680211u, 1u, 0x59ull, 0x0ull);
    {   /* 00680211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680212u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680212 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680215 MOV ESI,EAX */
    s3_instruction(c, 0x00680217u, 5u, 0x1c58e8ull, 0x0ull);
    {   /* 00680217 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68021cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068021cu);
    s3_instruction(c, 0x0068021cu, 3u, 0x187089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 0068021c MOV dword ptr [EAX + 0x18],ESI */
    s3_instruction(c, 0x0068021fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068021f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680222u, 1u, 0x50ull, 0x0ull);
    {   /* 00680222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680223u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680223 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680227u, 5u, 0xffd826f1e8ull, 0x0ull);
    {   /* 00680227 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68022cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068022cu);
    s3_instruction(c, 0x0068022cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068022c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068022eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068022e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068022fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680237; }  /* 0068022f JGE 0x680237 */
    s3_instruction(c, 0x00680231u, 1u, 0x50ull, 0x0ull);
    {   /* 00680231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680232u, 5u, 0x3dfbade8ull, 0x0ull);
    {   /* 00680232 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680237u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680237u);
L_00680237: ;
    s3_instruction(c, 0x00680237u, 2u, 0x646aull, 0x0ull);
    {   /* 00680237 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680239u, 1u, 0x51ull, 0x0ull);
    {   /* 00680239 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068023au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068023a MOV EAX,ESP */
    s3_instruction(c, 0x0068023cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068023c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068023fu, 5u, 0xb0368ull, 0x0ull);
    {   /* 0068023f PUSH 0xb03 */
        uint32_t v_ = 0xb03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680244u, 1u, 0x50ull, 0x0ull);
    {   /* 00680244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680245u, 5u, 0x11e5bbe8ull, 0x0ull);
    {   /* 00680245 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68024au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068024au);
    s3_instruction(c, 0x0068024au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068024a MOV ECX,EAX */
    s3_instruction(c, 0x0068024cu, 5u, 0xffd86041e8ull, 0x0ull);
    {   /* 0068024c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680251u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680251u);
    s3_instruction(c, 0x00680251u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680251 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680254u, 1u, 0x50ull, 0x0ull);
    {   /* 00680254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680255u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680255 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680258u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680258 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068025cu, 5u, 0xffd823dae8ull, 0x0ull);
    {   /* 0068025c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680261u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680261u);
    s3_instruction(c, 0x00680261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680261 MOV ECX,EAX */
    s3_instruction(c, 0x00680263u, 5u, 0xffd836cde8ull, 0x0ull);
    {   /* 00680263 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680268u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680268u);
    s3_instruction(c, 0x00680268u, 1u, 0x50ull, 0x0ull);
    {   /* 00680268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680269u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00680269 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0068026du, 5u, 0xffd94acee8ull, 0x0ull);
    {   /* 0068026d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680272u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680272u);
    s3_instruction(c, 0x00680272u, 1u, 0x59ull, 0x0ull);
    {   /* 00680272 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680273u, 1u, 0x59ull, 0x0ull);
    {   /* 00680273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680277u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680277 MOV ESI,EAX */
    s3_instruction(c, 0x00680279u, 5u, 0x1bf6e8ull, 0x0ull);
    {   /* 00680279 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68027eu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068027eu);
    s3_instruction(c, 0x0068027eu, 3u, 0x687089ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[6]));  /* 0068027e MOV dword ptr [EAX + 0x68],ESI */
    s3_instruction(c, 0x00680281u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680281 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680284u, 1u, 0x50ull, 0x0ull);
    {   /* 00680284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680285u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680285 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680289u, 5u, 0xffd8268fe8ull, 0x0ull);
    {   /* 00680289 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68028eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068028eu);
    s3_instruction(c, 0x0068028eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068028e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680290u, 1u, 0x59ull, 0x0ull);
    {   /* 00680290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680291u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680299; }  /* 00680291 JGE 0x680299 */
    s3_instruction(c, 0x00680293u, 1u, 0x50ull, 0x0ull);
    {   /* 00680293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680294u, 5u, 0x3dfb4be8ull, 0x0ull);
    {   /* 00680294 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680299u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680299u);
L_00680299: ;
    s3_instruction(c, 0x00680299u, 1u, 0x53ull, 0x0ull);
    {   /* 00680299 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029au, 1u, 0x51ull, 0x0ull);
    {   /* 0068029a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068029b MOV EAX,ESP */
    s3_instruction(c, 0x0068029du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068029d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006802a0u, 5u, 0xb4d68ull, 0x0ull);
    {   /* 006802a0 PUSH 0xb4d */
        uint32_t v_ = 0xb4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a6u, 5u, 0x11e55ae8ull, 0x0ull);
    {   /* 006802a6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802abu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006802abu);
    s3_instruction(c, 0x006802abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802ab MOV ECX,EAX */
    s3_instruction(c, 0x006802adu, 5u, 0xffd85fe0e8ull, 0x0ull);
    {   /* 006802ad CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802b2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006802b2u);
    s3_instruction(c, 0x006802b2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802b2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802b6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006802b6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006802b9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802b9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802bdu, 5u, 0xffd82379e8ull, 0x0ull);
    {   /* 006802bd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006802c2u);
    s3_instruction(c, 0x006802c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802c2 MOV ECX,EAX */
    s3_instruction(c, 0x006802c4u, 5u, 0xffd8366ce8ull, 0x0ull);
    {   /* 006802c4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006802c9u);
    s3_instruction(c, 0x006802c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006802c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802cau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006802ca MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006802ceu, 5u, 0xffd94a6de8ull, 0x0ull);
    {   /* 006802ce CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802d3u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006802d3u);
    s3_instruction(c, 0x006802d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006802d3 MOV ESI,EAX */
    s3_instruction(c, 0x006802d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802d6 NEG ESI */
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
    s3_instruction(c, 0x006802d8u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d9u, 2u, 0xf61bull, 0x0ull);
    {   /* 006802d9 SBB ESI,ESI */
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
    s3_instruction(c, 0x006802dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006802db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006802deu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802de NEG ESI */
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
    s3_instruction(c, 0x006802e0u, 5u, 0x1b8fe8ull, 0x0ull);
    {   /* 006802e0 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802e5u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006802e5u);
    s3_instruction(c, 0x006802e5u, 3u, 0x6c7089ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[6]));  /* 006802e5 MOV dword ptr [EAX + 0x6c],ESI */
    s3_instruction(c, 0x006802e8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802e8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006802eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802ecu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802ec MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802f0u, 5u, 0xffd82628e8ull, 0x0ull);
    {   /* 006802f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6802f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006802f5u);
    s3_instruction(c, 0x006802f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006802f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006802f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006802f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680300; }  /* 006802f8 JGE 0x680300 */
    s3_instruction(c, 0x006802fau, 1u, 0x50ull, 0x0ull);
    {   /* 006802fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802fbu, 5u, 0x3dfae4e8ull, 0x0ull);
    {   /* 006802fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680300u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680300u);
L_00680300: ;
    s3_instruction(c, 0x00680300u, 1u, 0x53ull, 0x0ull);
    {   /* 00680300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680301u, 1u, 0x51ull, 0x0ull);
    {   /* 00680301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680302u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680302 MOV EAX,ESP */
    s3_instruction(c, 0x00680304u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680304 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680307u, 5u, 0xb4e68ull, 0x0ull);
    {   /* 00680307 PUSH 0xb4e */
        uint32_t v_ = 0xb4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068030c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030du, 5u, 0x11e4f3e8ull, 0x0ull);
    {   /* 0068030d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680312u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680312u);
    s3_instruction(c, 0x00680312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680312 MOV ECX,EAX */
    s3_instruction(c, 0x00680314u, 5u, 0xffd85f79e8ull, 0x0ull);
    {   /* 00680314 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680319u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680319u);
    s3_instruction(c, 0x00680319u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680319 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068031cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068031du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068031d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680320u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680320 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680324u, 5u, 0xffd82312e8ull, 0x0ull);
    {   /* 00680324 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680329u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680329u);
    s3_instruction(c, 0x00680329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680329 MOV ECX,EAX */
    s3_instruction(c, 0x0068032bu, 5u, 0xffd83605e8ull, 0x0ull);
    {   /* 0068032b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680330u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680330u);
    s3_instruction(c, 0x00680330u, 1u, 0x50ull, 0x0ull);
    {   /* 00680330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680331u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00680331 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00680335u, 5u, 0xffd94a06e8ull, 0x0ull);
    {   /* 00680335 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68033au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068033au);
    s3_instruction(c, 0x0068033au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068033a MOV ESI,EAX */
    s3_instruction(c, 0x0068033cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068033du, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068033d NEG ESI */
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
    s3_instruction(c, 0x0068033fu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680340u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680340 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680342u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680342 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680345u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680345 NEG ESI */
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
    s3_instruction(c, 0x00680347u, 5u, 0x1b28e8ull, 0x0ull);
    {   /* 00680347 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68034cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068034cu);
    s3_instruction(c, 0x0068034cu, 3u, 0x707089ull, 0x0ull);
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[6]));  /* 0068034c MOV dword ptr [EAX + 0x70],ESI */
    s3_instruction(c, 0x0068034fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068034f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680352u, 1u, 0x50ull, 0x0ull);
    {   /* 00680352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680353u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680353 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680357u, 5u, 0xffd825c1e8ull, 0x0ull);
    {   /* 00680357 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68035cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068035cu);
    s3_instruction(c, 0x0068035cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068035c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068035eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068035e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068035fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680367; }  /* 0068035f JGE 0x680367 */
    s3_instruction(c, 0x00680361u, 1u, 0x50ull, 0x0ull);
    {   /* 00680361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680362u, 5u, 0x3dfa7de8ull, 0x0ull);
    {   /* 00680362 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680367u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680367u);
L_00680367: ;
    s3_instruction(c, 0x00680367u, 1u, 0x53ull, 0x0ull);
    {   /* 00680367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680368u, 1u, 0x51ull, 0x0ull);
    {   /* 00680368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680369u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680369 MOV EAX,ESP */
    s3_instruction(c, 0x0068036bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068036b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068036eu, 5u, 0xb5568ull, 0x0ull);
    {   /* 0068036e PUSH 0xb55 */
        uint32_t v_ = 0xb55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680373u, 1u, 0x50ull, 0x0ull);
    {   /* 00680373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680374u, 5u, 0x11e48ce8ull, 0x0ull);
    {   /* 00680374 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680379u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680379u);
    s3_instruction(c, 0x00680379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680379 MOV ECX,EAX */
    s3_instruction(c, 0x0068037bu, 5u, 0xffd85f12e8ull, 0x0ull);
    {   /* 0068037b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680380u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680380u);
    s3_instruction(c, 0x00680380u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680380 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680383u, 1u, 0x50ull, 0x0ull);
    {   /* 00680383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680384u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680384 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680387u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680387 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068038bu, 5u, 0xffd822abe8ull, 0x0ull);
    {   /* 0068038b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680390u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680390u);
    s3_instruction(c, 0x00680390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680390 MOV ECX,EAX */
    s3_instruction(c, 0x00680392u, 5u, 0xffd8359ee8ull, 0x0ull);
    {   /* 00680392 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680397u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680397u);
    s3_instruction(c, 0x00680397u, 1u, 0x50ull, 0x0ull);
    {   /* 00680397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680398u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00680398 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0068039cu, 5u, 0xffd9499fe8ull, 0x0ull);
    {   /* 0068039c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803a1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006803a1u);
    s3_instruction(c, 0x006803a1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006803a1 MOV ESI,EAX */
    s3_instruction(c, 0x006803a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803a4 NEG ESI */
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
    s3_instruction(c, 0x006803a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a7u, 2u, 0xf61bull, 0x0ull);
    {   /* 006803a7 SBB ESI,ESI */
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
    s3_instruction(c, 0x006803a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006803a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006803acu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803ac NEG ESI */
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
    s3_instruction(c, 0x006803aeu, 5u, 0x1ac1e8ull, 0x0ull);
    {   /* 006803ae CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803b3u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006803b3u);
    s3_instruction(c, 0x006803b3u, 6u, 0x90b089ull, 0x0ull);
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[6]));  /* 006803b3 MOV dword ptr [EAX + 0x90],ESI */
    s3_instruction(c, 0x006803b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006803bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803bdu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803bd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803c1u, 5u, 0xffd82557e8ull, 0x0ull);
    {   /* 006803c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6803c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006803c6u);
    s3_instruction(c, 0x006803c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006803c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006803c8u, 1u, 0x59ull, 0x0ull);
    {   /* 006803c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006803d1; }  /* 006803c9 JGE 0x6803d1 */
    s3_instruction(c, 0x006803cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006803cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ccu, 5u, 0x3dfa13e8ull, 0x0ull);
    {   /* 006803cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006803d1u);
L_006803d1: ;
    s3_instruction(c, 0x006803d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006803d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006803d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006803d3 MOV EAX,ESP */
    s3_instruction(c, 0x006803d5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006803d5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006803d8u, 5u, 0xb5968ull, 0x0ull);
    {   /* 006803d8 PUSH 0xb59 */
        uint32_t v_ = 0xb59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006803dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803deu, 5u, 0x11e422e8ull, 0x0ull);
    {   /* 006803de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006803e3u);
    s3_instruction(c, 0x006803e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803e3 MOV ECX,EAX */
    s3_instruction(c, 0x006803e5u, 5u, 0xffd85ea8e8ull, 0x0ull);
    {   /* 006803e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006803eau);
    s3_instruction(c, 0x006803eau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803ea LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803edu, 1u, 0x50ull, 0x0ull);
    {   /* 006803ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803eeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006803ee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006803f1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803f1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803f5u, 5u, 0xffd82241e8ull, 0x0ull);
    {   /* 006803f5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6803fau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006803fau);
    s3_instruction(c, 0x006803fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803fa MOV ECX,EAX */
    s3_instruction(c, 0x006803fcu, 5u, 0xffd83534e8ull, 0x0ull);
    {   /* 006803fc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680401u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680401u);
    s3_instruction(c, 0x00680401u, 1u, 0x50ull, 0x0ull);
    {   /* 00680401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680402u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00680402 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00680406u, 5u, 0xffd94935e8ull, 0x0ull);
    {   /* 00680406 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68040bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068040bu);
    s3_instruction(c, 0x0068040bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068040d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680410u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680410 MOV ESI,EAX */
    s3_instruction(c, 0x00680412u, 5u, 0x1a5de8ull, 0x0ull);
    {   /* 00680412 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680417u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680417u);
    s3_instruction(c, 0x00680417u, 6u, 0x94b089ull, 0x0ull);
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[6]));  /* 00680417 MOV dword ptr [EAX + 0x94],ESI */
    s3_instruction(c, 0x0068041du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068041d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680420u, 1u, 0x50ull, 0x0ull);
    {   /* 00680420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680421u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680421 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680425u, 5u, 0xffd824f3e8ull, 0x0ull);
    {   /* 00680425 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68042au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068042au);
    s3_instruction(c, 0x0068042au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068042a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068042cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068042c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068042du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680435; }  /* 0068042d JGE 0x680435 */
    s3_instruction(c, 0x0068042fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068042f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680430u, 5u, 0x3df9afe8ull, 0x0ull);
    {   /* 00680430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680435u);
L_00680435: ;
    s3_instruction(c, 0x00680435u, 1u, 0x53ull, 0x0ull);
    {   /* 00680435 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680436u, 1u, 0x51ull, 0x0ull);
    {   /* 00680436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680437u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680437 MOV EAX,ESP */
    s3_instruction(c, 0x00680439u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680439 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068043cu, 5u, 0x7f768ull, 0x0ull);
    {   /* 0068043c PUSH 0x7f7 */
        uint32_t v_ = 0x7f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680441u, 1u, 0x50ull, 0x0ull);
    {   /* 00680441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680442u, 5u, 0x11e3bee8ull, 0x0ull);
    {   /* 00680442 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680447u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680447u);
    s3_instruction(c, 0x00680447u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680447 MOV ECX,EAX */
    s3_instruction(c, 0x00680449u, 5u, 0xffd85e44e8ull, 0x0ull);
    {   /* 00680449 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68044eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068044eu);
    s3_instruction(c, 0x0068044eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068044e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680451u, 1u, 0x50ull, 0x0ull);
    {   /* 00680451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680452u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680452 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680455u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680455 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680459u, 5u, 0xffd821dde8ull, 0x0ull);
    {   /* 00680459 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68045eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068045eu);
    s3_instruction(c, 0x0068045eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068045e MOV ECX,EAX */
    s3_instruction(c, 0x00680460u, 5u, 0xffd834d0e8ull, 0x0ull);
    {   /* 00680460 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680465u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680465u);
    s3_instruction(c, 0x00680465u, 1u, 0x50ull, 0x0ull);
    {   /* 00680465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680466u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00680466 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0068046au, 5u, 0xffd948d1e8ull, 0x0ull);
    {   /* 0068046a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68046fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068046fu);
    s3_instruction(c, 0x0068046fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068046f MOV ESI,EAX */
    s3_instruction(c, 0x00680471u, 1u, 0x59ull, 0x0ull);
    {   /* 00680471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680472u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680472 NEG ESI */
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
    s3_instruction(c, 0x00680474u, 1u, 0x59ull, 0x0ull);
    {   /* 00680474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680475u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680475 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680477u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680477 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068047au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068047a NEG ESI */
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
    s3_instruction(c, 0x0068047cu, 5u, 0x19f3e8ull, 0x0ull);
    {   /* 0068047c CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680481u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680481u);
    s3_instruction(c, 0x00680481u, 6u, 0x98b089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 00680481 MOV dword ptr [EAX + 0x98],ESI */
    s3_instruction(c, 0x00680487u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680487 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068048au, 1u, 0x50ull, 0x0ull);
    {   /* 0068048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068048bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068048b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068048fu, 5u, 0xffd82489e8ull, 0x0ull);
    {   /* 0068048f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680494u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680494u);
    s3_instruction(c, 0x00680494u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680494 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680496u, 1u, 0x59ull, 0x0ull);
    {   /* 00680496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680497u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068049f; }  /* 00680497 JGE 0x68049f */
    s3_instruction(c, 0x00680499u, 1u, 0x50ull, 0x0ull);
    {   /* 00680499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068049au, 5u, 0x3df945e8ull, 0x0ull);
    {   /* 0068049a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68049fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068049fu);
L_0068049f: ;
    s3_instruction(c, 0x0068049fu, 1u, 0x53ull, 0x0ull);
    {   /* 0068049f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a0u, 1u, 0x51ull, 0x0ull);
    {   /* 006804a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006804a1 MOV EAX,ESP */
    s3_instruction(c, 0x006804a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006804a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006804a6u, 5u, 0xb0568ull, 0x0ull);
    {   /* 006804a6 PUSH 0xb05 */
        uint32_t v_ = 0xb05u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804abu, 1u, 0x50ull, 0x0ull);
    {   /* 006804ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804acu, 5u, 0x11e354e8ull, 0x0ull);
    {   /* 006804ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006804b1u);
    s3_instruction(c, 0x006804b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804b1 MOV ECX,EAX */
    s3_instruction(c, 0x006804b3u, 5u, 0xffd85ddae8ull, 0x0ull);
    {   /* 006804b3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006804b8u);
    s3_instruction(c, 0x006804b8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804b8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006804bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006804bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006804bfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804bf MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804c3u, 5u, 0xffd82173e8ull, 0x0ull);
    {   /* 006804c3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6804c8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006804c8u);
    s3_instruction(c, 0x006804c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804c8 MOV ECX,EAX */
    s3_instruction(c, 0x006804cau, 5u, 0xffd83466e8ull, 0x0ull);
    {   /* 006804ca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804cfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006804cfu);
    s3_instruction(c, 0x006804cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006804cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804d0u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006804d0 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006804d4u, 5u, 0xffd94867e8ull, 0x0ull);
    {   /* 006804d4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804d9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006804d9u);
    s3_instruction(c, 0x006804d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006804d9 MOV ESI,EAX */
    s3_instruction(c, 0x006804dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006804db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804dc NEG ESI */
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
    s3_instruction(c, 0x006804deu, 1u, 0x59ull, 0x0ull);
    {   /* 006804de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dfu, 2u, 0xf61bull, 0x0ull);
    {   /* 006804df SBB ESI,ESI */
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
    s3_instruction(c, 0x006804e1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006804e1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006804e4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804e4 NEG ESI */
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
    s3_instruction(c, 0x006804e6u, 5u, 0x1989e8ull, 0x0ull);
    {   /* 006804e6 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804ebu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006804ebu);
    s3_instruction(c, 0x006804ebu, 6u, 0xa0b089ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[6]));  /* 006804eb MOV dword ptr [EAX + 0xa0],ESI */
    s3_instruction(c, 0x006804f1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804f1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006804f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804f5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804f5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804f9u, 5u, 0xffd8241fe8ull, 0x0ull);
    {   /* 006804f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6804feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006804feu);
    s3_instruction(c, 0x006804feu, 2u, 0xc33bull, 0x0ull);
    {   /* 006804fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00680500u, 1u, 0x59ull, 0x0ull);
    {   /* 00680500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680501u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680509; }  /* 00680501 JGE 0x680509 */
    s3_instruction(c, 0x00680503u, 1u, 0x50ull, 0x0ull);
    {   /* 00680503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680504u, 5u, 0x3df8dbe8ull, 0x0ull);
    {   /* 00680504 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680509u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680509u);
L_00680509: ;
    s3_instruction(c, 0x00680509u, 1u, 0x53ull, 0x0ull);
    {   /* 00680509 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050au, 1u, 0x53ull, 0x0ull);
    {   /* 0068050a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068050b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068050c MOV EAX,ESP */
    s3_instruction(c, 0x0068050eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068050e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680511u, 5u, 0x66468ull, 0x0ull);
    {   /* 00680511 PUSH 0x664 */
        uint32_t v_ = 0x664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680516u, 1u, 0x50ull, 0x0ull);
    {   /* 00680516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680517u, 5u, 0x11e2e9e8ull, 0x0ull);
    {   /* 00680517 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68051cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068051cu);
    s3_instruction(c, 0x0068051cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068051c MOV ECX,EAX */
    s3_instruction(c, 0x0068051eu, 5u, 0xffd85d6fe8ull, 0x0ull);
    {   /* 0068051e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680523u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680523u);
    s3_instruction(c, 0x00680523u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680523 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00680529u, 1u, 0x50ull, 0x0ull);
    {   /* 00680529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068052au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068052a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068052du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068052d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680531u, 5u, 0xffd82105e8ull, 0x0ull);
    {   /* 00680531 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680536u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680536u);
    s3_instruction(c, 0x00680536u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680536 MOV ECX,EAX */
    s3_instruction(c, 0x00680538u, 5u, 0xffd833f8e8ull, 0x0ull);
    {   /* 00680538 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68053du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068053du);
    s3_instruction(c, 0x0068053du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068053d MOV ECX,EAX */
    s3_instruction(c, 0x0068053fu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0068053f MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00680543u, 5u, 0xffd82d6ae8ull, 0x0ull);
    {   /* 00680543 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680548u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680548u);
    s3_instruction(c, 0x00680548u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680548 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068054au, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 0068054a MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x0068054du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0068054d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00680550u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680573; }  /* 00680550 JE 0x680573 */
    s3_instruction(c, 0x00680552u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00680552 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00680555u, 1u, 0x50ull, 0x0ull);
    {   /* 00680555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680556u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680556 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680559u, 5u, 0xffd84d4fe8ull, 0x0ull);
    {   /* 00680559 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x68055eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0068055eu);
    s3_instruction(c, 0x0068055eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068055e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680560u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680573; }  /* 00680560 JGE 0x680573 */
    s3_instruction(c, 0x00680562u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680562 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00680567u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680567 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680569u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680578; }  /* 00680569 JE 0x680578 */
    s3_instruction(c, 0x0068056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068056cu, 5u, 0x3df873e8ull, 0x0ull);
    {   /* 0068056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680571u);
    s3_instruction(c, 0x00680571u, 2u, 0x5ebull, 0x0ull);
    goto L_00680578;  /* 00680571 JMP 0x680578 */
L_00680573: ;
    s3_instruction(c, 0x00680573u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680573 MOV ESI,0x80004002 */
L_00680578: ;
    s3_instruction(c, 0x00680578u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680578 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0068057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068057fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068057f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680583u, 5u, 0xffd82395e8ull, 0x0ull);
    {   /* 00680583 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680588u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680588u);
    s3_instruction(c, 0x00680588u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680588 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068058au, 1u, 0x59ull, 0x0ull);
    {   /* 0068058a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068058bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680593; }  /* 0068058b JGE 0x680593 */
    s3_instruction(c, 0x0068058du, 1u, 0x50ull, 0x0ull);
    {   /* 0068058d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068058eu, 5u, 0x3df851e8ull, 0x0ull);
    {   /* 0068058e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680593u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680593u);
L_00680593: ;
    s3_instruction(c, 0x00680593u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680593 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680596u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00680596 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00680599u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680599 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068059bu, 6u, 0x17a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068071b; }  /* 0068059b JNE 0x68071b */
    s3_instruction(c, 0x006805a1u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a3u, 1u, 0x51ull, 0x0ull);
    {   /* 006805a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006805a4 MOV EAX,ESP */
    s3_instruction(c, 0x006805a6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006805a6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006805a9u, 5u, 0x160468ull, 0x0ull);
    {   /* 006805a9 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006805ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805afu, 5u, 0x11e251e8ull, 0x0ull);
    {   /* 006805af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006805b4u);
    s3_instruction(c, 0x006805b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805b4 MOV ECX,EAX */
    s3_instruction(c, 0x006805b6u, 5u, 0xffd85cd7e8ull, 0x0ull);
    {   /* 006805b6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805bbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006805bbu);
    s3_instruction(c, 0x006805bbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006805bb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006805beu, 1u, 0x50ull, 0x0ull);
    {   /* 006805be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006805bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006805c2u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006805c2 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006805c6u, 5u, 0xffd82070e8ull, 0x0ull);
    {   /* 006805c6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805cbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006805cbu);
    s3_instruction(c, 0x006805cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805cb MOV ECX,EAX */
    s3_instruction(c, 0x006805cdu, 5u, 0xffd83363e8ull, 0x0ull);
    {   /* 006805cd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805d2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006805d2u);
    s3_instruction(c, 0x006805d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805d2 MOV ECX,EAX */
    s3_instruction(c, 0x006805d4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006805d4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006805d8u, 5u, 0xffd82cd5e8ull, 0x0ull);
    {   /* 006805d8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805ddu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006805ddu);
    s3_instruction(c, 0x006805ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 006805dd CMP EAX,EBX */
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
    s3_instruction(c, 0x006805dfu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006805df MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006805e2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006805e2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006805e5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805e5 JE 0x680601 */
    s3_instruction(c, 0x006805e7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006805e7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006805eau, 1u, 0x50ull, 0x0ull);
    {   /* 006805ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006805eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006805eeu, 5u, 0xffd9de98e8ull, 0x0ull);
    {   /* 006805ee CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805f3u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x006805f3u);
    s3_instruction(c, 0x006805f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006805f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006805f5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680601; }  /* 006805f5 JGE 0x680601 */
    s3_instruction(c, 0x006805f7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006805f7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006805f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805f9 JE 0x680601 */
    s3_instruction(c, 0x006805fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006805fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805fcu, 5u, 0x3df7e3e8ull, 0x0ull);
    {   /* 006805fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680601u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680601u);
L_00680601: ;
    s3_instruction(c, 0x00680601u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680601 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680604u, 1u, 0x50ull, 0x0ull);
    {   /* 00680604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680605u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00680605 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00680609u, 5u, 0xffd8230fe8ull, 0x0ull);
    {   /* 00680609 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68060eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068060eu);
    s3_instruction(c, 0x0068060eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068060e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680610u, 1u, 0x59ull, 0x0ull);
    {   /* 00680610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680611u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680619; }  /* 00680611 JGE 0x680619 */
    s3_instruction(c, 0x00680613u, 1u, 0x50ull, 0x0ull);
    {   /* 00680613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680614u, 5u, 0x3df7cbe8ull, 0x0ull);
    {   /* 00680614 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680619u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680619u);
L_00680619: ;
    s3_instruction(c, 0x00680619u, 1u, 0x53ull, 0x0ull);
    {   /* 00680619 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061au, 1u, 0x53ull, 0x0ull);
    {   /* 0068061a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068061b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068061c MOV EAX,ESP */
    s3_instruction(c, 0x0068061eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068061e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680621u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680621 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680626u, 1u, 0x50ull, 0x0ull);
    {   /* 00680626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680627u, 5u, 0x11e1d9e8ull, 0x0ull);
    {   /* 00680627 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68062cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068062cu);
    s3_instruction(c, 0x0068062cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068062c MOV ECX,EAX */
    s3_instruction(c, 0x0068062eu, 5u, 0xffd85c5fe8ull, 0x0ull);
    {   /* 0068062e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680633u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680633u);
    s3_instruction(c, 0x00680633u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680633 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680636u, 1u, 0x50ull, 0x0ull);
    {   /* 00680636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680637u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680637 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068063au, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0068063a MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0068063eu, 5u, 0xffd81ff8e8ull, 0x0ull);
    {   /* 0068063e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680643u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680643u);
    s3_instruction(c, 0x00680643u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680643 MOV ECX,EAX */
    s3_instruction(c, 0x00680645u, 5u, 0xffd832ebe8ull, 0x0ull);
    {   /* 00680645 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68064au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068064au);
    s3_instruction(c, 0x0068064au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068064a MOV ECX,EAX */
    s3_instruction(c, 0x0068064cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0068064c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00680650u, 5u, 0xffd82c5de8ull, 0x0ull);
    {   /* 00680650 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680655u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680655u);
    s3_instruction(c, 0x00680655u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680655 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680657u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680657 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0068065au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068065a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0068065du, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 0068065d JE 0x680679 */
    s3_instruction(c, 0x0068065fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0068065f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680662u, 1u, 0x50ull, 0x0ull);
    {   /* 00680662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680663u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680663 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680666u, 5u, 0xffd9de20e8ull, 0x0ull);
    {   /* 00680666 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68066bu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068066bu);
    s3_instruction(c, 0x0068066bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068066b CMP EAX,EBX */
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
    s3_instruction(c, 0x0068066du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680679; }  /* 0068066d JGE 0x680679 */
    s3_instruction(c, 0x0068066fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0068066f CMP EAX,ESI */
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
    s3_instruction(c, 0x00680671u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 00680671 JE 0x680679 */
    s3_instruction(c, 0x00680673u, 1u, 0x50ull, 0x0ull);
    {   /* 00680673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680674u, 5u, 0x3df76be8ull, 0x0ull);
    {   /* 00680674 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680679u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680679u);
L_00680679: ;
    s3_instruction(c, 0x00680679u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680679 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068067cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068067c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068067du, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0068067d MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00680681u, 5u, 0xffd82297e8ull, 0x0ull);
    {   /* 00680681 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680686u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680686u);
    s3_instruction(c, 0x00680686u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680686 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680688u, 1u, 0x59ull, 0x0ull);
    {   /* 00680688 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680689u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680691; }  /* 00680689 JGE 0x680691 */
    s3_instruction(c, 0x0068068bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068068b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068068cu, 5u, 0x3df753e8ull, 0x0ull);
    {   /* 0068068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680691u);
L_00680691: ;
    s3_instruction(c, 0x00680691u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680691 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680694u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680694 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680699u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 00680699 JNE 0x6806ac */
    s3_instruction(c, 0x0068069bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068069b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068069cu, 5u, 0x3df743e8ull, 0x0ull);
    {   /* 0068069c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806a1u);
    s3_instruction(c, 0x006806a1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 006806a1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x006806a4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 006806a4 JNE 0x6806ac */
    s3_instruction(c, 0x006806a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006806a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806a7u, 5u, 0x3df738e8ull, 0x0ull);
    {   /* 006806a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806acu);
L_006806ac: ;
    s3_instruction(c, 0x006806acu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006806ac CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006806afu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006806af MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806b2u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006806b2 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006806b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806bd; }  /* 006806b5 JNE 0x6806bd */
    s3_instruction(c, 0x006806b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806b8u, 5u, 0x3df727e8ull, 0x0ull);
    {   /* 006806b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806bdu);
L_006806bd: ;
    s3_instruction(c, 0x006806bdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006806bd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006806c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006806c2u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006806c2 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006806c5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806cd; }  /* 006806c5 JNE 0x6806cd */
    s3_instruction(c, 0x006806c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806c8u, 5u, 0x3df717e8ull, 0x0ull);
    {   /* 006806c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806cdu);
L_006806cd: ;
    s3_instruction(c, 0x006806cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006806cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806d0u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 006806d0 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806d3u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006806d3 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006806d6u, 5u, 0xffd83603e8ull, 0x0ull);
    {   /* 006806d6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806dbu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806dbu);
    s3_instruction(c, 0x006806dbu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 006806db MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006806deu, 1u, 0x50ull, 0x0ull);
    {   /* 006806de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806dfu, 5u, 0xffd835d3e8ull, 0x0ull);
    {   /* 006806df CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806e4u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806e4u);
    s3_instruction(c, 0x006806e4u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 006806e4 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006806e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006806e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806e8u, 5u, 0xffd835f1e8ull, 0x0ull);
    {   /* 006806e8 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806edu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806edu);
    s3_instruction(c, 0x006806edu, 1u, 0x50ull, 0x0ull);
    {   /* 006806ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006806ee MOV ECX,EDI */
    s3_instruction(c, 0x006806f0u, 5u, 0xffd835c2e8ull, 0x0ull);
    {   /* 006806f0 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806f5u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806f5u);
    s3_instruction(c, 0x006806f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006806f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806f6u, 3u, 0x28c683ull, 0x0ull);
    {   /* 006806f6 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x006806f9u, 1u, 0x56ull, 0x0ull);
    {   /* 006806f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806fau, 5u, 0xffd8f66fe8ull, 0x0ull);
    {   /* 006806fa CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6806ffu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x006806ffu);
    s3_instruction(c, 0x006806ffu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006806ff ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680702u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680702 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680705u, 5u, 0xffd94f94e8ull, 0x0ull);
    {   /* 00680705 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x68070au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0068070au);
    s3_instruction(c, 0x0068070au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0068070a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068070du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068070d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680711u, 5u, 0xffd94f88e8ull, 0x0ull);
    {   /* 00680711 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x680716u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00680716u);
    s3_instruction(c, 0x00680716u, 5u, 0x456e9ull, 0x0ull);
    goto L_00680b71;  /* 00680716 JMP 0x680b71 */
L_0068071b: ;
    s3_instruction(c, 0x0068071bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0068071b CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068071eu, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 0068071e JE 0x680896 */
    s3_instruction(c, 0x00680724u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00680724 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680727u, 6u, 0x169840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 00680727 JE 0x680896 */
    s3_instruction(c, 0x0068072du, 1u, 0x53ull, 0x0ull);
    {   /* 0068072d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068072e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0068072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680730 MOV EAX,ESP */
    s3_instruction(c, 0x00680732u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680732 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680735u, 5u, 0x66a68ull, 0x0ull);
    {   /* 00680735 PUSH 0x66a */
        uint32_t v_ = 0x66au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073au, 1u, 0x50ull, 0x0ull);
    {   /* 0068073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073bu, 5u, 0x11e0c5e8ull, 0x0ull);
    {   /* 0068073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680740u);
    s3_instruction(c, 0x00680740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680740 MOV ECX,EAX */
    s3_instruction(c, 0x00680742u, 5u, 0xffd85b4be8ull, 0x0ull);
    {   /* 00680742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680747u);
    s3_instruction(c, 0x00680747u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680747 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068074au, 1u, 0x50ull, 0x0ull);
    {   /* 0068074a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0068074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068074eu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068074e MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680752u, 5u, 0xffd81ee4e8ull, 0x0ull);
    {   /* 00680752 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680757u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680757u);
    s3_instruction(c, 0x00680757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680757 MOV ECX,EAX */
    s3_instruction(c, 0x00680759u, 5u, 0xffd831d7e8ull, 0x0ull);
    {   /* 00680759 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68075eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068075eu);
    s3_instruction(c, 0x0068075eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068075e MOV ECX,EAX */
    s3_instruction(c, 0x00680760u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00680760 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00680764u, 5u, 0xffd82b49e8ull, 0x0ull);
    {   /* 00680764 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680769u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680769u);
    s3_instruction(c, 0x00680769u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680769 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068076bu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0068076b MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0068076eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068076e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00680771u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680771 JE 0x68078d */
    s3_instruction(c, 0x00680773u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680773 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680776u, 1u, 0x50ull, 0x0ull);
    {   /* 00680776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680777u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680777 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068077au, 5u, 0xffd9dd0ce8ull, 0x0ull);
    {   /* 0068077a CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68077fu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068077fu);
    s3_instruction(c, 0x0068077fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068077f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680781u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068078d; }  /* 00680781 JGE 0x68078d */
    s3_instruction(c, 0x00680783u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680783 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680785 JE 0x68078d */
    s3_instruction(c, 0x00680787u, 1u, 0x50ull, 0x0ull);
    {   /* 00680787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680788u, 5u, 0x3df657e8ull, 0x0ull);
    {   /* 00680788 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68078du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068078du);
L_0068078d: ;
    s3_instruction(c, 0x0068078du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0068078d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680790u, 1u, 0x50ull, 0x0ull);
    {   /* 00680790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680791u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680791 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680795u, 5u, 0xffd82183e8ull, 0x0ull);
    {   /* 00680795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068079au);
    s3_instruction(c, 0x0068079au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068079a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006807a5; }  /* 0068079d JGE 0x6807a5 */
    s3_instruction(c, 0x0068079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807a0u, 5u, 0x3df63fe8ull, 0x0ull);
    {   /* 006807a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807a5u);
L_006807a5: ;
    s3_instruction(c, 0x006807a5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006807a5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807aau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006807aa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807adu, 5u, 0xffd827d3e8ull, 0x0ull);
    {   /* 006807ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006807b2u);
    s3_instruction(c, 0x006807b2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006807b2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006807b5u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 006807b5 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x006807b8u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006807b8 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006807bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006807beu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807be CMP EAX,EBX */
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
    s3_instruction(c, 0x006807c0u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006807c0 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006807c4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006807d3; }  /* 006807c4 JNE 0x6807d3 */
    s3_instruction(c, 0x006807c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006807c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807cbu, 5u, 0x3df614e8ull, 0x0ull);
    {   /* 006807cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807d0u);
    s3_instruction(c, 0x006807d0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807d0 MOV EAX,dword ptr [EBP + -0x10] */
L_006807d3: ;
    s3_instruction(c, 0x006807d3u, 3u, 0xac558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffacu));  /* 006807d3 MOV EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006807d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006807d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006807d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006807d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006807dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006807db MOV EDI,ESP */
    s3_instruction(c, 0x006807ddu, 1u, 0x53ull, 0x0ull);
    {   /* 006807dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807deu, 1u, 0x53ull, 0x0ull);
    {   /* 006807de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807dfu, 1u, 0x53ull, 0x0ull);
    {   /* 006807df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006807e1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807e4 MOVSD */
    s3_instruction(c, 0x006807e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e6u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e7u, 3u, 0x2cc283ull, 0x0ull);
    {   /* 006807e7 ADD EDX,0x2c */
        uint32_t a_ = c->r[2], b_ = 0x2cu;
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
    s3_instruction(c, 0x006807eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ea MOVSD */
    s3_instruction(c, 0x006807ebu, 1u, 0x52ull, 0x0ull);
    {   /* 006807eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807ecu, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 006807ec MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006807efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ef MOVSD */
    s3_instruction(c, 0x006807f0u, 3u, 0x28c283ull, 0x0ull);
    {   /* 006807f0 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x006807f3u, 1u, 0x52ull, 0x0ull);
    {   /* 006807f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006807f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006807f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006807f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807f8 MOVSD */
    s3_instruction(c, 0x006807f9u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 006807f9 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6807ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006807ffu);
    s3_instruction(c, 0x006807ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00680801u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680811; }  /* 00680801 JGE 0x680811 */
    s3_instruction(c, 0x00680803u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00680803 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680808u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00680808 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080cu, 5u, 0x3df5e1e8ull, 0x0ull);
    {   /* 0068080c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680811u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00680811u);
L_00680811: ;
    s3_instruction(c, 0x00680811u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680811 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680814u, 1u, 0x50ull, 0x0ull);
    {   /* 00680814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680815u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680815 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680819u, 5u, 0xffd820ffe8ull, 0x0ull);
    {   /* 00680819 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68081eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068081eu);
    s3_instruction(c, 0x0068081eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068081e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680820u, 1u, 0x59ull, 0x0ull);
    {   /* 00680820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680821u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680829; }  /* 00680821 JGE 0x680829 */
    s3_instruction(c, 0x00680823u, 1u, 0x50ull, 0x0ull);
    {   /* 00680823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680824u, 5u, 0x3df5bbe8ull, 0x0ull);
    {   /* 00680824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680829u);
L_00680829: ;
    s3_instruction(c, 0x00680829u, 1u, 0x53ull, 0x0ull);
    {   /* 00680829 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082au, 1u, 0x51ull, 0x0ull);
    {   /* 0068082a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068082b MOV EAX,ESP */
    s3_instruction(c, 0x0068082du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068082d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680830u, 5u, 0x66b68ull, 0x0ull);
    {   /* 00680830 PUSH 0x66b */
        uint32_t v_ = 0x66bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680835u, 1u, 0x50ull, 0x0ull);
    {   /* 00680835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680836u, 5u, 0x11dfcae8ull, 0x0ull);
    {   /* 00680836 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68083bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068083bu);
    s3_instruction(c, 0x0068083bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068083b MOV ECX,EAX */
    s3_instruction(c, 0x0068083du, 5u, 0xffd85a50e8ull, 0x0ull);
    {   /* 0068083d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680842u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680842u);
    s3_instruction(c, 0x00680842u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680842 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680845u, 1u, 0x50ull, 0x0ull);
    {   /* 00680845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680846u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680846 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680849u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680849 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068084du, 5u, 0xffd81de9e8ull, 0x0ull);
    {   /* 0068084d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680852u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680852u);
    s3_instruction(c, 0x00680852u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680852 MOV ECX,EAX */
    s3_instruction(c, 0x00680854u, 5u, 0xffd830dce8ull, 0x0ull);
    {   /* 00680854 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680859u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680859u);
    s3_instruction(c, 0x00680859u, 1u, 0x50ull, 0x0ull);
    {   /* 00680859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068085au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0068085a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0068085eu, 5u, 0xffd944dde8ull, 0x0ull);
    {   /* 0068085e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680863u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680863u);
    s3_instruction(c, 0x00680863u, 1u, 0x59ull, 0x0ull);
    {   /* 00680863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680864u, 1u, 0x59ull, 0x0ull);
    {   /* 00680864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680865u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680865 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680868u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680868 MOV ESI,EAX */
    s3_instruction(c, 0x0068086au, 5u, 0x1605e8ull, 0x0ull);
    {   /* 0068086a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68086fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068086fu);
    s3_instruction(c, 0x0068086fu, 3u, 0x307089ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[6]));  /* 0068086f MOV dword ptr [EAX + 0x30],ESI */
    s3_instruction(c, 0x00680872u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680872 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680875u, 1u, 0x50ull, 0x0ull);
    {   /* 00680875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680876u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680876 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068087au, 5u, 0xffd8209ee8ull, 0x0ull);
    {   /* 0068087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068087fu);
    s3_instruction(c, 0x0068087fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068087f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680881u, 1u, 0x59ull, 0x0ull);
    {   /* 00680881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068088a; }  /* 00680882 JGE 0x68088a */
    s3_instruction(c, 0x00680884u, 1u, 0x50ull, 0x0ull);
    {   /* 00680884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680885u, 5u, 0x3df55ae8ull, 0x0ull);
    {   /* 00680885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068088au);
L_0068088a: ;
    s3_instruction(c, 0x0068088au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068088a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068088du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068088d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680891u, 5u, 0x2d1e9ull, 0x0ull);
    goto L_00680b67;  /* 00680891 JMP 0x680b67 */
L_00680896: ;
    s3_instruction(c, 0x00680896u, 1u, 0x53ull, 0x0ull);
    {   /* 00680896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680897u, 1u, 0x51ull, 0x0ull);
    {   /* 00680897 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680898u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680898 MOV EAX,ESP */
    s3_instruction(c, 0x0068089au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068089a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068089du, 5u, 0x161568ull, 0x0ull);
    {   /* 0068089d PUSH 0x1615 */
        uint32_t v_ = 0x1615u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a3u, 5u, 0x11df5de8ull, 0x0ull);
    {   /* 006808a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006808a8u);
    s3_instruction(c, 0x006808a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808a8 MOV ECX,EAX */
    s3_instruction(c, 0x006808aau, 5u, 0xffd859e3e8ull, 0x0ull);
    {   /* 006808aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006808afu);
    s3_instruction(c, 0x006808afu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808af LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808b3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006808b3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006808b6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808b6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808bau, 5u, 0xffd81d7ce8ull, 0x0ull);
    {   /* 006808ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6808bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006808bfu);
    s3_instruction(c, 0x006808bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808bf MOV ECX,EAX */
    s3_instruction(c, 0x006808c1u, 5u, 0xffd8306fe8ull, 0x0ull);
    {   /* 006808c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006808c6u);
    s3_instruction(c, 0x006808c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006808c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808c7u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 006808c7 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006808cbu, 5u, 0xffd94470e8ull, 0x0ull);
    {   /* 006808cb CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808d0u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006808d0u);
    s3_instruction(c, 0x006808d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006808d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006808d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006808d5 MOV EDI,EAX */
    s3_instruction(c, 0x006808d7u, 5u, 0x1598e8ull, 0x0ull);
    {   /* 006808d7 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808dcu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006808dcu);
    s3_instruction(c, 0x006808dcu, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 006808dc MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x006808dfu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808df LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808e3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808e3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808e7u, 5u, 0xffd82031e8ull, 0x0ull);
    {   /* 006808e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6808ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006808ecu);
    s3_instruction(c, 0x006808ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 006808ec CMP EAX,EBX */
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
    s3_instruction(c, 0x006808eeu, 1u, 0x59ull, 0x0ull);
    {   /* 006808ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006808f7; }  /* 006808ef JGE 0x6808f7 */
    s3_instruction(c, 0x006808f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006808f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f2u, 5u, 0x3df4ede8ull, 0x0ull);
    {   /* 006808f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006808f7u);
L_006808f7: ;
    s3_instruction(c, 0x006808f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006808f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f8u, 1u, 0x51ull, 0x0ull);
    {   /* 006808f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006808f9 MOV EAX,ESP */
    s3_instruction(c, 0x006808fbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006808fb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006808feu, 5u, 0xb3568ull, 0x0ull);
    {   /* 006808fe PUSH 0xb35 */
        uint32_t v_ = 0xb35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680903u, 1u, 0x50ull, 0x0ull);
    {   /* 00680903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680904u, 5u, 0x11defce8ull, 0x0ull);
    {   /* 00680904 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680909u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680909u);
    s3_instruction(c, 0x00680909u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680909 MOV ECX,EAX */
    s3_instruction(c, 0x0068090bu, 5u, 0xffd85982e8ull, 0x0ull);
    {   /* 0068090b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680910u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680910u);
    s3_instruction(c, 0x00680910u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680910 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680913u, 1u, 0x50ull, 0x0ull);
    {   /* 00680913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680914u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680914 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680917u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680917 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068091bu, 5u, 0xffd81d1be8ull, 0x0ull);
    {   /* 0068091b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680920u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680920u);
    s3_instruction(c, 0x00680920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680920 MOV ECX,EAX */
    s3_instruction(c, 0x00680922u, 5u, 0xffd8300ee8ull, 0x0ull);
    {   /* 00680922 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680927u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680927u);
    s3_instruction(c, 0x00680927u, 1u, 0x50ull, 0x0ull);
    {   /* 00680927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680928u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00680928 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0068092cu, 5u, 0xffd9440fe8ull, 0x0ull);
    {   /* 0068092c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680931u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680931u);
    s3_instruction(c, 0x00680931u, 3u, 0x20f883ull, 0x0ull);
    {   /* 00680931 CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680934u, 1u, 0x59ull, 0x0ull);
    {   /* 00680934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680935u, 1u, 0x59ull, 0x0ull);
    {   /* 00680935 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680936u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0068093b; }  /* 00680936 JL 0x68093b */
    s3_instruction(c, 0x00680938u, 2u, 0x206aull, 0x0ull);
    {   /* 00680938 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068093au, 1u, 0x58ull, 0x0ull);
    {   /* 0068093a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0068093b: ;
    s3_instruction(c, 0x0068093bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0068093b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068093eu, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 0068093e MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x00680941u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680941 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680944u, 1u, 0x50ull, 0x0ull);
    {   /* 00680944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680945u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680945 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680949u, 5u, 0xffd81fcfe8ull, 0x0ull);
    {   /* 00680949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68094eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068094eu);
    s3_instruction(c, 0x0068094eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068094e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680950u, 1u, 0x59ull, 0x0ull);
    {   /* 00680950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680959; }  /* 00680951 JGE 0x680959 */
    s3_instruction(c, 0x00680953u, 1u, 0x50ull, 0x0ull);
    {   /* 00680953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680954u, 5u, 0x3df48be8ull, 0x0ull);
    {   /* 00680954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680959u);
L_00680959: ;
    s3_instruction(c, 0x00680959u, 1u, 0x53ull, 0x0ull);
    {   /* 00680959 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095au, 1u, 0x51ull, 0x0ull);
    {   /* 0068095a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068095b MOV EAX,ESP */
    s3_instruction(c, 0x0068095du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068095d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680960u, 5u, 0x66668ull, 0x0ull);
    {   /* 00680960 PUSH 0x666 */
        uint32_t v_ = 0x666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680965u, 1u, 0x50ull, 0x0ull);
    {   /* 00680965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680966u, 5u, 0x11de9ae8ull, 0x0ull);
    {   /* 00680966 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68096bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068096bu);
    s3_instruction(c, 0x0068096bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068096b MOV ECX,EAX */
    s3_instruction(c, 0x0068096du, 5u, 0xffd85920e8ull, 0x0ull);
    {   /* 0068096d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680972u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680972u);
    s3_instruction(c, 0x00680972u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680972 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680975u, 1u, 0x50ull, 0x0ull);
    {   /* 00680975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680976u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680976 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680979u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680979 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068097du, 5u, 0xffd81cb9e8ull, 0x0ull);
    {   /* 0068097d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680982u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680982u);
    s3_instruction(c, 0x00680982u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680982 MOV ECX,EAX */
    s3_instruction(c, 0x00680984u, 5u, 0xffd82face8ull, 0x0ull);
    {   /* 00680984 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680989u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680989u);
    s3_instruction(c, 0x00680989u, 1u, 0x50ull, 0x0ull);
    {   /* 00680989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068098au, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0068098a MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0068098eu, 5u, 0xffd943ade8ull, 0x0ull);
    {   /* 0068098e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680993u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680993u);
    s3_instruction(c, 0x00680993u, 1u, 0x59ull, 0x0ull);
    {   /* 00680993 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680994u, 1u, 0x59ull, 0x0ull);
    {   /* 00680994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680995u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680995 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680998u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680998 MOV EDI,EAX */
    s3_instruction(c, 0x0068099au, 5u, 0x14d5e8ull, 0x0ull);
    {   /* 0068099a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68099fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068099fu);
    s3_instruction(c, 0x0068099fu, 3u, 0x307889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[7]));  /* 0068099f MOV dword ptr [EAX + 0x30],EDI */
    s3_instruction(c, 0x006809a2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809a2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006809a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809a6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809a6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809aau, 5u, 0xffd81f6ee8ull, 0x0ull);
    {   /* 006809aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6809afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006809afu);
    s3_instruction(c, 0x006809afu, 2u, 0xc33bull, 0x0ull);
    {   /* 006809af CMP EAX,EBX */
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
    s3_instruction(c, 0x006809b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006809b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006809b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006809ba; }  /* 006809b2 JGE 0x6809ba */
    s3_instruction(c, 0x006809b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006809b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809b5u, 5u, 0x3df42ae8ull, 0x0ull);
    {   /* 006809b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006809bau);
L_006809ba: ;
    s3_instruction(c, 0x006809bau, 1u, 0x53ull, 0x0ull);
    {   /* 006809ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006809bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bcu, 1u, 0x51ull, 0x0ull);
    {   /* 006809bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006809bd MOV EAX,ESP */
    s3_instruction(c, 0x006809bfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006809bf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006809c2u, 5u, 0x160468ull, 0x0ull);
    {   /* 006809c2 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c8u, 5u, 0x11de38e8ull, 0x0ull);
    {   /* 006809c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006809cdu);
    s3_instruction(c, 0x006809cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809cd MOV ECX,EAX */
    s3_instruction(c, 0x006809cfu, 5u, 0xffd858bee8ull, 0x0ull);
    {   /* 006809cf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809d4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006809d4u);
    s3_instruction(c, 0x006809d4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809d4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006809d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006809dbu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809db MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809dfu, 5u, 0xffd81c57e8ull, 0x0ull);
    {   /* 006809df CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6809e4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006809e4u);
    s3_instruction(c, 0x006809e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809e4 MOV ECX,EAX */
    s3_instruction(c, 0x006809e6u, 5u, 0xffd82f4ae8ull, 0x0ull);
    {   /* 006809e6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809ebu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006809ebu);
    s3_instruction(c, 0x006809ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809eb MOV ECX,EAX */
    s3_instruction(c, 0x006809edu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006809ed MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006809f1u, 5u, 0xffd828bce8ull, 0x0ull);
    {   /* 006809f1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809f6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006809f6u);
    s3_instruction(c, 0x006809f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006809f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006809f8u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006809f8 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006809fbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006809fb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006809feu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 006809fe JE 0x680a1a */
    s3_instruction(c, 0x00680a00u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680a00 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680a04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680a07u, 5u, 0xffd9da7fe8ull, 0x0ull);
    {   /* 00680a07 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a0cu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a0cu);
    s3_instruction(c, 0x00680a0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a0c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a0eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a1a; }  /* 00680a0e JGE 0x680a1a */
    s3_instruction(c, 0x00680a10u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a10 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 00680a12 JE 0x680a1a */
    s3_instruction(c, 0x00680a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a15u, 5u, 0x3df3cae8ull, 0x0ull);
    {   /* 00680a15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a1au);
L_00680a1a: ;
    s3_instruction(c, 0x00680a1au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680a1a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00680a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a1eu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a1e MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a22u, 5u, 0xffd81ef6e8ull, 0x0ull);
    {   /* 00680a22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a27u);
    s3_instruction(c, 0x00680a27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a29u, 1u, 0x59ull, 0x0ull);
    {   /* 00680a29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680a2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a32; }  /* 00680a2a JGE 0x680a32 */
    s3_instruction(c, 0x00680a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a2du, 5u, 0x3df3b2e8ull, 0x0ull);
    {   /* 00680a2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a32u);
L_00680a32: ;
    s3_instruction(c, 0x00680a32u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a33u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a34u, 1u, 0x51ull, 0x0ull);
    {   /* 00680a34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a35u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680a35 MOV EAX,ESP */
    s3_instruction(c, 0x00680a37u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680a37 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680a3au, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680a3a PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a40u, 5u, 0x11ddc0e8ull, 0x0ull);
    {   /* 00680a40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680a45u);
    s3_instruction(c, 0x00680a45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a45 MOV ECX,EAX */
    s3_instruction(c, 0x00680a47u, 5u, 0xffd85846e8ull, 0x0ull);
    {   /* 00680a47 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a4cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680a4cu);
    s3_instruction(c, 0x00680a4cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a4c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680a50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680a53u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a53 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a57u, 5u, 0xffd81bdfe8ull, 0x0ull);
    {   /* 00680a57 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a5cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680a5cu);
    s3_instruction(c, 0x00680a5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a5c MOV ECX,EAX */
    s3_instruction(c, 0x00680a5eu, 5u, 0xffd82ed2e8ull, 0x0ull);
    {   /* 00680a5e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a63u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680a63u);
    s3_instruction(c, 0x00680a63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a63 MOV ECX,EAX */
    s3_instruction(c, 0x00680a65u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00680a65 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00680a69u, 5u, 0xffd82844e8ull, 0x0ull);
    {   /* 00680a69 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a6eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680a6eu);
    s3_instruction(c, 0x00680a6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a70u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680a70 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00680a73u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00680a73 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00680a76u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a76 JE 0x680a92 */
    s3_instruction(c, 0x00680a78u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00680a78 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a7cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00680a7c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680a7fu, 5u, 0xffd9da07e8ull, 0x0ull);
    {   /* 00680a7f CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a84u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a84u);
    s3_instruction(c, 0x00680a84u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a84 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a86u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a92; }  /* 00680a86 JGE 0x680a92 */
    s3_instruction(c, 0x00680a88u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a88 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a8a JE 0x680a92 */
    s3_instruction(c, 0x00680a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a8du, 5u, 0x3df352e8ull, 0x0ull);
    {   /* 00680a8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a92u);
L_00680a92: ;
    s3_instruction(c, 0x00680a92u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a92 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a96u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00680a96 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00680a9au, 5u, 0xffd81e7ee8ull, 0x0ull);
    {   /* 00680a9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a9fu);
    s3_instruction(c, 0x00680a9fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a9f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680aa1u, 1u, 0x59ull, 0x0ull);
    {   /* 00680aa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680aa2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680aaa; }  /* 00680aa2 JGE 0x680aaa */
    s3_instruction(c, 0x00680aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680aa5u, 5u, 0x3df33ae8ull, 0x0ull);
    {   /* 00680aa5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680aaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680aaau);
L_00680aaa: ;
    s3_instruction(c, 0x00680aaau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aaa CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680aadu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680aad MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680ab2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680ab2 JNE 0x680ac5 */
    s3_instruction(c, 0x00680ab4u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ab4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ab5u, 5u, 0x3df32ae8ull, 0x0ull);
    {   /* 00680ab5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680abau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680abau);
    s3_instruction(c, 0x00680abau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aba CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680abdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680abd JNE 0x680ac5 */
    s3_instruction(c, 0x00680abfu, 1u, 0x56ull, 0x0ull);
    {   /* 00680abf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ac0u, 5u, 0x3df31fe8ull, 0x0ull);
    {   /* 00680ac0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ac5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ac5u);
L_00680ac5: ;
    s3_instruction(c, 0x00680ac5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680ac5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680ac8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ac8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680acbu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00680acb MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00680aceu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ad6; }  /* 00680ace JNE 0x680ad6 */
    s3_instruction(c, 0x00680ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ad1u, 5u, 0x3df30ee8ull, 0x0ull);
    {   /* 00680ad1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ad6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ad6u);
L_00680ad6: ;
    s3_instruction(c, 0x00680ad6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ad6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ad9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ad9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680adbu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 00680adb MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x00680adeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ae6; }  /* 00680ade JNE 0x680ae6 */
    s3_instruction(c, 0x00680ae0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ae1u, 5u, 0x3df2fee8ull, 0x0ull);
    {   /* 00680ae1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ae6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ae6u);
L_00680ae6: ;
    s3_instruction(c, 0x00680ae6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ae6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ae9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ae9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680aecu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00680aec MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680aefu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00680aef MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00680af2u, 5u, 0xffd831e7e8ull, 0x0ull);
    {   /* 00680af2 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680af7u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680af7u);
    s3_instruction(c, 0x00680af7u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00680af7 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00680afau, 1u, 0x50ull, 0x0ull);
    {   /* 00680afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680afbu, 5u, 0xffd831b7e8ull, 0x0ull);
    {   /* 00680afb CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b00u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b00u);
    s3_instruction(c, 0x00680b00u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00680b00 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00680b03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b04u, 5u, 0xffd831d5e8ull, 0x0ull);
    {   /* 00680b04 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680b09u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680b09u);
    s3_instruction(c, 0x00680b09u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00680b09 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00680b0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b0du, 5u, 0xffd831a5e8ull, 0x0ull);
    {   /* 00680b0d CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b12u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b12u);
    s3_instruction(c, 0x00680b12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b13u, 3u, 0x38c783ull, 0x0ull);
    {   /* 00680b13 ADD EDI,0x38 */
        uint32_t a_ = c->r[7], b_ = 0x38u;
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
    s3_instruction(c, 0x00680b16u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b17u, 5u, 0xffd8f252e8ull, 0x0ull);
    {   /* 00680b17 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x680b1cu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00680b1cu);
    s3_instruction(c, 0x00680b1cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00680b1c ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680b1fu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680b1f CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680b22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b2a; }  /* 00680b22 JNE 0x680b2a */
    s3_instruction(c, 0x00680b24u, 1u, 0x56ull, 0x0ull);
    {   /* 00680b24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b25u, 5u, 0x3df2bae8ull, 0x0ull);
    {   /* 00680b25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b2au);
L_00680b2a: ;
    s3_instruction(c, 0x00680b2au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680b2a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680b2du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b35; }  /* 00680b2d JNE 0x680b35 */
    s3_instruction(c, 0x00680b2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00680b2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b30u, 5u, 0x3df2afe8ull, 0x0ull);
    {   /* 00680b30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b35u);
L_00680b35: ;
    s3_instruction(c, 0x00680b35u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b35 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b38u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00680b38 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680b3bu, 5u, 0xffd83177e8ull, 0x0ull);
    {   /* 00680b3b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b40u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b40u);
    s3_instruction(c, 0x00680b40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b43u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b43 MOV EDI,EAX */
    s3_instruction(c, 0x00680b45u, 5u, 0xffd8316de8ull, 0x0ull);
    {   /* 00680b45 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b4au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b4au);
    s3_instruction(c, 0x00680b4au, 2u, 0xf82bull, 0x0ull);
    {   /* 00680b4a SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00680b4cu, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 00680b4c MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x00680b4fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b4f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b54u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680b54 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680b58u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b60; }  /* 00680b58 JE 0x680b60 */
    s3_instruction(c, 0x00680b5au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b5a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b5du, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b5d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b60u);
L_00680b60: ;
    s3_instruction(c, 0x00680b60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b63u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680b63 MOV byte ptr [EBP + -0x4],0x2b */
L_00680b67: ;
    s3_instruction(c, 0x00680b67u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b67 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b69u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b71; }  /* 00680b69 JE 0x680b71 */
    s3_instruction(c, 0x00680b6bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b6b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b6du, 1u, 0x50ull, 0x0ull);
    {   /* 00680b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b6eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b6e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b71u);
L_00680b71: ;
    s3_instruction(c, 0x00680b71u, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 00680b71 MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00680b74u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b74 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b77u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00680b77 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00680b7au, 1u, 0x57ull, 0x0ull);
    {   /* 00680b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b7bu, 5u, 0xffe675d2e8ull, 0x0ull);
    {   /* 00680b7b CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b80u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b80u);
    s3_instruction(c, 0x00680b80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b82u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b83u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b8c; }  /* 00680b84 JE 0x680b8c */
    s3_instruction(c, 0x00680b86u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b86 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8au, 2u, 0x6ebull, 0x0ull);
    goto L_00680b92;  /* 00680b8a JMP 0x680b92 */
L_00680b8c: ;
    s3_instruction(c, 0x00680b8cu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00680b8c PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00680b8f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00680b92: ;
    s3_instruction(c, 0x00680b92u, 5u, 0xffe675bbe8ull, 0x0ull);
    {   /* 00680b92 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b97u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b97u);
    s3_instruction(c, 0x00680b97u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b98u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b99u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b99 MOV EDI,EAX */
    s3_instruction(c, 0x00680b9bu, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00680b9b MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x00680b9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00680b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b9fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680b9f MOV EAX,ESP */
    s3_instruction(c, 0x00680ba1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680ba1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680ba4u, 5u, 0x66c68ull, 0x0ull);
    {   /* 00680ba4 PUSH 0x66c */
        uint32_t v_ = 0x66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680baau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680baa MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680baeu, 5u, 0x11dc52e8ull, 0x0ull);
    {   /* 00680bae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680bb3u);
    s3_instruction(c, 0x00680bb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bb3 MOV ECX,EAX */
    s3_instruction(c, 0x00680bb5u, 5u, 0xffd856d8e8ull, 0x0ull);
    {   /* 00680bb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680bbau);
    s3_instruction(c, 0x00680bbau, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bba LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00680bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bbeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680bbe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680bc1u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680bc1 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680bc5u, 5u, 0xffd81a71e8ull, 0x0ull);
    {   /* 00680bc5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680bcau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680bcau);
    s3_instruction(c, 0x00680bcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bca MOV ECX,EAX */
    s3_instruction(c, 0x00680bccu, 5u, 0xffd82d64e8ull, 0x0ull);
    {   /* 00680bcc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bd1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680bd1u);
    s3_instruction(c, 0x00680bd1u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680bd1 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680bd4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bd4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00680bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bd8u, 5u, 0xffd81d40e8ull, 0x0ull);
    {   /* 00680bd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680bddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680bddu);
    s3_instruction(c, 0x00680bddu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bdd CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bdfu, 1u, 0x59ull, 0x0ull);
    {   /* 00680bdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680be0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680be8; }  /* 00680be0 JGE 0x680be8 */
    s3_instruction(c, 0x00680be2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680be3u, 5u, 0x3df1fce8ull, 0x0ull);
    {   /* 00680be3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680be8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680be8u);
L_00680be8: ;
    s3_instruction(c, 0x00680be8u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680be8 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680bebu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c63; }  /* 00680beb JE 0x680c63 */
    s3_instruction(c, 0x00680bedu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680bed MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bf2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680bf8; }  /* 00680bf2 JE 0x680bf8 */
    s3_instruction(c, 0x00680bf4u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680bf4 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680bf6u, 2u, 0x2ebull, 0x0ull);
    goto L_00680bfa;  /* 00680bf6 JMP 0x680bfa */
L_00680bf8: ;
    s3_instruction(c, 0x00680bf8u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680bf8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680bfa: ;
    s3_instruction(c, 0x00680bfau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680bfa LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680bfdu, 5u, 0x67068ull, 0x0ull);
    {   /* 00680bfd PUSH 0x670 */
        uint32_t v_ = 0x670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c03u, 5u, 0x11dbfde8ull, 0x0ull);
    {   /* 00680c03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c08u);
    s3_instruction(c, 0x00680c08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c08 MOV ECX,EAX */
    s3_instruction(c, 0x00680c0au, 5u, 0xffd85667e8ull, 0x0ull);
    {   /* 00680c0a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c0fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680c0fu);
    s3_instruction(c, 0x00680c0fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680c0f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680c11u, 1u, 0x56ull, 0x0ull);
    {   /* 00680c11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c12u, 1u, 0x57ull, 0x0ull);
    {   /* 00680c12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c13u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c14u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680c14 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c18u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00680c18 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00680c1cu, 5u, 0xffd95c00e8ull, 0x0ull);
    {   /* 00680c1c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c21u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680c21u);
    s3_instruction(c, 0x00680c21u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680c21 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680c24u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680c24 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c29u, 5u, 0xffd81fbae8ull, 0x0ull);
    {   /* 00680c29 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c2eu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680c2eu);
    s3_instruction(c, 0x00680c2eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680c2e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680c31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c34u, 3u, 0x74708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x74u);  /* 00680c34 LEA ESI,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00680c37u, 5u, 0xffd92c3ce8ull, 0x0ull);
    {   /* 00680c37 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c3cu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680c3cu);
    s3_instruction(c, 0x00680c3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680c3c MOV ECX,ESI */
    s3_instruction(c, 0x00680c3eu, 5u, 0xffd82157e8ull, 0x0ull);
    {   /* 00680c3e CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680c43u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680c43u);
    s3_instruction(c, 0x00680c43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c46u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680c46 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680c48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c4bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680c4b CMP ECX,EBX */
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
    s3_instruction(c, 0x00680c4du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c57; }  /* 00680c4d JE 0x680c57 */
    s3_instruction(c, 0x00680c4fu, 5u, 0xffd82251e8ull, 0x0ull);
    {   /* 00680c4f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c54u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680c54u);
    s3_instruction(c, 0x00680c54u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680c54 MOV dword ptr [EBP + -0x10],EBX */
L_00680c57: ;
    s3_instruction(c, 0x00680c57u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680c57 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680c5au, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c5a MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c5eu, 5u, 0xffd819fbe8ull, 0x0ull);
    {   /* 00680c5e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680c63u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680c63u);
L_00680c63: ;
    s3_instruction(c, 0x00680c63u, 1u, 0x51ull, 0x0ull);
    {   /* 00680c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c64u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680c64 MOV EAX,ESP */
    s3_instruction(c, 0x00680c66u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680c66 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680c69u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680c69 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6fu, 5u, 0x11db91e8ull, 0x0ull);
    {   /* 00680c6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c74u);
    s3_instruction(c, 0x00680c74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c74 MOV ECX,EAX */
    s3_instruction(c, 0x00680c76u, 5u, 0xffd85617e8ull, 0x0ull);
    {   /* 00680c76 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c7bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680c7bu);
    s3_instruction(c, 0x00680c7bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c7b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c7fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680c7f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680c82u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c82 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c86u, 5u, 0xffd819b0e8ull, 0x0ull);
    {   /* 00680c86 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680c8bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680c8bu);
    s3_instruction(c, 0x00680c8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c8b MOV ECX,EAX */
    s3_instruction(c, 0x00680c8du, 5u, 0xffd82ca3e8ull, 0x0ull);
    {   /* 00680c8d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c92u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680c92u);
    s3_instruction(c, 0x00680c92u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680c92 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680c95u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c95 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c98u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c99u, 5u, 0xffd81c7fe8ull, 0x0ull);
    {   /* 00680c99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680c9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680c9eu);
    s3_instruction(c, 0x00680c9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680c9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ca0u, 1u, 0x59ull, 0x0ull);
    {   /* 00680ca0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680ca1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680ca9; }  /* 00680ca1 JGE 0x680ca9 */
    s3_instruction(c, 0x00680ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ca4u, 5u, 0x3df13be8ull, 0x0ull);
    {   /* 00680ca4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ca9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ca9u);
L_00680ca9: ;
    s3_instruction(c, 0x00680ca9u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680ca9 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680cacu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d24; }  /* 00680cac JE 0x680d24 */
    s3_instruction(c, 0x00680caeu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680cae MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680cb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680cb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680cb3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680cb9; }  /* 00680cb3 JE 0x680cb9 */
    s3_instruction(c, 0x00680cb5u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680cb5 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680cb7u, 2u, 0x2ebull, 0x0ull);
    goto L_00680cbb;  /* 00680cb7 JMP 0x680cbb */
L_00680cb9: ;
    s3_instruction(c, 0x00680cb9u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680cb9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680cbb: ;
    s3_instruction(c, 0x00680cbbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680cbb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680cbeu, 5u, 0x67168ull, 0x0ull);
    {   /* 00680cbe PUSH 0x671 */
        uint32_t v_ = 0x671u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc4u, 5u, 0x11db3ce8ull, 0x0ull);
    {   /* 00680cc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680cc9u);
    s3_instruction(c, 0x00680cc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680cc9 MOV ECX,EAX */
    s3_instruction(c, 0x00680ccbu, 5u, 0xffd855a6e8ull, 0x0ull);
    {   /* 00680ccb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cd0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680cd0u);
    s3_instruction(c, 0x00680cd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680cd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680cd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00680cd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00680cd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680cd5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd9u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00680cd9 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00680cddu, 5u, 0xffd95b3fe8ull, 0x0ull);
    {   /* 00680cdd CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ce2u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680ce2u);
    s3_instruction(c, 0x00680ce2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680ce2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680ce5u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680ce5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ce7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680ce7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ceau, 5u, 0xffd81ef9e8ull, 0x0ull);
    {   /* 00680cea CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cefu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680cefu);
    s3_instruction(c, 0x00680cefu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680cef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680cf2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680cf2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680cf5u, 3u, 0x78708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x78u);  /* 00680cf5 LEA ESI,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x00680cf8u, 5u, 0xffd92b7be8ull, 0x0ull);
    {   /* 00680cf8 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cfdu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680cfdu);
    s3_instruction(c, 0x00680cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680cfd MOV ECX,ESI */
    s3_instruction(c, 0x00680cffu, 5u, 0xffd82096e8ull, 0x0ull);
    {   /* 00680cff CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680d04u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680d04u);
    s3_instruction(c, 0x00680d04u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d04 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d07u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680d07 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680d09u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d09 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d0cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680d0c CMP ECX,EBX */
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
    s3_instruction(c, 0x00680d0eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d18; }  /* 00680d0e JE 0x680d18 */
    s3_instruction(c, 0x00680d10u, 5u, 0xffd82190e8ull, 0x0ull);
    {   /* 00680d10 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d15u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680d15u);
    s3_instruction(c, 0x00680d15u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680d15 MOV dword ptr [EBP + -0x10],EBX */
L_00680d18: ;
    s3_instruction(c, 0x00680d18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680d18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d1bu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d1b MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d1fu, 5u, 0xffd8193ae8ull, 0x0ull);
    {   /* 00680d1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680d24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680d24u);
L_00680d24: ;
    s3_instruction(c, 0x00680d24u, 1u, 0x51ull, 0x0ull);
    {   /* 00680d24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d25u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680d25 MOV EAX,ESP */
    s3_instruction(c, 0x00680d27u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680d27 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680d2au, 5u, 0x41a68ull, 0x0ull);
    {   /* 00680d2a PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d30u, 5u, 0x11dad0e8ull, 0x0ull);
    {   /* 00680d30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d35u);
    s3_instruction(c, 0x00680d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d35 MOV ECX,EAX */
    s3_instruction(c, 0x00680d37u, 5u, 0xffd85556e8ull, 0x0ull);
    {   /* 00680d37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680d3cu);
    s3_instruction(c, 0x00680d3cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d3c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d40u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680d40 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680d43u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d43 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d47u, 5u, 0xffd818efe8ull, 0x0ull);
    {   /* 00680d47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680d4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680d4cu);
    s3_instruction(c, 0x00680d4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d4c MOV ECX,EAX */
    s3_instruction(c, 0x00680d4eu, 5u, 0xffd82be2e8ull, 0x0ull);
    {   /* 00680d4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680d53u);
    s3_instruction(c, 0x00680d53u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680d53 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680d56u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d56 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d5au, 5u, 0xffd81bbee8ull, 0x0ull);
    {   /* 00680d5a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680d5fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680d5fu);
    s3_instruction(c, 0x00680d5fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d5f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d61u, 1u, 0x59ull, 0x0ull);
    {   /* 00680d61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680d62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680d6a; }  /* 00680d62 JGE 0x680d6a */
    s3_instruction(c, 0x00680d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d65u, 5u, 0x3df07ae8ull, 0x0ull);
    {   /* 00680d65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680d6au);
L_00680d6a: ;
    s3_instruction(c, 0x00680d6au, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680d6a CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680d6du, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680de5; }  /* 00680d6d JE 0x680de5 */
    s3_instruction(c, 0x00680d6fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680d6f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680d72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d74u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d7a; }  /* 00680d74 JE 0x680d7a */
    s3_instruction(c, 0x00680d76u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680d76 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680d78u, 2u, 0x2ebull, 0x0ull);
    goto L_00680d7c;  /* 00680d78 JMP 0x680d7c */
L_00680d7a: ;
    s3_instruction(c, 0x00680d7au, 2u, 0xf633ull, 0x0ull);
    {   /* 00680d7a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680d7c: ;
    s3_instruction(c, 0x00680d7cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680d7c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d7fu, 5u, 0x67268ull, 0x0ull);
    {   /* 00680d7f PUSH 0x672 */
        uint32_t v_ = 0x672u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d84u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d85u, 5u, 0x11da7be8ull, 0x0ull);
    {   /* 00680d85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d8au);
    s3_instruction(c, 0x00680d8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d8a MOV ECX,EAX */
    s3_instruction(c, 0x00680d8cu, 5u, 0xffd854e5e8ull, 0x0ull);
    {   /* 00680d8c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d91u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680d91u);
    s3_instruction(c, 0x00680d91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680d91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680d93u, 1u, 0x56ull, 0x0ull);
    {   /* 00680d93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d94u, 1u, 0x57ull, 0x0ull);
    {   /* 00680d94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d96u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680d96 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d9au, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00680d9a MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00680d9eu, 5u, 0xffd95a7ee8ull, 0x0ull);
    {   /* 00680d9e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680da3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680da3u);
    s3_instruction(c, 0x00680da3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680da3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680da6u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680da6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680da8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680da8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dabu, 5u, 0xffd81e38e8ull, 0x0ull);
    {   /* 00680dab CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680db0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680db0u);
    s3_instruction(c, 0x00680db0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680db0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680db3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680db3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680db6u, 3u, 0x7c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x7cu);  /* 00680db6 LEA ESI,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x00680db9u, 5u, 0xffd92abae8ull, 0x0ull);
    {   /* 00680db9 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dbeu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680dbeu);
    s3_instruction(c, 0x00680dbeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680dbe MOV ECX,ESI */
    s3_instruction(c, 0x00680dc0u, 5u, 0xffd81fd5e8ull, 0x0ull);
    {   /* 00680dc0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680dc5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680dc5u);
    s3_instruction(c, 0x00680dc5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dc5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dc8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680dc8 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680dcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dcdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680dcd CMP ECX,EBX */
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
    s3_instruction(c, 0x00680dcfu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680dd9; }  /* 00680dcf JE 0x680dd9 */
    s3_instruction(c, 0x00680dd1u, 5u, 0xffd820cfe8ull, 0x0ull);
    {   /* 00680dd1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dd6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680dd6u);
    s3_instruction(c, 0x00680dd6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680dd6 MOV dword ptr [EBP + -0x10],EBX */
L_00680dd9: ;
    s3_instruction(c, 0x00680dd9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680dd9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ddcu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ddc MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680de0u, 5u, 0xffd81879e8ull, 0x0ull);
    {   /* 00680de0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680de5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680de5u);
L_00680de5: ;
    s3_instruction(c, 0x00680de5u, 1u, 0x51ull, 0x0ull);
    {   /* 00680de5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680de6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680de6 MOV EAX,ESP */
    s3_instruction(c, 0x00680de8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680de8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680debu, 5u, 0xb3868ull, 0x0ull);
    {   /* 00680deb PUSH 0xb38 */
        uint32_t v_ = 0xb38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00680df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df1u, 5u, 0x11da0fe8ull, 0x0ull);
    {   /* 00680df1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680df6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680df6u);
    s3_instruction(c, 0x00680df6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680df6 MOV ECX,EAX */
    s3_instruction(c, 0x00680df8u, 5u, 0xffd85495e8ull, 0x0ull);
    {   /* 00680df8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dfdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680dfdu);
    s3_instruction(c, 0x00680dfdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680dfd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e01u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680e01 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680e04u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680e04 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680e08u, 5u, 0xffd8182ee8ull, 0x0ull);
    {   /* 00680e08 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680e0du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680e0du);
    s3_instruction(c, 0x00680e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e0d MOV ECX,EAX */
    s3_instruction(c, 0x00680e0fu, 5u, 0xffd82b21e8ull, 0x0ull);
    {   /* 00680e0f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e14u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680e14u);
    s3_instruction(c, 0x00680e14u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680e14 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680e17u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680e17 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e1au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e1bu, 5u, 0xffd81afde8ull, 0x0ull);
    {   /* 00680e1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680e20u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680e20u);
    s3_instruction(c, 0x00680e20u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e20 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e22u, 1u, 0x59ull, 0x0ull);
    {   /* 00680e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680e23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680e2b; }  /* 00680e23 JGE 0x680e2b */
    s3_instruction(c, 0x00680e25u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e26u, 5u, 0x3defb9e8ull, 0x0ull);
    {   /* 00680e26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680e2bu);
L_00680e2b: ;
    s3_instruction(c, 0x00680e2bu, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680e2b CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680e2eu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680ea9; }  /* 00680e2e JE 0x680ea9 */
    s3_instruction(c, 0x00680e30u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680e30 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680e33u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e33 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e35u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e3b; }  /* 00680e35 JE 0x680e3b */
    s3_instruction(c, 0x00680e37u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680e37 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680e39u, 2u, 0x2ebull, 0x0ull);
    goto L_00680e3d;  /* 00680e39 JMP 0x680e3d */
L_00680e3b: ;
    s3_instruction(c, 0x00680e3bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00680e3b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680e3d: ;
    s3_instruction(c, 0x00680e3du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680e3d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680e40u, 5u, 0x67368ull, 0x0ull);
    {   /* 00680e40 PUSH 0x673 */
        uint32_t v_ = 0x673u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e46u, 5u, 0x11d9bae8ull, 0x0ull);
    {   /* 00680e46 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e4bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680e4bu);
    s3_instruction(c, 0x00680e4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e4b MOV ECX,EAX */
    s3_instruction(c, 0x00680e4du, 5u, 0xffd85424e8ull, 0x0ull);
    {   /* 00680e4d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e52u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680e52u);
    s3_instruction(c, 0x00680e52u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680e52 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00680e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e55u, 1u, 0x57ull, 0x0ull);
    {   /* 00680e55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e57u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680e57 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680e5au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e5bu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00680e5b MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00680e5fu, 5u, 0xffd959bde8ull, 0x0ull);
    {   /* 00680e5f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e64u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680e64u);
    s3_instruction(c, 0x00680e64u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680e64 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680e67u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680e67 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e69u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e69 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e6cu, 5u, 0xffd81d77e8ull, 0x0ull);
    {   /* 00680e6c CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e71u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680e71u);
    s3_instruction(c, 0x00680e71u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680e71 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680e74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e77u, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 00680e77 LEA ESI,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00680e7du, 5u, 0xffd929f6e8ull, 0x0ull);
    {   /* 00680e7d CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e82u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680e82u);
    s3_instruction(c, 0x00680e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680e82 MOV ECX,ESI */
    s3_instruction(c, 0x00680e84u, 5u, 0xffd81f11e8ull, 0x0ull);
    {   /* 00680e84 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680e89u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680e89u);
    s3_instruction(c, 0x00680e89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e89 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e8cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680e8c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680e8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e91u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680e91 CMP ECX,EBX */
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
    s3_instruction(c, 0x00680e93u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e9d; }  /* 00680e93 JE 0x680e9d */
    s3_instruction(c, 0x00680e95u, 5u, 0xffd8200be8ull, 0x0ull);
    {   /* 00680e95 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e9au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680e9au);
    s3_instruction(c, 0x00680e9au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680e9a MOV dword ptr [EBP + -0x10],EBX */
L_00680e9d: ;
    s3_instruction(c, 0x00680e9du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680e9d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ea0u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ea0 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680ea4u, 5u, 0xffd817b5e8ull, 0x0ull);
    {   /* 00680ea4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680ea9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680ea9u);
L_00680ea9: ;
    s3_instruction(c, 0x00680ea9u, 1u, 0x53ull, 0x0ull);
    {   /* 00680ea9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eaau, 1u, 0x53ull, 0x0ull);
    {   /* 00680eaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eabu, 1u, 0x51ull, 0x0ull);
    {   /* 00680eab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eacu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680eac MOV EAX,ESP */
    s3_instruction(c, 0x00680eaeu, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680eae MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680eb1u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680eb1 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb7u, 5u, 0x11d949e8ull, 0x0ull);
    {   /* 00680eb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ebcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680ebcu);
    s3_instruction(c, 0x00680ebcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ebc MOV ECX,EAX */
    s3_instruction(c, 0x00680ebeu, 5u, 0xffd853cfe8ull, 0x0ull);
    {   /* 00680ebe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ec3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680ec3u);
    s3_instruction(c, 0x00680ec3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680ec3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ec7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680ec7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680ecau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680eca MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680eceu, 5u, 0xffd81768e8ull, 0x0ull);
    {   /* 00680ece CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680ed3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680ed3u);
    s3_instruction(c, 0x00680ed3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ed3 MOV ECX,EAX */
    s3_instruction(c, 0x00680ed5u, 5u, 0xffd82a5be8ull, 0x0ull);
    {   /* 00680ed5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680edau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680edau);
    s3_instruction(c, 0x00680edau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680eda MOV ECX,EAX */
    s3_instruction(c, 0x00680edcu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00680edc MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00680ee0u, 5u, 0xffd823cde8ull, 0x0ull);
    {   /* 00680ee0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ee5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680ee5u);
    s3_instruction(c, 0x00680ee5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ee5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ee7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00680ee7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00680eeau, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00680eea MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00680eedu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680eed JE 0x680f0c */
    s3_instruction(c, 0x00680eefu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680eef LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ef3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680ef3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680ef6u, 5u, 0xffd843b2e8ull, 0x0ull);
    {   /* 00680ef6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x680efbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00680efbu);
    s3_instruction(c, 0x00680efbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680efb CMP EAX,EBX */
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
    s3_instruction(c, 0x00680efdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f0c; }  /* 00680efd JGE 0x680f0c */
    s3_instruction(c, 0x00680effu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00680eff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00680f04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680f04 JE 0x680f0c */
    s3_instruction(c, 0x00680f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f07u, 5u, 0x3deed8e8ull, 0x0ull);
    {   /* 00680f07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f0cu);
L_00680f0c: ;
    s3_instruction(c, 0x00680f0cu, 2u, 0x556aull, 0x0ull);
    {   /* 00680f0c PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f0eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680f0e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680f11u, 1u, 0x5eull, 0x0ull);
    {   /* 00680f11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00680f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f13u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f13 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f17u, 5u, 0xffd81a01e8ull, 0x0ull);
    {   /* 00680f17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f1cu);
    s3_instruction(c, 0x00680f1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f1c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00680f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f27; }  /* 00680f1f JGE 0x680f27 */
    s3_instruction(c, 0x00680f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f22u, 5u, 0x3deebde8ull, 0x0ull);
    {   /* 00680f22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f27u);
L_00680f27: ;
    s3_instruction(c, 0x00680f27u, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f27 CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680f2au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680f30; }  /* 00680f2a JNE 0x680f30 */
    s3_instruction(c, 0x00680f2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00680f2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f2eu, 2u, 0x43ebull, 0x0ull);
    goto L_00680f73;  /* 00680f2e JMP 0x680f73 */
L_00680f30: ;
    s3_instruction(c, 0x00680f30u, 1u, 0x53ull, 0x0ull);
    {   /* 00680f30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f31u, 1u, 0x51ull, 0x0ull);
    {   /* 00680f31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680f32 MOV EAX,ESP */
    s3_instruction(c, 0x00680f34u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680f34 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680f37u, 5u, 0x67568ull, 0x0ull);
    {   /* 00680f37 PUSH 0x675 */
        uint32_t v_ = 0x675u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3du, 5u, 0x11d8c3e8ull, 0x0ull);
    {   /* 00680f3d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f42u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680f42u);
    s3_instruction(c, 0x00680f42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f42 MOV ECX,EAX */
    s3_instruction(c, 0x00680f44u, 5u, 0xffd85349e8ull, 0x0ull);
    {   /* 00680f44 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f49u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680f49u);
    s3_instruction(c, 0x00680f49u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f49 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f4du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680f4d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680f50u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f50 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f54u, 5u, 0xffd816e2e8ull, 0x0ull);
    {   /* 00680f54 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680f59u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680f59u);
    s3_instruction(c, 0x00680f59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f59 MOV ECX,EAX */
    s3_instruction(c, 0x00680f5bu, 5u, 0xffd829d5e8ull, 0x0ull);
    {   /* 00680f5b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f60u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680f60u);
    s3_instruction(c, 0x00680f60u, 7u, 0x2d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 00680f60 MOV dword ptr [EBP + -0x28],0x2 */
    s3_instruction(c, 0x00680f67u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f68u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00680f68 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00680f6cu, 5u, 0xffd93dcfe8ull, 0x0ull);
    {   /* 00680f6c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f71u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680f71u);
    s3_instruction(c, 0x00680f71u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f72u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680f73: ;
    s3_instruction(c, 0x00680f73u, 4u, 0x2d845f6ull, 0x0ull);
    {   /* 00680f73 TEST byte ptr [EBP + -0x28],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680f77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680f7au, 6u, 0x848189ull, 0x0ull);
    wr32((c->r[1] + 0x84u), (uint32_t)(c->r[0]));  /* 00680f7a MOV dword ptr [ECX + 0x84],EAX */
    s3_instruction(c, 0x00680f80u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680f80 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680f83u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f9d; }  /* 00680f83 JE 0x680f9d */
    s3_instruction(c, 0x00680f85u, 4u, 0xfdd86583ull, 0x0ull);
    {   /* 00680f85 AND dword ptr [EBP + -0x28],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f89u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f89 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f8du, 5u, 0xffd8198be8ull, 0x0ull);
    {   /* 00680f8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f92u);
    s3_instruction(c, 0x00680f92u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f92 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f94u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f9d; }  /* 00680f95 JGE 0x680f9d */
    s3_instruction(c, 0x00680f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f98u, 5u, 0x3dee47e8ull, 0x0ull);
    {   /* 00680f98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f9du);
L_00680f9d: ;
    s3_instruction(c, 0x00680f9du, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f9d CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680fa0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680fa6; }  /* 00680fa0 JNE 0x680fa6 */
    s3_instruction(c, 0x00680fa2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00680fa2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fa4u, 2u, 0x40ebull, 0x0ull);
    goto L_00680fe6;  /* 00680fa4 JMP 0x680fe6 */
L_00680fa6: ;
    s3_instruction(c, 0x00680fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 00680fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa7u, 1u, 0x51ull, 0x0ull);
    {   /* 00680fa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680fa8 MOV EAX,ESP */
    s3_instruction(c, 0x00680faau, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680faa MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680fadu, 5u, 0xec468ull, 0x0ull);
    {   /* 00680fad PUSH 0xec4 */
        uint32_t v_ = 0xec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb3u, 5u, 0x11d84de8ull, 0x0ull);
    {   /* 00680fb3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fb8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680fb8u);
    s3_instruction(c, 0x00680fb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fb8 MOV ECX,EAX */
    s3_instruction(c, 0x00680fbau, 5u, 0xffd852d3e8ull, 0x0ull);
    {   /* 00680fba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fbfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680fbfu);
    s3_instruction(c, 0x00680fbfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680fbf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fc3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680fc3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680fc6u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680fc6 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680fcau, 5u, 0xffd8166ce8ull, 0x0ull);
    {   /* 00680fca CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680fcfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680fcfu);
    s3_instruction(c, 0x00680fcfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fcf MOV ECX,EAX */
    s3_instruction(c, 0x00680fd1u, 5u, 0xffd8295fe8ull, 0x0ull);
    {   /* 00680fd1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fd6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680fd6u);
    s3_instruction(c, 0x00680fd6u, 4u, 0x4d84d83ull, 0x0ull);
    {   /* 00680fd6 OR dword ptr [EBP + -0x28],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00680fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fdbu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00680fdb MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00680fdfu, 5u, 0xffd93d5ce8ull, 0x0ull);
    {   /* 00680fdf CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fe4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680fe4u);
    s3_instruction(c, 0x00680fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680fe6: ;
    s3_instruction(c, 0x00680fe6u, 4u, 0x4d845f6ull, 0x0ull);
    {   /* 00680fe6 TEST byte ptr [EBP + -0x28],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680feau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680fea MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680fedu, 6u, 0x9c8189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[0]));  /* 00680fed MOV dword ptr [ECX + 0x9c],EAX */
    s3_instruction(c, 0x00680ff3u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680ff3 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680ff6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681010; }  /* 00680ff6 JE 0x681010 */
    s3_instruction(c, 0x00680ff8u, 4u, 0xfbd86583ull, 0x0ull);
    {   /* 00680ff8 AND dword ptr [EBP + -0x28],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680ffcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680ffc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fffu, 1u, 0x50ull, 0x0ull);
    {   /* 00680fff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681000u, 5u, 0xffd81918e8ull, 0x0ull);
    {   /* 00681000 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681005u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681005u);
    s3_instruction(c, 0x00681005u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681005 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681007u, 1u, 0x59ull, 0x0ull);
    {   /* 00681007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681008u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681010; }  /* 00681008 JGE 0x681010 */
    s3_instruction(c, 0x0068100au, 1u, 0x50ull, 0x0ull);
    {   /* 0068100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068100bu, 5u, 0x3dedd4e8ull, 0x0ull);
    {   /* 0068100b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681010u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681010u);
L_00681010: ;
    s3_instruction(c, 0x00681010u, 1u, 0x53ull, 0x0ull);
    {   /* 00681010 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681011u, 1u, 0x51ull, 0x0ull);
    {   /* 00681011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681012u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681012 MOV EAX,ESP */
    s3_instruction(c, 0x00681014u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681014 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00681017u, 5u, 0x67768ull, 0x0ull);
    {   /* 00681017 PUSH 0x677 */
        uint32_t v_ = 0x677u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068101c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101du, 5u, 0x11d7e3e8ull, 0x0ull);
    {   /* 0068101d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681022u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681022u);
    s3_instruction(c, 0x00681022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681022 MOV ECX,EAX */
    s3_instruction(c, 0x00681024u, 5u, 0xffd85269e8ull, 0x0ull);
    {   /* 00681024 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x681029u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00681029u);
    s3_instruction(c, 0x00681029u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00681029 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068102cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068102c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068102du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068102d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681030u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681030 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681034u, 5u, 0xffd81602e8ull, 0x0ull);
    {   /* 00681034 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x681039u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00681039u);
    s3_instruction(c, 0x00681039u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681039 MOV ECX,EAX */
    s3_instruction(c, 0x0068103bu, 5u, 0xffd828f5e8ull, 0x0ull);
    {   /* 0068103b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x681040u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00681040u);
    s3_instruction(c, 0x00681040u, 1u, 0x50ull, 0x0ull);
    {   /* 00681040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681041u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00681041 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00681045u, 5u, 0xffd93cf6e8ull, 0x0ull);
    {   /* 00681045 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68104au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068104au);
    s3_instruction(c, 0x0068104au, 1u, 0x59ull, 0x0ull);
    {   /* 0068104a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068104b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068104c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068104fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068104f MOV ESI,EAX */
    s3_instruction(c, 0x00681051u, 5u, 0xe1ee8ull, 0x0ull);
    {   /* 00681051 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x681056u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00681056u);
    s3_instruction(c, 0x00681056u, 6u, 0x88b089ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[6]));  /* 00681056 MOV dword ptr [EAX + 0x88],ESI */
    s3_instruction(c, 0x0068105cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068105c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068105fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068105f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681060u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681060 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681064u, 5u, 0xffd818b4e8ull, 0x0ull);
    {   /* 00681064 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681069u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681069u);
    s3_instruction(c, 0x00681069u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681069 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068106bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068106b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068106cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681074; }  /* 0068106c JGE 0x681074 */
    s3_instruction(c, 0x0068106eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068106e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068106fu, 5u, 0x3ded70e8ull, 0x0ull);
    {   /* 0068106f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681074u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681074u);
L_00681074: ;
    s3_instruction(c, 0x00681074u, 1u, 0x53ull, 0x0ull);
    {   /* 00681074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681075u, 1u, 0x51ull, 0x0ull);
    {   /* 00681075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681076u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681076 MOV EAX,ESP */
    s3_instruction(c, 0x00681078u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681078 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x0068107bu, 5u, 0x67668ull, 0x0ull);
    {   /* 0068107b PUSH 0x676 */
        uint32_t v_ = 0x676u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681080u, 1u, 0x50ull, 0x0ull);
    {   /* 00681080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681081u, 5u, 0x11d77fe8ull, 0x0ull);
    {   /* 00681081 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681086u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681086u);
    s3_instruction(c, 0x00681086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681086 MOV ECX,EAX */
    s3_instruction(c, 0x00681088u, 5u, 0xffd85205e8ull, 0x0ull);
    {   /* 00681088 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68108du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068108du);
    s3_instruction(c, 0x0068108du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068108d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00681090u, 1u, 0x50ull, 0x0ull);
    {   /* 00681090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681091u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00681091 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681094u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681094 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681098u, 5u, 0xffd8159ee8ull, 0x0ull);
    {   /* 00681098 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68109du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068109du);
    s3_instruction(c, 0x0068109du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068109d MOV ECX,EAX */
    s3_instruction(c, 0x0068109fu, 5u, 0xffd82891e8ull, 0x0ull);
    {   /* 0068109f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810a4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006810a4u);
    s3_instruction(c, 0x006810a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006810a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810a5u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006810a5 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006810a9u, 5u, 0xffd93c92e8ull, 0x0ull);
    {   /* 006810a9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810aeu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006810aeu);
    s3_instruction(c, 0x006810aeu, 1u, 0x59ull, 0x0ull);
    {   /* 006810ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810afu, 1u, 0x59ull, 0x0ull);
    {   /* 006810af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006810b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006810b3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006810b3 MOV ESI,EAX */
    s3_instruction(c, 0x006810b5u, 5u, 0xdbae8ull, 0x0ull);
    {   /* 006810b5 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810bau);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006810bau);
    s3_instruction(c, 0x006810bau, 6u, 0x8cb089ull, 0x0ull);
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[6]));  /* 006810ba MOV dword ptr [EAX + 0x8c],ESI */
    s3_instruction(c, 0x006810c0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006810c0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006810c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006810c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810c4u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006810c4 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006810c8u, 5u, 0xffd81850e8ull, 0x0ull);
    {   /* 006810c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6810cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006810cdu);
    s3_instruction(c, 0x006810cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810cd CMP EAX,EBX */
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
    s3_instruction(c, 0x006810cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006810cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006810d8; }  /* 006810d0 JGE 0x6810d8 */
    s3_instruction(c, 0x006810d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006810d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810d3u, 5u, 0x3ded0ce8ull, 0x0ull);
    {   /* 006810d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006810d8u);
L_006810d8: ;
    s3_instruction(c, 0x006810d8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006810d8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006810dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810db CMP EAX,EBX */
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
    s3_instruction(c, 0x006810ddu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006810dd MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006810e0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006810e0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006810e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006810ef; }  /* 006810e3 JE 0x6810ef */
    s3_instruction(c, 0x006810e5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006810e5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006810e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006810e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810e9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006810e9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6810efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006810efu);
L_006810ef: ;
    s3_instruction(c, 0x006810efu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006810ef MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006810f2u, 4u, 0x1d84d83ull, 0x0ull);
    {   /* 006810f2 OR dword ptr [EBP + -0x28],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006810f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006810f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006810f8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006810f8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006810fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681104; }  /* 006810fc JE 0x681104 */
    s3_instruction(c, 0x006810feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006810fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00681100u, 1u, 0x50ull, 0x0ull);
    {   /* 00681100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681101u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681101 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681104u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681104u);
L_00681104: ;
    s3_instruction(c, 0x00681104u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00681104 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00681107u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00681107 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068110bu, 5u, 0xffd8154ee8ull, 0x0ull);
    {   /* 0068110b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x681110u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00681110u);
    s3_instruction(c, 0x00681110u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00681110 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00681113u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681113 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681115u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00681115 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00681119u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681121; }  /* 00681119 JE 0x681121 */
    s3_instruction(c, 0x0068111bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068111b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068111du, 1u, 0x50ull, 0x0ull);
    {   /* 0068111d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068111eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068111e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681121u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681121u);
L_00681121: ;
    s3_instruction(c, 0x00681121u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00681121 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00681127u, 1u, 0x50ull, 0x0ull);
    {   /* 00681127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681128u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00681128 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068112cu, 5u, 0xffd817ece8ull, 0x0ull);
    {   /* 0068112c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681131u);
    s3_instruction(c, 0x00681131u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681131 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681133u, 1u, 0x59ull, 0x0ull);
    {   /* 00681133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068113c; }  /* 00681134 JGE 0x68113c */
    s3_instruction(c, 0x00681136u, 1u, 0x50ull, 0x0ull);
    {   /* 00681136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681137u, 5u, 0x3deca8e8ull, 0x0ull);
    {   /* 00681137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68113cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068113cu);
L_0068113c: ;
    s3_instruction(c, 0x0068113cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0068113c CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0068113fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0068113f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00681143u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681151; }  /* 00681143 JE 0x681151 */
    s3_instruction(c, 0x00681145u, 1u, 0x53ull, 0x0ull);
    {   /* 00681145 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681146u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00681146 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00681149u, 5u, 0xffeb7f7de8ull, 0x0ull);
    {   /* 00681149 CALL 0x5390cb */
        c->r[4] -= 4; wr32(c->r[4], 0x68114eu);
        recomp_call(c, 0x5390cbu);
    }
    s3_verify_return(c, 0x0068114eu);
    s3_instruction(c, 0x0068114eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0068114e MOV dword ptr [EBP + -0x18],EBX */
L_00681151: ;
    s3_instruction(c, 0x00681151u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00681151 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681154u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681154 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681156u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00681156 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0068115au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681162; }  /* 0068115a JE 0x681162 */
    s3_instruction(c, 0x0068115cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068115c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068115eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068115e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068115fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068115f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681162u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681162u);
L_00681162: ;
    s3_instruction(c, 0x00681162u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00681162 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00681165u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681165 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681167u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00681167 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068116bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681173; }  /* 0068116b JE 0x681173 */
    s3_instruction(c, 0x0068116du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068116d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068116fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068116f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681170u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681170 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681173u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681173u);
L_00681173: ;
    s3_instruction(c, 0x00681173u, 3u, 0x905d39ull, 0x0ull);
    {   /* 00681173 CMP dword ptr [EBP + -0x70],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    s3_instruction(c, 0x00681176u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00681176 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068117au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681188; }  /* 0068117a JE 0x681188 */
    s3_instruction(c, 0x0068117cu, 1u, 0x53ull, 0x0ull);
    {   /* 0068117c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068117du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0068117d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00681180u, 5u, 0xffd94f72e8ull, 0x0ull);
    {   /* 00681180 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x681185u);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x00681185u);
    s3_instruction(c, 0x00681185u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 00681185 MOV dword ptr [EBP + -0x70],EBX */
L_00681188: ;
    s3_instruction(c, 0x00681188u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00681188 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0068118bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068118b CMP ECX,EBX */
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
    s3_instruction(c, 0x0068118du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681194; }  /* 0068118d JE 0x681194 */
    s3_instruction(c, 0x0068118fu, 5u, 0xffd81d11e8ull, 0x0ull);
    {   /* 0068118f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x681194u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00681194u);
L_00681194: ;
    s3_instruction(c, 0x00681194u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00681194 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00681197u, 1u, 0x5full, 0x0ull);
    {   /* 00681197 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00681198u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00681198 MOV EAX,ESI */
    s3_instruction(c, 0x0068119au, 1u, 0x5eull, 0x0ull);
    {   /* 0068119a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068119bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068119b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006811a2u, 1u, 0x5bull, 0x0ull);
    {   /* 006811a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006811a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006811a3 LEAVE */
    s3_instruction(c, 0x006811a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006811a4 RET 0x8 */
}
void fn_00680057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00680057u, 2u, 0xffd8ull, 0x0ull);
    fset(c, 0, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));  /* 00680057 FDIVR ST7 */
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
    s3_instruction(c, 0x00680101u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680101 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680104u, 5u, 0x65968ull, 0x0ull);
    {   /* 00680104 PUSH 0x659 */
        uint32_t v_ = 0x659u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680109u, 1u, 0x50ull, 0x0ull);
    {   /* 00680109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068010au, 5u, 0x11e6f6e8ull, 0x0ull);
    {   /* 0068010a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68010fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068010fu);
    s3_instruction(c, 0x0068010fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068010f MOV ECX,EAX */
    s3_instruction(c, 0x00680111u, 5u, 0xffd8617ce8ull, 0x0ull);
    {   /* 00680111 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680116u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680116u);
    s3_instruction(c, 0x00680116u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680116 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068011cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068011c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068011du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068011d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680120u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680120 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00680124u, 5u, 0xffd82512e8ull, 0x0ull);
    {   /* 00680124 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680129u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680129u);
    s3_instruction(c, 0x00680129u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680129 MOV ECX,EAX */
    s3_instruction(c, 0x0068012bu, 5u, 0xffd83805e8ull, 0x0ull);
    {   /* 0068012b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680130u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680130u);
    s3_instruction(c, 0x00680130u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680130 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680133u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00680133 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00680136u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680136 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068013au, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_006801c2; }  /* 0068013a JE 0x6801c2 */
    s3_instruction(c, 0x00680140u, 8u, 0x8ffffff6cbd8366ull, 0x0ull);
    {   /* 00680140 CMP word ptr [EBP + -0x94],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680148u, 6u, 0xffffff748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff74u));  /* 00680148 MOV ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0068014eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680155; }  /* 0068014e JE 0x680155 */
    s3_instruction(c, 0x00680150u, 5u, 0xaf0e08b9ull, 0x0ull);
    c->r[1] = 0xaf0e08u;  /* 00680150 MOV ECX,0xaf0e08 */
L_00680155: ;
    s3_instruction(c, 0x00680155u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00680155 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00680158u, 1u, 0x50ull, 0x0ull);
    {   /* 00680158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680159u, 1u, 0x51ull, 0x0ull);
    {   /* 00680159 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068015au, 5u, 0x1048e8ull, 0x0ull);
    {   /* 0068015a CALL 0x6811a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x68015fu);
        recomp_call(c, 0x6811a7u);
    }
    s3_verify_return(c, 0x0068015fu);
    s3_instruction(c, 0x0068015fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0068015f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680161u, 1u, 0x59ull, 0x0ull);
    {   /* 00680161 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680162u, 1u, 0x59ull, 0x0ull);
    {   /* 00680162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680163u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006801c2; }  /* 00680163 JNE 0x6801c2 */
    s3_instruction(c, 0x00680165u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00680165 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00680168u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680168 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068016eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068016e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068016fu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0068016f MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00680172u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 00680172 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00680179u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680179 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068017du, 5u, 0xffd8279be8ull, 0x0ull);
    {   /* 0068017d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680182u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680182u);
    s3_instruction(c, 0x00680182u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680182 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680184u, 1u, 0x59ull, 0x0ull);
    {   /* 00680184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680185u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068018d; }  /* 00680185 JGE 0x68018d */
    s3_instruction(c, 0x00680187u, 1u, 0x50ull, 0x0ull);
    {   /* 00680187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680188u, 5u, 0x3dfc57e8ull, 0x0ull);
    {   /* 00680188 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68018du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068018du);
L_0068018d: ;
    s3_instruction(c, 0x0068018du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068018d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680190u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00680190 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00680194u, 5u, 0x1d55e8ull, 0x0ull);
    {   /* 00680194 CALL 0x681eee */
        c->r[4] -= 4; wr32(c->r[4], 0x680199u);
        recomp_call(c, 0x681eeeu);
    }
    s3_verify_return(c, 0x00680199u);
    s3_instruction(c, 0x00680199u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680199 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068019cu, 5u, 0xffd82648e8ull, 0x0ull);
    {   /* 0068019c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a1u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a1u);
    s3_instruction(c, 0x006801a1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006801a1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006801a4u, 5u, 0xffd82640e8ull, 0x0ull);
    {   /* 006801a4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a9u);
    s3_instruction(c, 0x006801a9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006801a9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006801acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006801ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006801b0u, 5u, 0xffd958abe8ull, 0x0ull);
    {   /* 006801b0 CALL 0x415a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801b5u);
        recomp_call(c, 0x415a60u);
    }
    s3_verify_return(c, 0x006801b5u);
    s3_instruction(c, 0x006801b5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006801b5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006801b8u, 5u, 0xffd82bdde8ull, 0x0ull);
    {   /* 006801b8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6801bdu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006801bdu);
    s3_instruction(c, 0x006801bdu, 5u, 0xfd2e9ull, 0x0ull);
    goto L_00681194;  /* 006801bd JMP 0x681194 */
L_006801c2: ;
    s3_instruction(c, 0x006801c2u, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 006801c2 PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801c8u, 6u, 0xb8c681ull, 0x0ull);
    {   /* 006801c8 ADD ESI,0xb8 */
        uint32_t a_ = c->r[6], b_ = 0xb8u;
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
    s3_instruction(c, 0x006801ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006801ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801cfu, 5u, 0xffd9638fe8ull, 0x0ull);
    {   /* 006801cf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801d4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006801d4u);
    s3_instruction(c, 0x006801d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006801d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d7u, 1u, 0x51ull, 0x0ull);
    {   /* 006801d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006801d8 MOV EAX,ESP */
    s3_instruction(c, 0x006801dau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006801da MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006801ddu, 5u, 0x65168ull, 0x0ull);
    {   /* 006801dd PUSH 0x651 */
        uint32_t v_ = 0x651u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e3u, 5u, 0x11e61de8ull, 0x0ull);
    {   /* 006801e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006801e8u);
    s3_instruction(c, 0x006801e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801e8 MOV ECX,EAX */
    s3_instruction(c, 0x006801eau, 5u, 0xffd860a3e8ull, 0x0ull);
    {   /* 006801ea CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801efu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006801efu);
    s3_instruction(c, 0x006801efu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006801ef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006801f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801f3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006801f3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006801f6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006801f6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006801fau, 5u, 0xffd8243ce8ull, 0x0ull);
    {   /* 006801fa CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6801ffu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006801ffu);
    s3_instruction(c, 0x006801ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801ff MOV ECX,EAX */
    s3_instruction(c, 0x00680201u, 5u, 0xffd8372fe8ull, 0x0ull);
    {   /* 00680201 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680206u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680206u);
    s3_instruction(c, 0x00680206u, 1u, 0x50ull, 0x0ull);
    {   /* 00680206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680207u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00680207 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0068020bu, 5u, 0xffd94b30e8ull, 0x0ull);
    {   /* 0068020b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680210u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680210u);
    s3_instruction(c, 0x00680210u, 1u, 0x59ull, 0x0ull);
    {   /* 00680210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680211u, 1u, 0x59ull, 0x0ull);
    {   /* 00680211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680212u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680212 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680215 MOV ESI,EAX */
    s3_instruction(c, 0x00680217u, 5u, 0x1c58e8ull, 0x0ull);
    {   /* 00680217 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68021cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068021cu);
    s3_instruction(c, 0x0068021cu, 3u, 0x187089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 0068021c MOV dword ptr [EAX + 0x18],ESI */
    s3_instruction(c, 0x0068021fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068021f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680222u, 1u, 0x50ull, 0x0ull);
    {   /* 00680222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680223u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680223 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680227u, 5u, 0xffd826f1e8ull, 0x0ull);
    {   /* 00680227 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68022cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068022cu);
    s3_instruction(c, 0x0068022cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068022c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068022eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068022e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068022fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680237; }  /* 0068022f JGE 0x680237 */
    s3_instruction(c, 0x00680231u, 1u, 0x50ull, 0x0ull);
    {   /* 00680231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680232u, 5u, 0x3dfbade8ull, 0x0ull);
    {   /* 00680232 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680237u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680237u);
L_00680237: ;
    s3_instruction(c, 0x00680237u, 2u, 0x646aull, 0x0ull);
    {   /* 00680237 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680239u, 1u, 0x51ull, 0x0ull);
    {   /* 00680239 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068023au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068023a MOV EAX,ESP */
    s3_instruction(c, 0x0068023cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068023c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068023fu, 5u, 0xb0368ull, 0x0ull);
    {   /* 0068023f PUSH 0xb03 */
        uint32_t v_ = 0xb03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680244u, 1u, 0x50ull, 0x0ull);
    {   /* 00680244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680245u, 5u, 0x11e5bbe8ull, 0x0ull);
    {   /* 00680245 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68024au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068024au);
    s3_instruction(c, 0x0068024au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068024a MOV ECX,EAX */
    s3_instruction(c, 0x0068024cu, 5u, 0xffd86041e8ull, 0x0ull);
    {   /* 0068024c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680251u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680251u);
    s3_instruction(c, 0x00680251u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680251 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680254u, 1u, 0x50ull, 0x0ull);
    {   /* 00680254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680255u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680255 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680258u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680258 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068025cu, 5u, 0xffd823dae8ull, 0x0ull);
    {   /* 0068025c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680261u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680261u);
    s3_instruction(c, 0x00680261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680261 MOV ECX,EAX */
    s3_instruction(c, 0x00680263u, 5u, 0xffd836cde8ull, 0x0ull);
    {   /* 00680263 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680268u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680268u);
    s3_instruction(c, 0x00680268u, 1u, 0x50ull, 0x0ull);
    {   /* 00680268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680269u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00680269 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0068026du, 5u, 0xffd94acee8ull, 0x0ull);
    {   /* 0068026d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680272u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680272u);
    s3_instruction(c, 0x00680272u, 1u, 0x59ull, 0x0ull);
    {   /* 00680272 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680273u, 1u, 0x59ull, 0x0ull);
    {   /* 00680273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680277u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680277 MOV ESI,EAX */
    s3_instruction(c, 0x00680279u, 5u, 0x1bf6e8ull, 0x0ull);
    {   /* 00680279 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68027eu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068027eu);
    s3_instruction(c, 0x0068027eu, 3u, 0x687089ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[6]));  /* 0068027e MOV dword ptr [EAX + 0x68],ESI */
    s3_instruction(c, 0x00680281u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680281 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680284u, 1u, 0x50ull, 0x0ull);
    {   /* 00680284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680285u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680285 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680289u, 5u, 0xffd8268fe8ull, 0x0ull);
    {   /* 00680289 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68028eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068028eu);
    s3_instruction(c, 0x0068028eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068028e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680290u, 1u, 0x59ull, 0x0ull);
    {   /* 00680290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680291u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680299; }  /* 00680291 JGE 0x680299 */
    s3_instruction(c, 0x00680293u, 1u, 0x50ull, 0x0ull);
    {   /* 00680293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680294u, 5u, 0x3dfb4be8ull, 0x0ull);
    {   /* 00680294 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680299u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680299u);
L_00680299: ;
    s3_instruction(c, 0x00680299u, 1u, 0x53ull, 0x0ull);
    {   /* 00680299 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029au, 1u, 0x51ull, 0x0ull);
    {   /* 0068029a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068029b MOV EAX,ESP */
    s3_instruction(c, 0x0068029du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068029d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006802a0u, 5u, 0xb4d68ull, 0x0ull);
    {   /* 006802a0 PUSH 0xb4d */
        uint32_t v_ = 0xb4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a6u, 5u, 0x11e55ae8ull, 0x0ull);
    {   /* 006802a6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802abu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006802abu);
    s3_instruction(c, 0x006802abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802ab MOV ECX,EAX */
    s3_instruction(c, 0x006802adu, 5u, 0xffd85fe0e8ull, 0x0ull);
    {   /* 006802ad CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802b2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006802b2u);
    s3_instruction(c, 0x006802b2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802b2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802b6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006802b6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006802b9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802b9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802bdu, 5u, 0xffd82379e8ull, 0x0ull);
    {   /* 006802bd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006802c2u);
    s3_instruction(c, 0x006802c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802c2 MOV ECX,EAX */
    s3_instruction(c, 0x006802c4u, 5u, 0xffd8366ce8ull, 0x0ull);
    {   /* 006802c4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006802c9u);
    s3_instruction(c, 0x006802c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006802c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802cau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006802ca MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006802ceu, 5u, 0xffd94a6de8ull, 0x0ull);
    {   /* 006802ce CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802d3u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006802d3u);
    s3_instruction(c, 0x006802d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006802d3 MOV ESI,EAX */
    s3_instruction(c, 0x006802d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802d6 NEG ESI */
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
    s3_instruction(c, 0x006802d8u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d9u, 2u, 0xf61bull, 0x0ull);
    {   /* 006802d9 SBB ESI,ESI */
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
    s3_instruction(c, 0x006802dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006802db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006802deu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802de NEG ESI */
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
    s3_instruction(c, 0x006802e0u, 5u, 0x1b8fe8ull, 0x0ull);
    {   /* 006802e0 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802e5u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006802e5u);
    s3_instruction(c, 0x006802e5u, 3u, 0x6c7089ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[6]));  /* 006802e5 MOV dword ptr [EAX + 0x6c],ESI */
    s3_instruction(c, 0x006802e8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802e8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006802eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802ecu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802ec MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802f0u, 5u, 0xffd82628e8ull, 0x0ull);
    {   /* 006802f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6802f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006802f5u);
    s3_instruction(c, 0x006802f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006802f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006802f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006802f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680300; }  /* 006802f8 JGE 0x680300 */
    s3_instruction(c, 0x006802fau, 1u, 0x50ull, 0x0ull);
    {   /* 006802fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802fbu, 5u, 0x3dfae4e8ull, 0x0ull);
    {   /* 006802fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680300u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680300u);
L_00680300: ;
    s3_instruction(c, 0x00680300u, 1u, 0x53ull, 0x0ull);
    {   /* 00680300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680301u, 1u, 0x51ull, 0x0ull);
    {   /* 00680301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680302u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680302 MOV EAX,ESP */
    s3_instruction(c, 0x00680304u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680304 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680307u, 5u, 0xb4e68ull, 0x0ull);
    {   /* 00680307 PUSH 0xb4e */
        uint32_t v_ = 0xb4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068030c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030du, 5u, 0x11e4f3e8ull, 0x0ull);
    {   /* 0068030d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680312u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680312u);
    s3_instruction(c, 0x00680312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680312 MOV ECX,EAX */
    s3_instruction(c, 0x00680314u, 5u, 0xffd85f79e8ull, 0x0ull);
    {   /* 00680314 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680319u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680319u);
    s3_instruction(c, 0x00680319u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680319 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068031cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068031du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068031d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680320u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680320 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680324u, 5u, 0xffd82312e8ull, 0x0ull);
    {   /* 00680324 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680329u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680329u);
    s3_instruction(c, 0x00680329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680329 MOV ECX,EAX */
    s3_instruction(c, 0x0068032bu, 5u, 0xffd83605e8ull, 0x0ull);
    {   /* 0068032b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680330u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680330u);
    s3_instruction(c, 0x00680330u, 1u, 0x50ull, 0x0ull);
    {   /* 00680330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680331u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00680331 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00680335u, 5u, 0xffd94a06e8ull, 0x0ull);
    {   /* 00680335 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68033au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068033au);
    s3_instruction(c, 0x0068033au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068033a MOV ESI,EAX */
    s3_instruction(c, 0x0068033cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068033du, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068033d NEG ESI */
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
    s3_instruction(c, 0x0068033fu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680340u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680340 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680342u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680342 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680345u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680345 NEG ESI */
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
    s3_instruction(c, 0x00680347u, 5u, 0x1b28e8ull, 0x0ull);
    {   /* 00680347 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68034cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068034cu);
    s3_instruction(c, 0x0068034cu, 3u, 0x707089ull, 0x0ull);
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[6]));  /* 0068034c MOV dword ptr [EAX + 0x70],ESI */
    s3_instruction(c, 0x0068034fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068034f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680352u, 1u, 0x50ull, 0x0ull);
    {   /* 00680352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680353u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680353 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680357u, 5u, 0xffd825c1e8ull, 0x0ull);
    {   /* 00680357 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68035cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068035cu);
    s3_instruction(c, 0x0068035cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068035c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068035eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068035e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068035fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680367; }  /* 0068035f JGE 0x680367 */
    s3_instruction(c, 0x00680361u, 1u, 0x50ull, 0x0ull);
    {   /* 00680361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680362u, 5u, 0x3dfa7de8ull, 0x0ull);
    {   /* 00680362 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680367u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680367u);
L_00680367: ;
    s3_instruction(c, 0x00680367u, 1u, 0x53ull, 0x0ull);
    {   /* 00680367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680368u, 1u, 0x51ull, 0x0ull);
    {   /* 00680368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680369u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680369 MOV EAX,ESP */
    s3_instruction(c, 0x0068036bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068036b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068036eu, 5u, 0xb5568ull, 0x0ull);
    {   /* 0068036e PUSH 0xb55 */
        uint32_t v_ = 0xb55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680373u, 1u, 0x50ull, 0x0ull);
    {   /* 00680373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680374u, 5u, 0x11e48ce8ull, 0x0ull);
    {   /* 00680374 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680379u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680379u);
    s3_instruction(c, 0x00680379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680379 MOV ECX,EAX */
    s3_instruction(c, 0x0068037bu, 5u, 0xffd85f12e8ull, 0x0ull);
    {   /* 0068037b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680380u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680380u);
    s3_instruction(c, 0x00680380u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680380 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680383u, 1u, 0x50ull, 0x0ull);
    {   /* 00680383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680384u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680384 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680387u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680387 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068038bu, 5u, 0xffd822abe8ull, 0x0ull);
    {   /* 0068038b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680390u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680390u);
    s3_instruction(c, 0x00680390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680390 MOV ECX,EAX */
    s3_instruction(c, 0x00680392u, 5u, 0xffd8359ee8ull, 0x0ull);
    {   /* 00680392 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680397u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680397u);
    s3_instruction(c, 0x00680397u, 1u, 0x50ull, 0x0ull);
    {   /* 00680397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680398u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00680398 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0068039cu, 5u, 0xffd9499fe8ull, 0x0ull);
    {   /* 0068039c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803a1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006803a1u);
    s3_instruction(c, 0x006803a1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006803a1 MOV ESI,EAX */
    s3_instruction(c, 0x006803a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803a4 NEG ESI */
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
    s3_instruction(c, 0x006803a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a7u, 2u, 0xf61bull, 0x0ull);
    {   /* 006803a7 SBB ESI,ESI */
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
    s3_instruction(c, 0x006803a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006803a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006803acu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803ac NEG ESI */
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
    s3_instruction(c, 0x006803aeu, 5u, 0x1ac1e8ull, 0x0ull);
    {   /* 006803ae CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803b3u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006803b3u);
    s3_instruction(c, 0x006803b3u, 6u, 0x90b089ull, 0x0ull);
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[6]));  /* 006803b3 MOV dword ptr [EAX + 0x90],ESI */
    s3_instruction(c, 0x006803b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006803bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803bdu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803bd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803c1u, 5u, 0xffd82557e8ull, 0x0ull);
    {   /* 006803c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6803c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006803c6u);
    s3_instruction(c, 0x006803c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006803c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006803c8u, 1u, 0x59ull, 0x0ull);
    {   /* 006803c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006803d1; }  /* 006803c9 JGE 0x6803d1 */
    s3_instruction(c, 0x006803cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006803cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ccu, 5u, 0x3dfa13e8ull, 0x0ull);
    {   /* 006803cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006803d1u);
L_006803d1: ;
    s3_instruction(c, 0x006803d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006803d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006803d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006803d3 MOV EAX,ESP */
    s3_instruction(c, 0x006803d5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006803d5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006803d8u, 5u, 0xb5968ull, 0x0ull);
    {   /* 006803d8 PUSH 0xb59 */
        uint32_t v_ = 0xb59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006803dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803deu, 5u, 0x11e422e8ull, 0x0ull);
    {   /* 006803de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006803e3u);
    s3_instruction(c, 0x006803e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803e3 MOV ECX,EAX */
    s3_instruction(c, 0x006803e5u, 5u, 0xffd85ea8e8ull, 0x0ull);
    {   /* 006803e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006803eau);
    s3_instruction(c, 0x006803eau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803ea LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803edu, 1u, 0x50ull, 0x0ull);
    {   /* 006803ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803eeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006803ee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006803f1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803f1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803f5u, 5u, 0xffd82241e8ull, 0x0ull);
    {   /* 006803f5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6803fau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006803fau);
    s3_instruction(c, 0x006803fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803fa MOV ECX,EAX */
    s3_instruction(c, 0x006803fcu, 5u, 0xffd83534e8ull, 0x0ull);
    {   /* 006803fc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680401u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680401u);
    s3_instruction(c, 0x00680401u, 1u, 0x50ull, 0x0ull);
    {   /* 00680401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680402u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00680402 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00680406u, 5u, 0xffd94935e8ull, 0x0ull);
    {   /* 00680406 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68040bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068040bu);
    s3_instruction(c, 0x0068040bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068040d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680410u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680410 MOV ESI,EAX */
    s3_instruction(c, 0x00680412u, 5u, 0x1a5de8ull, 0x0ull);
    {   /* 00680412 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680417u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680417u);
    s3_instruction(c, 0x00680417u, 6u, 0x94b089ull, 0x0ull);
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[6]));  /* 00680417 MOV dword ptr [EAX + 0x94],ESI */
    s3_instruction(c, 0x0068041du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068041d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680420u, 1u, 0x50ull, 0x0ull);
    {   /* 00680420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680421u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680421 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680425u, 5u, 0xffd824f3e8ull, 0x0ull);
    {   /* 00680425 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68042au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068042au);
    s3_instruction(c, 0x0068042au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068042a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068042cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068042c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068042du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680435; }  /* 0068042d JGE 0x680435 */
    s3_instruction(c, 0x0068042fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068042f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680430u, 5u, 0x3df9afe8ull, 0x0ull);
    {   /* 00680430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680435u);
L_00680435: ;
    s3_instruction(c, 0x00680435u, 1u, 0x53ull, 0x0ull);
    {   /* 00680435 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680436u, 1u, 0x51ull, 0x0ull);
    {   /* 00680436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680437u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680437 MOV EAX,ESP */
    s3_instruction(c, 0x00680439u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680439 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068043cu, 5u, 0x7f768ull, 0x0ull);
    {   /* 0068043c PUSH 0x7f7 */
        uint32_t v_ = 0x7f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680441u, 1u, 0x50ull, 0x0ull);
    {   /* 00680441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680442u, 5u, 0x11e3bee8ull, 0x0ull);
    {   /* 00680442 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680447u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680447u);
    s3_instruction(c, 0x00680447u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680447 MOV ECX,EAX */
    s3_instruction(c, 0x00680449u, 5u, 0xffd85e44e8ull, 0x0ull);
    {   /* 00680449 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68044eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068044eu);
    s3_instruction(c, 0x0068044eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068044e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680451u, 1u, 0x50ull, 0x0ull);
    {   /* 00680451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680452u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680452 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680455u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680455 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680459u, 5u, 0xffd821dde8ull, 0x0ull);
    {   /* 00680459 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68045eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068045eu);
    s3_instruction(c, 0x0068045eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068045e MOV ECX,EAX */
    s3_instruction(c, 0x00680460u, 5u, 0xffd834d0e8ull, 0x0ull);
    {   /* 00680460 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680465u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680465u);
    s3_instruction(c, 0x00680465u, 1u, 0x50ull, 0x0ull);
    {   /* 00680465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680466u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00680466 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0068046au, 5u, 0xffd948d1e8ull, 0x0ull);
    {   /* 0068046a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68046fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068046fu);
    s3_instruction(c, 0x0068046fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068046f MOV ESI,EAX */
    s3_instruction(c, 0x00680471u, 1u, 0x59ull, 0x0ull);
    {   /* 00680471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680472u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680472 NEG ESI */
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
    s3_instruction(c, 0x00680474u, 1u, 0x59ull, 0x0ull);
    {   /* 00680474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680475u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680475 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680477u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680477 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068047au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068047a NEG ESI */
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
    s3_instruction(c, 0x0068047cu, 5u, 0x19f3e8ull, 0x0ull);
    {   /* 0068047c CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680481u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680481u);
    s3_instruction(c, 0x00680481u, 6u, 0x98b089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 00680481 MOV dword ptr [EAX + 0x98],ESI */
    s3_instruction(c, 0x00680487u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680487 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068048au, 1u, 0x50ull, 0x0ull);
    {   /* 0068048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068048bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068048b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068048fu, 5u, 0xffd82489e8ull, 0x0ull);
    {   /* 0068048f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680494u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680494u);
    s3_instruction(c, 0x00680494u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680494 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680496u, 1u, 0x59ull, 0x0ull);
    {   /* 00680496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680497u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068049f; }  /* 00680497 JGE 0x68049f */
    s3_instruction(c, 0x00680499u, 1u, 0x50ull, 0x0ull);
    {   /* 00680499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068049au, 5u, 0x3df945e8ull, 0x0ull);
    {   /* 0068049a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68049fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068049fu);
L_0068049f: ;
    s3_instruction(c, 0x0068049fu, 1u, 0x53ull, 0x0ull);
    {   /* 0068049f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a0u, 1u, 0x51ull, 0x0ull);
    {   /* 006804a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006804a1 MOV EAX,ESP */
    s3_instruction(c, 0x006804a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006804a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006804a6u, 5u, 0xb0568ull, 0x0ull);
    {   /* 006804a6 PUSH 0xb05 */
        uint32_t v_ = 0xb05u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804abu, 1u, 0x50ull, 0x0ull);
    {   /* 006804ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804acu, 5u, 0x11e354e8ull, 0x0ull);
    {   /* 006804ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006804b1u);
    s3_instruction(c, 0x006804b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804b1 MOV ECX,EAX */
    s3_instruction(c, 0x006804b3u, 5u, 0xffd85ddae8ull, 0x0ull);
    {   /* 006804b3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006804b8u);
    s3_instruction(c, 0x006804b8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804b8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006804bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006804bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006804bfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804bf MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804c3u, 5u, 0xffd82173e8ull, 0x0ull);
    {   /* 006804c3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6804c8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006804c8u);
    s3_instruction(c, 0x006804c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804c8 MOV ECX,EAX */
    s3_instruction(c, 0x006804cau, 5u, 0xffd83466e8ull, 0x0ull);
    {   /* 006804ca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804cfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006804cfu);
    s3_instruction(c, 0x006804cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006804cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804d0u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006804d0 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006804d4u, 5u, 0xffd94867e8ull, 0x0ull);
    {   /* 006804d4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804d9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006804d9u);
    s3_instruction(c, 0x006804d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006804d9 MOV ESI,EAX */
    s3_instruction(c, 0x006804dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006804db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804dc NEG ESI */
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
    s3_instruction(c, 0x006804deu, 1u, 0x59ull, 0x0ull);
    {   /* 006804de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dfu, 2u, 0xf61bull, 0x0ull);
    {   /* 006804df SBB ESI,ESI */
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
    s3_instruction(c, 0x006804e1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006804e1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006804e4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804e4 NEG ESI */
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
    s3_instruction(c, 0x006804e6u, 5u, 0x1989e8ull, 0x0ull);
    {   /* 006804e6 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804ebu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006804ebu);
    s3_instruction(c, 0x006804ebu, 6u, 0xa0b089ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[6]));  /* 006804eb MOV dword ptr [EAX + 0xa0],ESI */
    s3_instruction(c, 0x006804f1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804f1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006804f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804f5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804f5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804f9u, 5u, 0xffd8241fe8ull, 0x0ull);
    {   /* 006804f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6804feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006804feu);
    s3_instruction(c, 0x006804feu, 2u, 0xc33bull, 0x0ull);
    {   /* 006804fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00680500u, 1u, 0x59ull, 0x0ull);
    {   /* 00680500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680501u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680509; }  /* 00680501 JGE 0x680509 */
    s3_instruction(c, 0x00680503u, 1u, 0x50ull, 0x0ull);
    {   /* 00680503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680504u, 5u, 0x3df8dbe8ull, 0x0ull);
    {   /* 00680504 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680509u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680509u);
L_00680509: ;
    s3_instruction(c, 0x00680509u, 1u, 0x53ull, 0x0ull);
    {   /* 00680509 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050au, 1u, 0x53ull, 0x0ull);
    {   /* 0068050a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068050b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068050c MOV EAX,ESP */
    s3_instruction(c, 0x0068050eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068050e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680511u, 5u, 0x66468ull, 0x0ull);
    {   /* 00680511 PUSH 0x664 */
        uint32_t v_ = 0x664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680516u, 1u, 0x50ull, 0x0ull);
    {   /* 00680516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680517u, 5u, 0x11e2e9e8ull, 0x0ull);
    {   /* 00680517 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68051cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068051cu);
    s3_instruction(c, 0x0068051cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068051c MOV ECX,EAX */
    s3_instruction(c, 0x0068051eu, 5u, 0xffd85d6fe8ull, 0x0ull);
    {   /* 0068051e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680523u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680523u);
    s3_instruction(c, 0x00680523u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680523 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00680529u, 1u, 0x50ull, 0x0ull);
    {   /* 00680529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068052au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068052a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068052du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068052d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680531u, 5u, 0xffd82105e8ull, 0x0ull);
    {   /* 00680531 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680536u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680536u);
    s3_instruction(c, 0x00680536u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680536 MOV ECX,EAX */
    s3_instruction(c, 0x00680538u, 5u, 0xffd833f8e8ull, 0x0ull);
    {   /* 00680538 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68053du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068053du);
    s3_instruction(c, 0x0068053du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068053d MOV ECX,EAX */
    s3_instruction(c, 0x0068053fu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0068053f MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00680543u, 5u, 0xffd82d6ae8ull, 0x0ull);
    {   /* 00680543 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680548u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680548u);
    s3_instruction(c, 0x00680548u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680548 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068054au, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 0068054a MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x0068054du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0068054d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00680550u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680573; }  /* 00680550 JE 0x680573 */
    s3_instruction(c, 0x00680552u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00680552 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00680555u, 1u, 0x50ull, 0x0ull);
    {   /* 00680555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680556u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680556 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680559u, 5u, 0xffd84d4fe8ull, 0x0ull);
    {   /* 00680559 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x68055eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0068055eu);
    s3_instruction(c, 0x0068055eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068055e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680560u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680573; }  /* 00680560 JGE 0x680573 */
    s3_instruction(c, 0x00680562u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680562 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00680567u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680567 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680569u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680578; }  /* 00680569 JE 0x680578 */
    s3_instruction(c, 0x0068056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068056cu, 5u, 0x3df873e8ull, 0x0ull);
    {   /* 0068056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680571u);
    s3_instruction(c, 0x00680571u, 2u, 0x5ebull, 0x0ull);
    goto L_00680578;  /* 00680571 JMP 0x680578 */
L_00680573: ;
    s3_instruction(c, 0x00680573u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680573 MOV ESI,0x80004002 */
L_00680578: ;
    s3_instruction(c, 0x00680578u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680578 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0068057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068057fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068057f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680583u, 5u, 0xffd82395e8ull, 0x0ull);
    {   /* 00680583 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680588u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680588u);
    s3_instruction(c, 0x00680588u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680588 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068058au, 1u, 0x59ull, 0x0ull);
    {   /* 0068058a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068058bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680593; }  /* 0068058b JGE 0x680593 */
    s3_instruction(c, 0x0068058du, 1u, 0x50ull, 0x0ull);
    {   /* 0068058d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068058eu, 5u, 0x3df851e8ull, 0x0ull);
    {   /* 0068058e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680593u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680593u);
L_00680593: ;
    s3_instruction(c, 0x00680593u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680593 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680596u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00680596 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00680599u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680599 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068059bu, 6u, 0x17a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068071b; }  /* 0068059b JNE 0x68071b */
    s3_instruction(c, 0x006805a1u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a3u, 1u, 0x51ull, 0x0ull);
    {   /* 006805a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006805a4 MOV EAX,ESP */
    s3_instruction(c, 0x006805a6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006805a6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006805a9u, 5u, 0x160468ull, 0x0ull);
    {   /* 006805a9 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006805ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805afu, 5u, 0x11e251e8ull, 0x0ull);
    {   /* 006805af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006805b4u);
    s3_instruction(c, 0x006805b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805b4 MOV ECX,EAX */
    s3_instruction(c, 0x006805b6u, 5u, 0xffd85cd7e8ull, 0x0ull);
    {   /* 006805b6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805bbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006805bbu);
    s3_instruction(c, 0x006805bbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006805bb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006805beu, 1u, 0x50ull, 0x0ull);
    {   /* 006805be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006805bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006805c2u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006805c2 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006805c6u, 5u, 0xffd82070e8ull, 0x0ull);
    {   /* 006805c6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805cbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006805cbu);
    s3_instruction(c, 0x006805cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805cb MOV ECX,EAX */
    s3_instruction(c, 0x006805cdu, 5u, 0xffd83363e8ull, 0x0ull);
    {   /* 006805cd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805d2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006805d2u);
    s3_instruction(c, 0x006805d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805d2 MOV ECX,EAX */
    s3_instruction(c, 0x006805d4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006805d4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006805d8u, 5u, 0xffd82cd5e8ull, 0x0ull);
    {   /* 006805d8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805ddu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006805ddu);
    s3_instruction(c, 0x006805ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 006805dd CMP EAX,EBX */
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
    s3_instruction(c, 0x006805dfu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006805df MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006805e2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006805e2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006805e5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805e5 JE 0x680601 */
    s3_instruction(c, 0x006805e7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006805e7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006805eau, 1u, 0x50ull, 0x0ull);
    {   /* 006805ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006805eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006805eeu, 5u, 0xffd9de98e8ull, 0x0ull);
    {   /* 006805ee CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805f3u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x006805f3u);
    s3_instruction(c, 0x006805f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006805f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006805f5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680601; }  /* 006805f5 JGE 0x680601 */
    s3_instruction(c, 0x006805f7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006805f7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006805f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805f9 JE 0x680601 */
    s3_instruction(c, 0x006805fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006805fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805fcu, 5u, 0x3df7e3e8ull, 0x0ull);
    {   /* 006805fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680601u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680601u);
L_00680601: ;
    s3_instruction(c, 0x00680601u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680601 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680604u, 1u, 0x50ull, 0x0ull);
    {   /* 00680604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680605u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00680605 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00680609u, 5u, 0xffd8230fe8ull, 0x0ull);
    {   /* 00680609 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68060eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068060eu);
    s3_instruction(c, 0x0068060eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068060e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680610u, 1u, 0x59ull, 0x0ull);
    {   /* 00680610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680611u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680619; }  /* 00680611 JGE 0x680619 */
    s3_instruction(c, 0x00680613u, 1u, 0x50ull, 0x0ull);
    {   /* 00680613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680614u, 5u, 0x3df7cbe8ull, 0x0ull);
    {   /* 00680614 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680619u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680619u);
L_00680619: ;
    s3_instruction(c, 0x00680619u, 1u, 0x53ull, 0x0ull);
    {   /* 00680619 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061au, 1u, 0x53ull, 0x0ull);
    {   /* 0068061a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068061b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068061c MOV EAX,ESP */
    s3_instruction(c, 0x0068061eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068061e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680621u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680621 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680626u, 1u, 0x50ull, 0x0ull);
    {   /* 00680626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680627u, 5u, 0x11e1d9e8ull, 0x0ull);
    {   /* 00680627 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68062cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068062cu);
    s3_instruction(c, 0x0068062cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068062c MOV ECX,EAX */
    s3_instruction(c, 0x0068062eu, 5u, 0xffd85c5fe8ull, 0x0ull);
    {   /* 0068062e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680633u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680633u);
    s3_instruction(c, 0x00680633u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680633 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680636u, 1u, 0x50ull, 0x0ull);
    {   /* 00680636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680637u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680637 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068063au, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0068063a MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0068063eu, 5u, 0xffd81ff8e8ull, 0x0ull);
    {   /* 0068063e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680643u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680643u);
    s3_instruction(c, 0x00680643u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680643 MOV ECX,EAX */
    s3_instruction(c, 0x00680645u, 5u, 0xffd832ebe8ull, 0x0ull);
    {   /* 00680645 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68064au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068064au);
    s3_instruction(c, 0x0068064au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068064a MOV ECX,EAX */
    s3_instruction(c, 0x0068064cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0068064c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00680650u, 5u, 0xffd82c5de8ull, 0x0ull);
    {   /* 00680650 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680655u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680655u);
    s3_instruction(c, 0x00680655u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680655 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680657u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680657 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0068065au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068065a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0068065du, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 0068065d JE 0x680679 */
    s3_instruction(c, 0x0068065fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0068065f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680662u, 1u, 0x50ull, 0x0ull);
    {   /* 00680662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680663u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680663 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680666u, 5u, 0xffd9de20e8ull, 0x0ull);
    {   /* 00680666 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68066bu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068066bu);
    s3_instruction(c, 0x0068066bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068066b CMP EAX,EBX */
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
    s3_instruction(c, 0x0068066du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680679; }  /* 0068066d JGE 0x680679 */
    s3_instruction(c, 0x0068066fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0068066f CMP EAX,ESI */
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
    s3_instruction(c, 0x00680671u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 00680671 JE 0x680679 */
    s3_instruction(c, 0x00680673u, 1u, 0x50ull, 0x0ull);
    {   /* 00680673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680674u, 5u, 0x3df76be8ull, 0x0ull);
    {   /* 00680674 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680679u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680679u);
L_00680679: ;
    s3_instruction(c, 0x00680679u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680679 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068067cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068067c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068067du, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0068067d MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00680681u, 5u, 0xffd82297e8ull, 0x0ull);
    {   /* 00680681 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680686u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680686u);
    s3_instruction(c, 0x00680686u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680686 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680688u, 1u, 0x59ull, 0x0ull);
    {   /* 00680688 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680689u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680691; }  /* 00680689 JGE 0x680691 */
    s3_instruction(c, 0x0068068bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068068b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068068cu, 5u, 0x3df753e8ull, 0x0ull);
    {   /* 0068068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680691u);
L_00680691: ;
    s3_instruction(c, 0x00680691u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680691 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680694u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680694 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680699u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 00680699 JNE 0x6806ac */
    s3_instruction(c, 0x0068069bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068069b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068069cu, 5u, 0x3df743e8ull, 0x0ull);
    {   /* 0068069c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806a1u);
    s3_instruction(c, 0x006806a1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 006806a1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x006806a4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 006806a4 JNE 0x6806ac */
    s3_instruction(c, 0x006806a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006806a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806a7u, 5u, 0x3df738e8ull, 0x0ull);
    {   /* 006806a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806acu);
L_006806ac: ;
    s3_instruction(c, 0x006806acu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006806ac CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006806afu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006806af MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806b2u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006806b2 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006806b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806bd; }  /* 006806b5 JNE 0x6806bd */
    s3_instruction(c, 0x006806b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806b8u, 5u, 0x3df727e8ull, 0x0ull);
    {   /* 006806b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806bdu);
L_006806bd: ;
    s3_instruction(c, 0x006806bdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006806bd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006806c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006806c2u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006806c2 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006806c5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806cd; }  /* 006806c5 JNE 0x6806cd */
    s3_instruction(c, 0x006806c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806c8u, 5u, 0x3df717e8ull, 0x0ull);
    {   /* 006806c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806cdu);
L_006806cd: ;
    s3_instruction(c, 0x006806cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006806cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806d0u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 006806d0 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806d3u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006806d3 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006806d6u, 5u, 0xffd83603e8ull, 0x0ull);
    {   /* 006806d6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806dbu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806dbu);
    s3_instruction(c, 0x006806dbu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 006806db MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006806deu, 1u, 0x50ull, 0x0ull);
    {   /* 006806de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806dfu, 5u, 0xffd835d3e8ull, 0x0ull);
    {   /* 006806df CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806e4u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806e4u);
    s3_instruction(c, 0x006806e4u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 006806e4 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006806e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006806e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806e8u, 5u, 0xffd835f1e8ull, 0x0ull);
    {   /* 006806e8 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806edu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806edu);
    s3_instruction(c, 0x006806edu, 1u, 0x50ull, 0x0ull);
    {   /* 006806ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006806ee MOV ECX,EDI */
    s3_instruction(c, 0x006806f0u, 5u, 0xffd835c2e8ull, 0x0ull);
    {   /* 006806f0 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806f5u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806f5u);
    s3_instruction(c, 0x006806f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006806f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806f6u, 3u, 0x28c683ull, 0x0ull);
    {   /* 006806f6 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x006806f9u, 1u, 0x56ull, 0x0ull);
    {   /* 006806f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806fau, 5u, 0xffd8f66fe8ull, 0x0ull);
    {   /* 006806fa CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6806ffu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x006806ffu);
    s3_instruction(c, 0x006806ffu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006806ff ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680702u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680702 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680705u, 5u, 0xffd94f94e8ull, 0x0ull);
    {   /* 00680705 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x68070au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0068070au);
    s3_instruction(c, 0x0068070au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0068070a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068070du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068070d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680711u, 5u, 0xffd94f88e8ull, 0x0ull);
    {   /* 00680711 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x680716u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00680716u);
    s3_instruction(c, 0x00680716u, 5u, 0x456e9ull, 0x0ull);
    goto L_00680b71;  /* 00680716 JMP 0x680b71 */
L_0068071b: ;
    s3_instruction(c, 0x0068071bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0068071b CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068071eu, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 0068071e JE 0x680896 */
    s3_instruction(c, 0x00680724u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00680724 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680727u, 6u, 0x169840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 00680727 JE 0x680896 */
    s3_instruction(c, 0x0068072du, 1u, 0x53ull, 0x0ull);
    {   /* 0068072d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068072e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0068072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680730 MOV EAX,ESP */
    s3_instruction(c, 0x00680732u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680732 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680735u, 5u, 0x66a68ull, 0x0ull);
    {   /* 00680735 PUSH 0x66a */
        uint32_t v_ = 0x66au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073au, 1u, 0x50ull, 0x0ull);
    {   /* 0068073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073bu, 5u, 0x11e0c5e8ull, 0x0ull);
    {   /* 0068073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680740u);
    s3_instruction(c, 0x00680740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680740 MOV ECX,EAX */
    s3_instruction(c, 0x00680742u, 5u, 0xffd85b4be8ull, 0x0ull);
    {   /* 00680742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680747u);
    s3_instruction(c, 0x00680747u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680747 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068074au, 1u, 0x50ull, 0x0ull);
    {   /* 0068074a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0068074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068074eu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068074e MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680752u, 5u, 0xffd81ee4e8ull, 0x0ull);
    {   /* 00680752 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680757u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680757u);
    s3_instruction(c, 0x00680757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680757 MOV ECX,EAX */
    s3_instruction(c, 0x00680759u, 5u, 0xffd831d7e8ull, 0x0ull);
    {   /* 00680759 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68075eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068075eu);
    s3_instruction(c, 0x0068075eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068075e MOV ECX,EAX */
    s3_instruction(c, 0x00680760u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00680760 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00680764u, 5u, 0xffd82b49e8ull, 0x0ull);
    {   /* 00680764 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680769u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680769u);
    s3_instruction(c, 0x00680769u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680769 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068076bu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0068076b MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0068076eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068076e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00680771u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680771 JE 0x68078d */
    s3_instruction(c, 0x00680773u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680773 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680776u, 1u, 0x50ull, 0x0ull);
    {   /* 00680776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680777u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680777 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068077au, 5u, 0xffd9dd0ce8ull, 0x0ull);
    {   /* 0068077a CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68077fu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068077fu);
    s3_instruction(c, 0x0068077fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068077f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680781u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068078d; }  /* 00680781 JGE 0x68078d */
    s3_instruction(c, 0x00680783u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680783 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680785 JE 0x68078d */
    s3_instruction(c, 0x00680787u, 1u, 0x50ull, 0x0ull);
    {   /* 00680787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680788u, 5u, 0x3df657e8ull, 0x0ull);
    {   /* 00680788 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68078du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068078du);
L_0068078d: ;
    s3_instruction(c, 0x0068078du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0068078d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680790u, 1u, 0x50ull, 0x0ull);
    {   /* 00680790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680791u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680791 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680795u, 5u, 0xffd82183e8ull, 0x0ull);
    {   /* 00680795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068079au);
    s3_instruction(c, 0x0068079au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068079a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006807a5; }  /* 0068079d JGE 0x6807a5 */
    s3_instruction(c, 0x0068079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807a0u, 5u, 0x3df63fe8ull, 0x0ull);
    {   /* 006807a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807a5u);
L_006807a5: ;
    s3_instruction(c, 0x006807a5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006807a5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807aau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006807aa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807adu, 5u, 0xffd827d3e8ull, 0x0ull);
    {   /* 006807ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006807b2u);
    s3_instruction(c, 0x006807b2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006807b2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006807b5u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 006807b5 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x006807b8u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006807b8 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006807bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006807beu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807be CMP EAX,EBX */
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
    s3_instruction(c, 0x006807c0u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006807c0 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006807c4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006807d3; }  /* 006807c4 JNE 0x6807d3 */
    s3_instruction(c, 0x006807c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006807c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807cbu, 5u, 0x3df614e8ull, 0x0ull);
    {   /* 006807cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807d0u);
    s3_instruction(c, 0x006807d0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807d0 MOV EAX,dword ptr [EBP + -0x10] */
L_006807d3: ;
    s3_instruction(c, 0x006807d3u, 3u, 0xac558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffacu));  /* 006807d3 MOV EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006807d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006807d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006807d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006807d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006807dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006807db MOV EDI,ESP */
    s3_instruction(c, 0x006807ddu, 1u, 0x53ull, 0x0ull);
    {   /* 006807dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807deu, 1u, 0x53ull, 0x0ull);
    {   /* 006807de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807dfu, 1u, 0x53ull, 0x0ull);
    {   /* 006807df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006807e1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807e4 MOVSD */
    s3_instruction(c, 0x006807e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e6u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e7u, 3u, 0x2cc283ull, 0x0ull);
    {   /* 006807e7 ADD EDX,0x2c */
        uint32_t a_ = c->r[2], b_ = 0x2cu;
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
    s3_instruction(c, 0x006807eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ea MOVSD */
    s3_instruction(c, 0x006807ebu, 1u, 0x52ull, 0x0ull);
    {   /* 006807eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807ecu, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 006807ec MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006807efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ef MOVSD */
    s3_instruction(c, 0x006807f0u, 3u, 0x28c283ull, 0x0ull);
    {   /* 006807f0 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x006807f3u, 1u, 0x52ull, 0x0ull);
    {   /* 006807f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006807f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006807f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006807f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807f8 MOVSD */
    s3_instruction(c, 0x006807f9u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 006807f9 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6807ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006807ffu);
    s3_instruction(c, 0x006807ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00680801u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680811; }  /* 00680801 JGE 0x680811 */
    s3_instruction(c, 0x00680803u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00680803 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680808u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00680808 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080cu, 5u, 0x3df5e1e8ull, 0x0ull);
    {   /* 0068080c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680811u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00680811u);
L_00680811: ;
    s3_instruction(c, 0x00680811u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680811 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680814u, 1u, 0x50ull, 0x0ull);
    {   /* 00680814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680815u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680815 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680819u, 5u, 0xffd820ffe8ull, 0x0ull);
    {   /* 00680819 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68081eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068081eu);
    s3_instruction(c, 0x0068081eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068081e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680820u, 1u, 0x59ull, 0x0ull);
    {   /* 00680820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680821u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680829; }  /* 00680821 JGE 0x680829 */
    s3_instruction(c, 0x00680823u, 1u, 0x50ull, 0x0ull);
    {   /* 00680823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680824u, 5u, 0x3df5bbe8ull, 0x0ull);
    {   /* 00680824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680829u);
L_00680829: ;
    s3_instruction(c, 0x00680829u, 1u, 0x53ull, 0x0ull);
    {   /* 00680829 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082au, 1u, 0x51ull, 0x0ull);
    {   /* 0068082a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068082b MOV EAX,ESP */
    s3_instruction(c, 0x0068082du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068082d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680830u, 5u, 0x66b68ull, 0x0ull);
    {   /* 00680830 PUSH 0x66b */
        uint32_t v_ = 0x66bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680835u, 1u, 0x50ull, 0x0ull);
    {   /* 00680835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680836u, 5u, 0x11dfcae8ull, 0x0ull);
    {   /* 00680836 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68083bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068083bu);
    s3_instruction(c, 0x0068083bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068083b MOV ECX,EAX */
    s3_instruction(c, 0x0068083du, 5u, 0xffd85a50e8ull, 0x0ull);
    {   /* 0068083d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680842u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680842u);
    s3_instruction(c, 0x00680842u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680842 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680845u, 1u, 0x50ull, 0x0ull);
    {   /* 00680845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680846u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680846 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680849u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680849 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068084du, 5u, 0xffd81de9e8ull, 0x0ull);
    {   /* 0068084d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680852u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680852u);
    s3_instruction(c, 0x00680852u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680852 MOV ECX,EAX */
    s3_instruction(c, 0x00680854u, 5u, 0xffd830dce8ull, 0x0ull);
    {   /* 00680854 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680859u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680859u);
    s3_instruction(c, 0x00680859u, 1u, 0x50ull, 0x0ull);
    {   /* 00680859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068085au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0068085a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0068085eu, 5u, 0xffd944dde8ull, 0x0ull);
    {   /* 0068085e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680863u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680863u);
    s3_instruction(c, 0x00680863u, 1u, 0x59ull, 0x0ull);
    {   /* 00680863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680864u, 1u, 0x59ull, 0x0ull);
    {   /* 00680864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680865u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680865 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680868u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680868 MOV ESI,EAX */
    s3_instruction(c, 0x0068086au, 5u, 0x1605e8ull, 0x0ull);
    {   /* 0068086a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68086fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068086fu);
    s3_instruction(c, 0x0068086fu, 3u, 0x307089ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[6]));  /* 0068086f MOV dword ptr [EAX + 0x30],ESI */
    s3_instruction(c, 0x00680872u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680872 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680875u, 1u, 0x50ull, 0x0ull);
    {   /* 00680875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680876u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680876 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068087au, 5u, 0xffd8209ee8ull, 0x0ull);
    {   /* 0068087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068087fu);
    s3_instruction(c, 0x0068087fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068087f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680881u, 1u, 0x59ull, 0x0ull);
    {   /* 00680881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068088a; }  /* 00680882 JGE 0x68088a */
    s3_instruction(c, 0x00680884u, 1u, 0x50ull, 0x0ull);
    {   /* 00680884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680885u, 5u, 0x3df55ae8ull, 0x0ull);
    {   /* 00680885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068088au);
L_0068088a: ;
    s3_instruction(c, 0x0068088au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068088a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068088du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068088d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680891u, 5u, 0x2d1e9ull, 0x0ull);
    goto L_00680b67;  /* 00680891 JMP 0x680b67 */
L_00680896: ;
    s3_instruction(c, 0x00680896u, 1u, 0x53ull, 0x0ull);
    {   /* 00680896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680897u, 1u, 0x51ull, 0x0ull);
    {   /* 00680897 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680898u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680898 MOV EAX,ESP */
    s3_instruction(c, 0x0068089au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068089a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068089du, 5u, 0x161568ull, 0x0ull);
    {   /* 0068089d PUSH 0x1615 */
        uint32_t v_ = 0x1615u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a3u, 5u, 0x11df5de8ull, 0x0ull);
    {   /* 006808a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006808a8u);
    s3_instruction(c, 0x006808a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808a8 MOV ECX,EAX */
    s3_instruction(c, 0x006808aau, 5u, 0xffd859e3e8ull, 0x0ull);
    {   /* 006808aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006808afu);
    s3_instruction(c, 0x006808afu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808af LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808b3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006808b3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006808b6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808b6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808bau, 5u, 0xffd81d7ce8ull, 0x0ull);
    {   /* 006808ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6808bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006808bfu);
    s3_instruction(c, 0x006808bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808bf MOV ECX,EAX */
    s3_instruction(c, 0x006808c1u, 5u, 0xffd8306fe8ull, 0x0ull);
    {   /* 006808c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006808c6u);
    s3_instruction(c, 0x006808c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006808c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808c7u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 006808c7 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006808cbu, 5u, 0xffd94470e8ull, 0x0ull);
    {   /* 006808cb CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808d0u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006808d0u);
    s3_instruction(c, 0x006808d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006808d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006808d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006808d5 MOV EDI,EAX */
    s3_instruction(c, 0x006808d7u, 5u, 0x1598e8ull, 0x0ull);
    {   /* 006808d7 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808dcu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006808dcu);
    s3_instruction(c, 0x006808dcu, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 006808dc MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x006808dfu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808df LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808e3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808e3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808e7u, 5u, 0xffd82031e8ull, 0x0ull);
    {   /* 006808e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6808ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006808ecu);
    s3_instruction(c, 0x006808ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 006808ec CMP EAX,EBX */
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
    s3_instruction(c, 0x006808eeu, 1u, 0x59ull, 0x0ull);
    {   /* 006808ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006808f7; }  /* 006808ef JGE 0x6808f7 */
    s3_instruction(c, 0x006808f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006808f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f2u, 5u, 0x3df4ede8ull, 0x0ull);
    {   /* 006808f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006808f7u);
L_006808f7: ;
    s3_instruction(c, 0x006808f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006808f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f8u, 1u, 0x51ull, 0x0ull);
    {   /* 006808f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006808f9 MOV EAX,ESP */
    s3_instruction(c, 0x006808fbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006808fb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006808feu, 5u, 0xb3568ull, 0x0ull);
    {   /* 006808fe PUSH 0xb35 */
        uint32_t v_ = 0xb35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680903u, 1u, 0x50ull, 0x0ull);
    {   /* 00680903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680904u, 5u, 0x11defce8ull, 0x0ull);
    {   /* 00680904 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680909u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680909u);
    s3_instruction(c, 0x00680909u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680909 MOV ECX,EAX */
    s3_instruction(c, 0x0068090bu, 5u, 0xffd85982e8ull, 0x0ull);
    {   /* 0068090b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680910u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680910u);
    s3_instruction(c, 0x00680910u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680910 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680913u, 1u, 0x50ull, 0x0ull);
    {   /* 00680913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680914u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680914 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680917u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680917 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068091bu, 5u, 0xffd81d1be8ull, 0x0ull);
    {   /* 0068091b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680920u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680920u);
    s3_instruction(c, 0x00680920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680920 MOV ECX,EAX */
    s3_instruction(c, 0x00680922u, 5u, 0xffd8300ee8ull, 0x0ull);
    {   /* 00680922 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680927u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680927u);
    s3_instruction(c, 0x00680927u, 1u, 0x50ull, 0x0ull);
    {   /* 00680927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680928u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00680928 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0068092cu, 5u, 0xffd9440fe8ull, 0x0ull);
    {   /* 0068092c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680931u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680931u);
    s3_instruction(c, 0x00680931u, 3u, 0x20f883ull, 0x0ull);
    {   /* 00680931 CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680934u, 1u, 0x59ull, 0x0ull);
    {   /* 00680934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680935u, 1u, 0x59ull, 0x0ull);
    {   /* 00680935 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680936u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0068093b; }  /* 00680936 JL 0x68093b */
    s3_instruction(c, 0x00680938u, 2u, 0x206aull, 0x0ull);
    {   /* 00680938 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068093au, 1u, 0x58ull, 0x0ull);
    {   /* 0068093a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0068093b: ;
    s3_instruction(c, 0x0068093bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0068093b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068093eu, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 0068093e MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x00680941u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680941 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680944u, 1u, 0x50ull, 0x0ull);
    {   /* 00680944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680945u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680945 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680949u, 5u, 0xffd81fcfe8ull, 0x0ull);
    {   /* 00680949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68094eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068094eu);
    s3_instruction(c, 0x0068094eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068094e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680950u, 1u, 0x59ull, 0x0ull);
    {   /* 00680950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680959; }  /* 00680951 JGE 0x680959 */
    s3_instruction(c, 0x00680953u, 1u, 0x50ull, 0x0ull);
    {   /* 00680953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680954u, 5u, 0x3df48be8ull, 0x0ull);
    {   /* 00680954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680959u);
L_00680959: ;
    s3_instruction(c, 0x00680959u, 1u, 0x53ull, 0x0ull);
    {   /* 00680959 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095au, 1u, 0x51ull, 0x0ull);
    {   /* 0068095a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068095b MOV EAX,ESP */
    s3_instruction(c, 0x0068095du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068095d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680960u, 5u, 0x66668ull, 0x0ull);
    {   /* 00680960 PUSH 0x666 */
        uint32_t v_ = 0x666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680965u, 1u, 0x50ull, 0x0ull);
    {   /* 00680965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680966u, 5u, 0x11de9ae8ull, 0x0ull);
    {   /* 00680966 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68096bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068096bu);
    s3_instruction(c, 0x0068096bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068096b MOV ECX,EAX */
    s3_instruction(c, 0x0068096du, 5u, 0xffd85920e8ull, 0x0ull);
    {   /* 0068096d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680972u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680972u);
    s3_instruction(c, 0x00680972u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680972 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680975u, 1u, 0x50ull, 0x0ull);
    {   /* 00680975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680976u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680976 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680979u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680979 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068097du, 5u, 0xffd81cb9e8ull, 0x0ull);
    {   /* 0068097d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680982u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680982u);
    s3_instruction(c, 0x00680982u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680982 MOV ECX,EAX */
    s3_instruction(c, 0x00680984u, 5u, 0xffd82face8ull, 0x0ull);
    {   /* 00680984 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680989u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680989u);
    s3_instruction(c, 0x00680989u, 1u, 0x50ull, 0x0ull);
    {   /* 00680989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068098au, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0068098a MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0068098eu, 5u, 0xffd943ade8ull, 0x0ull);
    {   /* 0068098e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680993u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680993u);
    s3_instruction(c, 0x00680993u, 1u, 0x59ull, 0x0ull);
    {   /* 00680993 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680994u, 1u, 0x59ull, 0x0ull);
    {   /* 00680994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680995u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680995 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680998u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680998 MOV EDI,EAX */
    s3_instruction(c, 0x0068099au, 5u, 0x14d5e8ull, 0x0ull);
    {   /* 0068099a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68099fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068099fu);
    s3_instruction(c, 0x0068099fu, 3u, 0x307889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[7]));  /* 0068099f MOV dword ptr [EAX + 0x30],EDI */
    s3_instruction(c, 0x006809a2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809a2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006809a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809a6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809a6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809aau, 5u, 0xffd81f6ee8ull, 0x0ull);
    {   /* 006809aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6809afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006809afu);
    s3_instruction(c, 0x006809afu, 2u, 0xc33bull, 0x0ull);
    {   /* 006809af CMP EAX,EBX */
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
    s3_instruction(c, 0x006809b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006809b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006809b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006809ba; }  /* 006809b2 JGE 0x6809ba */
    s3_instruction(c, 0x006809b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006809b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809b5u, 5u, 0x3df42ae8ull, 0x0ull);
    {   /* 006809b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006809bau);
L_006809ba: ;
    s3_instruction(c, 0x006809bau, 1u, 0x53ull, 0x0ull);
    {   /* 006809ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006809bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bcu, 1u, 0x51ull, 0x0ull);
    {   /* 006809bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006809bd MOV EAX,ESP */
    s3_instruction(c, 0x006809bfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006809bf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006809c2u, 5u, 0x160468ull, 0x0ull);
    {   /* 006809c2 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c8u, 5u, 0x11de38e8ull, 0x0ull);
    {   /* 006809c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006809cdu);
    s3_instruction(c, 0x006809cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809cd MOV ECX,EAX */
    s3_instruction(c, 0x006809cfu, 5u, 0xffd858bee8ull, 0x0ull);
    {   /* 006809cf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809d4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006809d4u);
    s3_instruction(c, 0x006809d4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809d4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006809d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006809dbu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809db MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809dfu, 5u, 0xffd81c57e8ull, 0x0ull);
    {   /* 006809df CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6809e4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006809e4u);
    s3_instruction(c, 0x006809e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809e4 MOV ECX,EAX */
    s3_instruction(c, 0x006809e6u, 5u, 0xffd82f4ae8ull, 0x0ull);
    {   /* 006809e6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809ebu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006809ebu);
    s3_instruction(c, 0x006809ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809eb MOV ECX,EAX */
    s3_instruction(c, 0x006809edu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006809ed MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006809f1u, 5u, 0xffd828bce8ull, 0x0ull);
    {   /* 006809f1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809f6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006809f6u);
    s3_instruction(c, 0x006809f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006809f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006809f8u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006809f8 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006809fbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006809fb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006809feu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 006809fe JE 0x680a1a */
    s3_instruction(c, 0x00680a00u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680a00 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680a04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680a07u, 5u, 0xffd9da7fe8ull, 0x0ull);
    {   /* 00680a07 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a0cu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a0cu);
    s3_instruction(c, 0x00680a0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a0c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a0eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a1a; }  /* 00680a0e JGE 0x680a1a */
    s3_instruction(c, 0x00680a10u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a10 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 00680a12 JE 0x680a1a */
    s3_instruction(c, 0x00680a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a15u, 5u, 0x3df3cae8ull, 0x0ull);
    {   /* 00680a15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a1au);
L_00680a1a: ;
    s3_instruction(c, 0x00680a1au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680a1a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00680a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a1eu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a1e MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a22u, 5u, 0xffd81ef6e8ull, 0x0ull);
    {   /* 00680a22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a27u);
    s3_instruction(c, 0x00680a27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a29u, 1u, 0x59ull, 0x0ull);
    {   /* 00680a29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680a2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a32; }  /* 00680a2a JGE 0x680a32 */
    s3_instruction(c, 0x00680a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a2du, 5u, 0x3df3b2e8ull, 0x0ull);
    {   /* 00680a2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a32u);
L_00680a32: ;
    s3_instruction(c, 0x00680a32u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a33u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a34u, 1u, 0x51ull, 0x0ull);
    {   /* 00680a34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a35u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680a35 MOV EAX,ESP */
    s3_instruction(c, 0x00680a37u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680a37 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680a3au, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680a3a PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a40u, 5u, 0x11ddc0e8ull, 0x0ull);
    {   /* 00680a40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680a45u);
    s3_instruction(c, 0x00680a45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a45 MOV ECX,EAX */
    s3_instruction(c, 0x00680a47u, 5u, 0xffd85846e8ull, 0x0ull);
    {   /* 00680a47 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a4cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680a4cu);
    s3_instruction(c, 0x00680a4cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a4c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680a50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680a53u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a53 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a57u, 5u, 0xffd81bdfe8ull, 0x0ull);
    {   /* 00680a57 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a5cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680a5cu);
    s3_instruction(c, 0x00680a5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a5c MOV ECX,EAX */
    s3_instruction(c, 0x00680a5eu, 5u, 0xffd82ed2e8ull, 0x0ull);
    {   /* 00680a5e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a63u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680a63u);
    s3_instruction(c, 0x00680a63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a63 MOV ECX,EAX */
    s3_instruction(c, 0x00680a65u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00680a65 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00680a69u, 5u, 0xffd82844e8ull, 0x0ull);
    {   /* 00680a69 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a6eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680a6eu);
    s3_instruction(c, 0x00680a6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a70u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680a70 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00680a73u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00680a73 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00680a76u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a76 JE 0x680a92 */
    s3_instruction(c, 0x00680a78u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00680a78 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a7cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00680a7c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680a7fu, 5u, 0xffd9da07e8ull, 0x0ull);
    {   /* 00680a7f CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a84u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a84u);
    s3_instruction(c, 0x00680a84u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a84 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a86u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a92; }  /* 00680a86 JGE 0x680a92 */
    s3_instruction(c, 0x00680a88u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a88 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a8a JE 0x680a92 */
    s3_instruction(c, 0x00680a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a8du, 5u, 0x3df352e8ull, 0x0ull);
    {   /* 00680a8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a92u);
L_00680a92: ;
    s3_instruction(c, 0x00680a92u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a92 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a96u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00680a96 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00680a9au, 5u, 0xffd81e7ee8ull, 0x0ull);
    {   /* 00680a9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a9fu);
    s3_instruction(c, 0x00680a9fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a9f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680aa1u, 1u, 0x59ull, 0x0ull);
    {   /* 00680aa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680aa2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680aaa; }  /* 00680aa2 JGE 0x680aaa */
    s3_instruction(c, 0x00680aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680aa5u, 5u, 0x3df33ae8ull, 0x0ull);
    {   /* 00680aa5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680aaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680aaau);
L_00680aaa: ;
    s3_instruction(c, 0x00680aaau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aaa CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680aadu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680aad MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680ab2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680ab2 JNE 0x680ac5 */
    s3_instruction(c, 0x00680ab4u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ab4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ab5u, 5u, 0x3df32ae8ull, 0x0ull);
    {   /* 00680ab5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680abau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680abau);
    s3_instruction(c, 0x00680abau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aba CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680abdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680abd JNE 0x680ac5 */
    s3_instruction(c, 0x00680abfu, 1u, 0x56ull, 0x0ull);
    {   /* 00680abf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ac0u, 5u, 0x3df31fe8ull, 0x0ull);
    {   /* 00680ac0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ac5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ac5u);
L_00680ac5: ;
    s3_instruction(c, 0x00680ac5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680ac5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680ac8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ac8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680acbu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00680acb MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00680aceu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ad6; }  /* 00680ace JNE 0x680ad6 */
    s3_instruction(c, 0x00680ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ad1u, 5u, 0x3df30ee8ull, 0x0ull);
    {   /* 00680ad1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ad6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ad6u);
L_00680ad6: ;
    s3_instruction(c, 0x00680ad6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ad6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ad9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ad9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680adbu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 00680adb MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x00680adeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ae6; }  /* 00680ade JNE 0x680ae6 */
    s3_instruction(c, 0x00680ae0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ae1u, 5u, 0x3df2fee8ull, 0x0ull);
    {   /* 00680ae1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ae6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ae6u);
L_00680ae6: ;
    s3_instruction(c, 0x00680ae6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ae6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ae9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ae9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680aecu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00680aec MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680aefu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00680aef MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00680af2u, 5u, 0xffd831e7e8ull, 0x0ull);
    {   /* 00680af2 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680af7u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680af7u);
    s3_instruction(c, 0x00680af7u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00680af7 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00680afau, 1u, 0x50ull, 0x0ull);
    {   /* 00680afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680afbu, 5u, 0xffd831b7e8ull, 0x0ull);
    {   /* 00680afb CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b00u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b00u);
    s3_instruction(c, 0x00680b00u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00680b00 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00680b03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b04u, 5u, 0xffd831d5e8ull, 0x0ull);
    {   /* 00680b04 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680b09u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680b09u);
    s3_instruction(c, 0x00680b09u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00680b09 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00680b0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b0du, 5u, 0xffd831a5e8ull, 0x0ull);
    {   /* 00680b0d CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b12u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b12u);
    s3_instruction(c, 0x00680b12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b13u, 3u, 0x38c783ull, 0x0ull);
    {   /* 00680b13 ADD EDI,0x38 */
        uint32_t a_ = c->r[7], b_ = 0x38u;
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
    s3_instruction(c, 0x00680b16u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b17u, 5u, 0xffd8f252e8ull, 0x0ull);
    {   /* 00680b17 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x680b1cu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00680b1cu);
    s3_instruction(c, 0x00680b1cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00680b1c ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680b1fu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680b1f CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680b22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b2a; }  /* 00680b22 JNE 0x680b2a */
    s3_instruction(c, 0x00680b24u, 1u, 0x56ull, 0x0ull);
    {   /* 00680b24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b25u, 5u, 0x3df2bae8ull, 0x0ull);
    {   /* 00680b25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b2au);
L_00680b2a: ;
    s3_instruction(c, 0x00680b2au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680b2a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680b2du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b35; }  /* 00680b2d JNE 0x680b35 */
    s3_instruction(c, 0x00680b2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00680b2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b30u, 5u, 0x3df2afe8ull, 0x0ull);
    {   /* 00680b30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b35u);
L_00680b35: ;
    s3_instruction(c, 0x00680b35u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b35 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b38u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00680b38 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680b3bu, 5u, 0xffd83177e8ull, 0x0ull);
    {   /* 00680b3b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b40u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b40u);
    s3_instruction(c, 0x00680b40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b43u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b43 MOV EDI,EAX */
    s3_instruction(c, 0x00680b45u, 5u, 0xffd8316de8ull, 0x0ull);
    {   /* 00680b45 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b4au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b4au);
    s3_instruction(c, 0x00680b4au, 2u, 0xf82bull, 0x0ull);
    {   /* 00680b4a SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00680b4cu, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 00680b4c MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x00680b4fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b4f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b54u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680b54 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680b58u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b60; }  /* 00680b58 JE 0x680b60 */
    s3_instruction(c, 0x00680b5au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b5a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b5du, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b5d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b60u);
L_00680b60: ;
    s3_instruction(c, 0x00680b60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b63u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680b63 MOV byte ptr [EBP + -0x4],0x2b */
L_00680b67: ;
    s3_instruction(c, 0x00680b67u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b67 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b69u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b71; }  /* 00680b69 JE 0x680b71 */
    s3_instruction(c, 0x00680b6bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b6b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b6du, 1u, 0x50ull, 0x0ull);
    {   /* 00680b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b6eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b6e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b71u);
L_00680b71: ;
    s3_instruction(c, 0x00680b71u, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 00680b71 MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00680b74u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b74 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b77u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00680b77 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00680b7au, 1u, 0x57ull, 0x0ull);
    {   /* 00680b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b7bu, 5u, 0xffe675d2e8ull, 0x0ull);
    {   /* 00680b7b CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b80u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b80u);
    s3_instruction(c, 0x00680b80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b82u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b83u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b8c; }  /* 00680b84 JE 0x680b8c */
    s3_instruction(c, 0x00680b86u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b86 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8au, 2u, 0x6ebull, 0x0ull);
    goto L_00680b92;  /* 00680b8a JMP 0x680b92 */
L_00680b8c: ;
    s3_instruction(c, 0x00680b8cu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00680b8c PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00680b8f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00680b92: ;
    s3_instruction(c, 0x00680b92u, 5u, 0xffe675bbe8ull, 0x0ull);
    {   /* 00680b92 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b97u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b97u);
    s3_instruction(c, 0x00680b97u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b98u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b99u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b99 MOV EDI,EAX */
    s3_instruction(c, 0x00680b9bu, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00680b9b MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x00680b9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00680b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b9fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680b9f MOV EAX,ESP */
    s3_instruction(c, 0x00680ba1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680ba1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680ba4u, 5u, 0x66c68ull, 0x0ull);
    {   /* 00680ba4 PUSH 0x66c */
        uint32_t v_ = 0x66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680baau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680baa MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680baeu, 5u, 0x11dc52e8ull, 0x0ull);
    {   /* 00680bae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680bb3u);
    s3_instruction(c, 0x00680bb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bb3 MOV ECX,EAX */
    s3_instruction(c, 0x00680bb5u, 5u, 0xffd856d8e8ull, 0x0ull);
    {   /* 00680bb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680bbau);
    s3_instruction(c, 0x00680bbau, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bba LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00680bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bbeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680bbe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680bc1u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680bc1 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680bc5u, 5u, 0xffd81a71e8ull, 0x0ull);
    {   /* 00680bc5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680bcau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680bcau);
    s3_instruction(c, 0x00680bcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bca MOV ECX,EAX */
    s3_instruction(c, 0x00680bccu, 5u, 0xffd82d64e8ull, 0x0ull);
    {   /* 00680bcc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bd1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680bd1u);
    s3_instruction(c, 0x00680bd1u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680bd1 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680bd4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bd4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00680bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bd8u, 5u, 0xffd81d40e8ull, 0x0ull);
    {   /* 00680bd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680bddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680bddu);
    s3_instruction(c, 0x00680bddu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bdd CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bdfu, 1u, 0x59ull, 0x0ull);
    {   /* 00680bdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680be0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680be8; }  /* 00680be0 JGE 0x680be8 */
    s3_instruction(c, 0x00680be2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680be3u, 5u, 0x3df1fce8ull, 0x0ull);
    {   /* 00680be3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680be8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680be8u);
L_00680be8: ;
    s3_instruction(c, 0x00680be8u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680be8 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680bebu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c63; }  /* 00680beb JE 0x680c63 */
    s3_instruction(c, 0x00680bedu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680bed MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bf2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680bf8; }  /* 00680bf2 JE 0x680bf8 */
    s3_instruction(c, 0x00680bf4u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680bf4 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680bf6u, 2u, 0x2ebull, 0x0ull);
    goto L_00680bfa;  /* 00680bf6 JMP 0x680bfa */
L_00680bf8: ;
    s3_instruction(c, 0x00680bf8u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680bf8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680bfa: ;
    s3_instruction(c, 0x00680bfau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680bfa LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680bfdu, 5u, 0x67068ull, 0x0ull);
    {   /* 00680bfd PUSH 0x670 */
        uint32_t v_ = 0x670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c03u, 5u, 0x11dbfde8ull, 0x0ull);
    {   /* 00680c03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c08u);
    s3_instruction(c, 0x00680c08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c08 MOV ECX,EAX */
    s3_instruction(c, 0x00680c0au, 5u, 0xffd85667e8ull, 0x0ull);
    {   /* 00680c0a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c0fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680c0fu);
    s3_instruction(c, 0x00680c0fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680c0f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680c11u, 1u, 0x56ull, 0x0ull);
    {   /* 00680c11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c12u, 1u, 0x57ull, 0x0ull);
    {   /* 00680c12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c13u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c14u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680c14 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c18u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00680c18 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00680c1cu, 5u, 0xffd95c00e8ull, 0x0ull);
    {   /* 00680c1c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c21u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680c21u);
    s3_instruction(c, 0x00680c21u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680c21 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680c24u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680c24 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c29u, 5u, 0xffd81fbae8ull, 0x0ull);
    {   /* 00680c29 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c2eu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680c2eu);
    s3_instruction(c, 0x00680c2eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680c2e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680c31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c34u, 3u, 0x74708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x74u);  /* 00680c34 LEA ESI,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00680c37u, 5u, 0xffd92c3ce8ull, 0x0ull);
    {   /* 00680c37 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c3cu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680c3cu);
    s3_instruction(c, 0x00680c3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680c3c MOV ECX,ESI */
    s3_instruction(c, 0x00680c3eu, 5u, 0xffd82157e8ull, 0x0ull);
    {   /* 00680c3e CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680c43u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680c43u);
    s3_instruction(c, 0x00680c43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c46u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680c46 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680c48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c4bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680c4b CMP ECX,EBX */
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
    s3_instruction(c, 0x00680c4du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c57; }  /* 00680c4d JE 0x680c57 */
    s3_instruction(c, 0x00680c4fu, 5u, 0xffd82251e8ull, 0x0ull);
    {   /* 00680c4f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c54u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680c54u);
    s3_instruction(c, 0x00680c54u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680c54 MOV dword ptr [EBP + -0x10],EBX */
L_00680c57: ;
    s3_instruction(c, 0x00680c57u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680c57 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680c5au, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c5a MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c5eu, 5u, 0xffd819fbe8ull, 0x0ull);
    {   /* 00680c5e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680c63u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680c63u);
L_00680c63: ;
    s3_instruction(c, 0x00680c63u, 1u, 0x51ull, 0x0ull);
    {   /* 00680c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c64u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680c64 MOV EAX,ESP */
    s3_instruction(c, 0x00680c66u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680c66 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680c69u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680c69 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6fu, 5u, 0x11db91e8ull, 0x0ull);
    {   /* 00680c6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c74u);
    s3_instruction(c, 0x00680c74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c74 MOV ECX,EAX */
    s3_instruction(c, 0x00680c76u, 5u, 0xffd85617e8ull, 0x0ull);
    {   /* 00680c76 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c7bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680c7bu);
    s3_instruction(c, 0x00680c7bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c7b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c7fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680c7f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680c82u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c82 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c86u, 5u, 0xffd819b0e8ull, 0x0ull);
    {   /* 00680c86 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680c8bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680c8bu);
    s3_instruction(c, 0x00680c8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c8b MOV ECX,EAX */
    s3_instruction(c, 0x00680c8du, 5u, 0xffd82ca3e8ull, 0x0ull);
    {   /* 00680c8d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c92u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680c92u);
    s3_instruction(c, 0x00680c92u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680c92 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680c95u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c95 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c98u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c99u, 5u, 0xffd81c7fe8ull, 0x0ull);
    {   /* 00680c99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680c9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680c9eu);
    s3_instruction(c, 0x00680c9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680c9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ca0u, 1u, 0x59ull, 0x0ull);
    {   /* 00680ca0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680ca1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680ca9; }  /* 00680ca1 JGE 0x680ca9 */
    s3_instruction(c, 0x00680ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ca4u, 5u, 0x3df13be8ull, 0x0ull);
    {   /* 00680ca4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ca9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ca9u);
L_00680ca9: ;
    s3_instruction(c, 0x00680ca9u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680ca9 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680cacu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d24; }  /* 00680cac JE 0x680d24 */
    s3_instruction(c, 0x00680caeu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680cae MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680cb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680cb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680cb3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680cb9; }  /* 00680cb3 JE 0x680cb9 */
    s3_instruction(c, 0x00680cb5u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680cb5 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680cb7u, 2u, 0x2ebull, 0x0ull);
    goto L_00680cbb;  /* 00680cb7 JMP 0x680cbb */
L_00680cb9: ;
    s3_instruction(c, 0x00680cb9u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680cb9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680cbb: ;
    s3_instruction(c, 0x00680cbbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680cbb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680cbeu, 5u, 0x67168ull, 0x0ull);
    {   /* 00680cbe PUSH 0x671 */
        uint32_t v_ = 0x671u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc4u, 5u, 0x11db3ce8ull, 0x0ull);
    {   /* 00680cc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680cc9u);
    s3_instruction(c, 0x00680cc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680cc9 MOV ECX,EAX */
    s3_instruction(c, 0x00680ccbu, 5u, 0xffd855a6e8ull, 0x0ull);
    {   /* 00680ccb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cd0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680cd0u);
    s3_instruction(c, 0x00680cd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680cd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680cd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00680cd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00680cd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680cd5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd9u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00680cd9 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00680cddu, 5u, 0xffd95b3fe8ull, 0x0ull);
    {   /* 00680cdd CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ce2u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680ce2u);
    s3_instruction(c, 0x00680ce2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680ce2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680ce5u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680ce5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ce7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680ce7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ceau, 5u, 0xffd81ef9e8ull, 0x0ull);
    {   /* 00680cea CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cefu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680cefu);
    s3_instruction(c, 0x00680cefu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680cef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680cf2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680cf2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680cf5u, 3u, 0x78708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x78u);  /* 00680cf5 LEA ESI,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x00680cf8u, 5u, 0xffd92b7be8ull, 0x0ull);
    {   /* 00680cf8 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cfdu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680cfdu);
    s3_instruction(c, 0x00680cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680cfd MOV ECX,ESI */
    s3_instruction(c, 0x00680cffu, 5u, 0xffd82096e8ull, 0x0ull);
    {   /* 00680cff CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680d04u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680d04u);
    s3_instruction(c, 0x00680d04u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d04 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d07u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680d07 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680d09u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d09 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d0cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680d0c CMP ECX,EBX */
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
    s3_instruction(c, 0x00680d0eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d18; }  /* 00680d0e JE 0x680d18 */
    s3_instruction(c, 0x00680d10u, 5u, 0xffd82190e8ull, 0x0ull);
    {   /* 00680d10 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d15u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680d15u);
    s3_instruction(c, 0x00680d15u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680d15 MOV dword ptr [EBP + -0x10],EBX */
L_00680d18: ;
    s3_instruction(c, 0x00680d18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680d18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d1bu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d1b MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d1fu, 5u, 0xffd8193ae8ull, 0x0ull);
    {   /* 00680d1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680d24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680d24u);
L_00680d24: ;
    s3_instruction(c, 0x00680d24u, 1u, 0x51ull, 0x0ull);
    {   /* 00680d24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d25u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680d25 MOV EAX,ESP */
    s3_instruction(c, 0x00680d27u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680d27 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680d2au, 5u, 0x41a68ull, 0x0ull);
    {   /* 00680d2a PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d30u, 5u, 0x11dad0e8ull, 0x0ull);
    {   /* 00680d30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d35u);
    s3_instruction(c, 0x00680d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d35 MOV ECX,EAX */
    s3_instruction(c, 0x00680d37u, 5u, 0xffd85556e8ull, 0x0ull);
    {   /* 00680d37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680d3cu);
    s3_instruction(c, 0x00680d3cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d3c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d40u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680d40 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680d43u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d43 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d47u, 5u, 0xffd818efe8ull, 0x0ull);
    {   /* 00680d47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680d4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680d4cu);
    s3_instruction(c, 0x00680d4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d4c MOV ECX,EAX */
    s3_instruction(c, 0x00680d4eu, 5u, 0xffd82be2e8ull, 0x0ull);
    {   /* 00680d4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680d53u);
    s3_instruction(c, 0x00680d53u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680d53 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680d56u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d56 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d5au, 5u, 0xffd81bbee8ull, 0x0ull);
    {   /* 00680d5a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680d5fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680d5fu);
    s3_instruction(c, 0x00680d5fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d5f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d61u, 1u, 0x59ull, 0x0ull);
    {   /* 00680d61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680d62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680d6a; }  /* 00680d62 JGE 0x680d6a */
    s3_instruction(c, 0x00680d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d65u, 5u, 0x3df07ae8ull, 0x0ull);
    {   /* 00680d65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680d6au);
L_00680d6a: ;
    s3_instruction(c, 0x00680d6au, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680d6a CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680d6du, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680de5; }  /* 00680d6d JE 0x680de5 */
    s3_instruction(c, 0x00680d6fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680d6f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680d72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d74u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d7a; }  /* 00680d74 JE 0x680d7a */
    s3_instruction(c, 0x00680d76u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680d76 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680d78u, 2u, 0x2ebull, 0x0ull);
    goto L_00680d7c;  /* 00680d78 JMP 0x680d7c */
L_00680d7a: ;
    s3_instruction(c, 0x00680d7au, 2u, 0xf633ull, 0x0ull);
    {   /* 00680d7a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680d7c: ;
    s3_instruction(c, 0x00680d7cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680d7c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d7fu, 5u, 0x67268ull, 0x0ull);
    {   /* 00680d7f PUSH 0x672 */
        uint32_t v_ = 0x672u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d84u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d85u, 5u, 0x11da7be8ull, 0x0ull);
    {   /* 00680d85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d8au);
    s3_instruction(c, 0x00680d8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d8a MOV ECX,EAX */
    s3_instruction(c, 0x00680d8cu, 5u, 0xffd854e5e8ull, 0x0ull);
    {   /* 00680d8c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d91u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680d91u);
    s3_instruction(c, 0x00680d91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680d91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680d93u, 1u, 0x56ull, 0x0ull);
    {   /* 00680d93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d94u, 1u, 0x57ull, 0x0ull);
    {   /* 00680d94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d96u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680d96 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d9au, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00680d9a MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00680d9eu, 5u, 0xffd95a7ee8ull, 0x0ull);
    {   /* 00680d9e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680da3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680da3u);
    s3_instruction(c, 0x00680da3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680da3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680da6u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680da6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680da8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680da8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dabu, 5u, 0xffd81e38e8ull, 0x0ull);
    {   /* 00680dab CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680db0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680db0u);
    s3_instruction(c, 0x00680db0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680db0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680db3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680db3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680db6u, 3u, 0x7c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x7cu);  /* 00680db6 LEA ESI,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x00680db9u, 5u, 0xffd92abae8ull, 0x0ull);
    {   /* 00680db9 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dbeu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680dbeu);
    s3_instruction(c, 0x00680dbeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680dbe MOV ECX,ESI */
    s3_instruction(c, 0x00680dc0u, 5u, 0xffd81fd5e8ull, 0x0ull);
    {   /* 00680dc0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680dc5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680dc5u);
    s3_instruction(c, 0x00680dc5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dc5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dc8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680dc8 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680dcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dcdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680dcd CMP ECX,EBX */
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
    s3_instruction(c, 0x00680dcfu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680dd9; }  /* 00680dcf JE 0x680dd9 */
    s3_instruction(c, 0x00680dd1u, 5u, 0xffd820cfe8ull, 0x0ull);
    {   /* 00680dd1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dd6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680dd6u);
    s3_instruction(c, 0x00680dd6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680dd6 MOV dword ptr [EBP + -0x10],EBX */
L_00680dd9: ;
    s3_instruction(c, 0x00680dd9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680dd9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ddcu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ddc MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680de0u, 5u, 0xffd81879e8ull, 0x0ull);
    {   /* 00680de0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680de5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680de5u);
L_00680de5: ;
    s3_instruction(c, 0x00680de5u, 1u, 0x51ull, 0x0ull);
    {   /* 00680de5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680de6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680de6 MOV EAX,ESP */
    s3_instruction(c, 0x00680de8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680de8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680debu, 5u, 0xb3868ull, 0x0ull);
    {   /* 00680deb PUSH 0xb38 */
        uint32_t v_ = 0xb38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00680df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df1u, 5u, 0x11da0fe8ull, 0x0ull);
    {   /* 00680df1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680df6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680df6u);
    s3_instruction(c, 0x00680df6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680df6 MOV ECX,EAX */
    s3_instruction(c, 0x00680df8u, 5u, 0xffd85495e8ull, 0x0ull);
    {   /* 00680df8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dfdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680dfdu);
    s3_instruction(c, 0x00680dfdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680dfd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e01u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680e01 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680e04u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680e04 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680e08u, 5u, 0xffd8182ee8ull, 0x0ull);
    {   /* 00680e08 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680e0du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680e0du);
    s3_instruction(c, 0x00680e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e0d MOV ECX,EAX */
    s3_instruction(c, 0x00680e0fu, 5u, 0xffd82b21e8ull, 0x0ull);
    {   /* 00680e0f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e14u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680e14u);
    s3_instruction(c, 0x00680e14u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680e14 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680e17u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680e17 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e1au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e1bu, 5u, 0xffd81afde8ull, 0x0ull);
    {   /* 00680e1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680e20u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680e20u);
    s3_instruction(c, 0x00680e20u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e20 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e22u, 1u, 0x59ull, 0x0ull);
    {   /* 00680e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680e23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680e2b; }  /* 00680e23 JGE 0x680e2b */
    s3_instruction(c, 0x00680e25u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e26u, 5u, 0x3defb9e8ull, 0x0ull);
    {   /* 00680e26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680e2bu);
L_00680e2b: ;
    s3_instruction(c, 0x00680e2bu, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680e2b CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680e2eu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680ea9; }  /* 00680e2e JE 0x680ea9 */
    s3_instruction(c, 0x00680e30u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680e30 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680e33u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e33 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e35u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e3b; }  /* 00680e35 JE 0x680e3b */
    s3_instruction(c, 0x00680e37u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680e37 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680e39u, 2u, 0x2ebull, 0x0ull);
    goto L_00680e3d;  /* 00680e39 JMP 0x680e3d */
L_00680e3b: ;
    s3_instruction(c, 0x00680e3bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00680e3b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680e3d: ;
    s3_instruction(c, 0x00680e3du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680e3d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680e40u, 5u, 0x67368ull, 0x0ull);
    {   /* 00680e40 PUSH 0x673 */
        uint32_t v_ = 0x673u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e46u, 5u, 0x11d9bae8ull, 0x0ull);
    {   /* 00680e46 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e4bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680e4bu);
    s3_instruction(c, 0x00680e4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e4b MOV ECX,EAX */
    s3_instruction(c, 0x00680e4du, 5u, 0xffd85424e8ull, 0x0ull);
    {   /* 00680e4d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e52u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680e52u);
    s3_instruction(c, 0x00680e52u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680e52 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00680e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e55u, 1u, 0x57ull, 0x0ull);
    {   /* 00680e55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e57u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680e57 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680e5au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e5bu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00680e5b MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00680e5fu, 5u, 0xffd959bde8ull, 0x0ull);
    {   /* 00680e5f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e64u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680e64u);
    s3_instruction(c, 0x00680e64u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680e64 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680e67u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680e67 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e69u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e69 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e6cu, 5u, 0xffd81d77e8ull, 0x0ull);
    {   /* 00680e6c CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e71u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680e71u);
    s3_instruction(c, 0x00680e71u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680e71 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680e74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e77u, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 00680e77 LEA ESI,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00680e7du, 5u, 0xffd929f6e8ull, 0x0ull);
    {   /* 00680e7d CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e82u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680e82u);
    s3_instruction(c, 0x00680e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680e82 MOV ECX,ESI */
    s3_instruction(c, 0x00680e84u, 5u, 0xffd81f11e8ull, 0x0ull);
    {   /* 00680e84 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680e89u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680e89u);
    s3_instruction(c, 0x00680e89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e89 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e8cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680e8c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680e8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e91u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680e91 CMP ECX,EBX */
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
    s3_instruction(c, 0x00680e93u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e9d; }  /* 00680e93 JE 0x680e9d */
    s3_instruction(c, 0x00680e95u, 5u, 0xffd8200be8ull, 0x0ull);
    {   /* 00680e95 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e9au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680e9au);
    s3_instruction(c, 0x00680e9au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680e9a MOV dword ptr [EBP + -0x10],EBX */
L_00680e9d: ;
    s3_instruction(c, 0x00680e9du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680e9d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ea0u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ea0 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680ea4u, 5u, 0xffd817b5e8ull, 0x0ull);
    {   /* 00680ea4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680ea9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680ea9u);
L_00680ea9: ;
    s3_instruction(c, 0x00680ea9u, 1u, 0x53ull, 0x0ull);
    {   /* 00680ea9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eaau, 1u, 0x53ull, 0x0ull);
    {   /* 00680eaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eabu, 1u, 0x51ull, 0x0ull);
    {   /* 00680eab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eacu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680eac MOV EAX,ESP */
    s3_instruction(c, 0x00680eaeu, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680eae MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680eb1u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680eb1 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb7u, 5u, 0x11d949e8ull, 0x0ull);
    {   /* 00680eb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ebcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680ebcu);
    s3_instruction(c, 0x00680ebcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ebc MOV ECX,EAX */
    s3_instruction(c, 0x00680ebeu, 5u, 0xffd853cfe8ull, 0x0ull);
    {   /* 00680ebe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ec3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680ec3u);
    s3_instruction(c, 0x00680ec3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680ec3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ec7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680ec7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680ecau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680eca MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680eceu, 5u, 0xffd81768e8ull, 0x0ull);
    {   /* 00680ece CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680ed3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680ed3u);
    s3_instruction(c, 0x00680ed3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ed3 MOV ECX,EAX */
    s3_instruction(c, 0x00680ed5u, 5u, 0xffd82a5be8ull, 0x0ull);
    {   /* 00680ed5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680edau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680edau);
    s3_instruction(c, 0x00680edau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680eda MOV ECX,EAX */
    s3_instruction(c, 0x00680edcu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00680edc MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00680ee0u, 5u, 0xffd823cde8ull, 0x0ull);
    {   /* 00680ee0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ee5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680ee5u);
    s3_instruction(c, 0x00680ee5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ee5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ee7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00680ee7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00680eeau, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00680eea MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00680eedu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680eed JE 0x680f0c */
    s3_instruction(c, 0x00680eefu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680eef LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ef3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680ef3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680ef6u, 5u, 0xffd843b2e8ull, 0x0ull);
    {   /* 00680ef6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x680efbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00680efbu);
    s3_instruction(c, 0x00680efbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680efb CMP EAX,EBX */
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
    s3_instruction(c, 0x00680efdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f0c; }  /* 00680efd JGE 0x680f0c */
    s3_instruction(c, 0x00680effu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00680eff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00680f04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680f04 JE 0x680f0c */
    s3_instruction(c, 0x00680f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f07u, 5u, 0x3deed8e8ull, 0x0ull);
    {   /* 00680f07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f0cu);
L_00680f0c: ;
    s3_instruction(c, 0x00680f0cu, 2u, 0x556aull, 0x0ull);
    {   /* 00680f0c PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f0eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680f0e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680f11u, 1u, 0x5eull, 0x0ull);
    {   /* 00680f11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00680f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f13u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f13 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f17u, 5u, 0xffd81a01e8ull, 0x0ull);
    {   /* 00680f17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f1cu);
    s3_instruction(c, 0x00680f1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f1c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00680f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f27; }  /* 00680f1f JGE 0x680f27 */
    s3_instruction(c, 0x00680f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f22u, 5u, 0x3deebde8ull, 0x0ull);
    {   /* 00680f22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f27u);
L_00680f27: ;
    s3_instruction(c, 0x00680f27u, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f27 CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680f2au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680f30; }  /* 00680f2a JNE 0x680f30 */
    s3_instruction(c, 0x00680f2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00680f2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f2eu, 2u, 0x43ebull, 0x0ull);
    goto L_00680f73;  /* 00680f2e JMP 0x680f73 */
L_00680f30: ;
    s3_instruction(c, 0x00680f30u, 1u, 0x53ull, 0x0ull);
    {   /* 00680f30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f31u, 1u, 0x51ull, 0x0ull);
    {   /* 00680f31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680f32 MOV EAX,ESP */
    s3_instruction(c, 0x00680f34u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680f34 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680f37u, 5u, 0x67568ull, 0x0ull);
    {   /* 00680f37 PUSH 0x675 */
        uint32_t v_ = 0x675u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3du, 5u, 0x11d8c3e8ull, 0x0ull);
    {   /* 00680f3d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f42u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680f42u);
    s3_instruction(c, 0x00680f42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f42 MOV ECX,EAX */
    s3_instruction(c, 0x00680f44u, 5u, 0xffd85349e8ull, 0x0ull);
    {   /* 00680f44 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f49u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680f49u);
    s3_instruction(c, 0x00680f49u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f49 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f4du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680f4d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680f50u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f50 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f54u, 5u, 0xffd816e2e8ull, 0x0ull);
    {   /* 00680f54 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680f59u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680f59u);
    s3_instruction(c, 0x00680f59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f59 MOV ECX,EAX */
    s3_instruction(c, 0x00680f5bu, 5u, 0xffd829d5e8ull, 0x0ull);
    {   /* 00680f5b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f60u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680f60u);
    s3_instruction(c, 0x00680f60u, 7u, 0x2d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 00680f60 MOV dword ptr [EBP + -0x28],0x2 */
    s3_instruction(c, 0x00680f67u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f68u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00680f68 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00680f6cu, 5u, 0xffd93dcfe8ull, 0x0ull);
    {   /* 00680f6c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f71u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680f71u);
    s3_instruction(c, 0x00680f71u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f72u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680f73: ;
    s3_instruction(c, 0x00680f73u, 4u, 0x2d845f6ull, 0x0ull);
    {   /* 00680f73 TEST byte ptr [EBP + -0x28],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680f77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680f7au, 6u, 0x848189ull, 0x0ull);
    wr32((c->r[1] + 0x84u), (uint32_t)(c->r[0]));  /* 00680f7a MOV dword ptr [ECX + 0x84],EAX */
    s3_instruction(c, 0x00680f80u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680f80 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680f83u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f9d; }  /* 00680f83 JE 0x680f9d */
    s3_instruction(c, 0x00680f85u, 4u, 0xfdd86583ull, 0x0ull);
    {   /* 00680f85 AND dword ptr [EBP + -0x28],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f89u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f89 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f8du, 5u, 0xffd8198be8ull, 0x0ull);
    {   /* 00680f8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f92u);
    s3_instruction(c, 0x00680f92u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f92 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f94u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f9d; }  /* 00680f95 JGE 0x680f9d */
    s3_instruction(c, 0x00680f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f98u, 5u, 0x3dee47e8ull, 0x0ull);
    {   /* 00680f98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f9du);
L_00680f9d: ;
    s3_instruction(c, 0x00680f9du, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f9d CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680fa0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680fa6; }  /* 00680fa0 JNE 0x680fa6 */
    s3_instruction(c, 0x00680fa2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00680fa2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fa4u, 2u, 0x40ebull, 0x0ull);
    goto L_00680fe6;  /* 00680fa4 JMP 0x680fe6 */
L_00680fa6: ;
    s3_instruction(c, 0x00680fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 00680fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa7u, 1u, 0x51ull, 0x0ull);
    {   /* 00680fa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680fa8 MOV EAX,ESP */
    s3_instruction(c, 0x00680faau, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680faa MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680fadu, 5u, 0xec468ull, 0x0ull);
    {   /* 00680fad PUSH 0xec4 */
        uint32_t v_ = 0xec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb3u, 5u, 0x11d84de8ull, 0x0ull);
    {   /* 00680fb3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fb8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680fb8u);
    s3_instruction(c, 0x00680fb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fb8 MOV ECX,EAX */
    s3_instruction(c, 0x00680fbau, 5u, 0xffd852d3e8ull, 0x0ull);
    {   /* 00680fba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fbfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680fbfu);
    s3_instruction(c, 0x00680fbfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680fbf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fc3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680fc3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680fc6u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680fc6 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680fcau, 5u, 0xffd8166ce8ull, 0x0ull);
    {   /* 00680fca CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680fcfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680fcfu);
    s3_instruction(c, 0x00680fcfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fcf MOV ECX,EAX */
    s3_instruction(c, 0x00680fd1u, 5u, 0xffd8295fe8ull, 0x0ull);
    {   /* 00680fd1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fd6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680fd6u);
    s3_instruction(c, 0x00680fd6u, 4u, 0x4d84d83ull, 0x0ull);
    {   /* 00680fd6 OR dword ptr [EBP + -0x28],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00680fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fdbu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00680fdb MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00680fdfu, 5u, 0xffd93d5ce8ull, 0x0ull);
    {   /* 00680fdf CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fe4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680fe4u);
    s3_instruction(c, 0x00680fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680fe6: ;
    s3_instruction(c, 0x00680fe6u, 4u, 0x4d845f6ull, 0x0ull);
    {   /* 00680fe6 TEST byte ptr [EBP + -0x28],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680feau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680fea MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680fedu, 6u, 0x9c8189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[0]));  /* 00680fed MOV dword ptr [ECX + 0x9c],EAX */
    s3_instruction(c, 0x00680ff3u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680ff3 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680ff6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681010; }  /* 00680ff6 JE 0x681010 */
    s3_instruction(c, 0x00680ff8u, 4u, 0xfbd86583ull, 0x0ull);
    {   /* 00680ff8 AND dword ptr [EBP + -0x28],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680ffcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680ffc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fffu, 1u, 0x50ull, 0x0ull);
    {   /* 00680fff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681000u, 5u, 0xffd81918e8ull, 0x0ull);
    {   /* 00681000 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681005u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681005u);
    s3_instruction(c, 0x00681005u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681005 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681007u, 1u, 0x59ull, 0x0ull);
    {   /* 00681007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681008u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681010; }  /* 00681008 JGE 0x681010 */
    s3_instruction(c, 0x0068100au, 1u, 0x50ull, 0x0ull);
    {   /* 0068100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068100bu, 5u, 0x3dedd4e8ull, 0x0ull);
    {   /* 0068100b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681010u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681010u);
L_00681010: ;
    s3_instruction(c, 0x00681010u, 1u, 0x53ull, 0x0ull);
    {   /* 00681010 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681011u, 1u, 0x51ull, 0x0ull);
    {   /* 00681011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681012u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681012 MOV EAX,ESP */
    s3_instruction(c, 0x00681014u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681014 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00681017u, 5u, 0x67768ull, 0x0ull);
    {   /* 00681017 PUSH 0x677 */
        uint32_t v_ = 0x677u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068101c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101du, 5u, 0x11d7e3e8ull, 0x0ull);
    {   /* 0068101d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681022u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681022u);
    s3_instruction(c, 0x00681022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681022 MOV ECX,EAX */
    s3_instruction(c, 0x00681024u, 5u, 0xffd85269e8ull, 0x0ull);
    {   /* 00681024 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x681029u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00681029u);
    s3_instruction(c, 0x00681029u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00681029 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068102cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068102c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068102du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068102d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681030u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681030 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681034u, 5u, 0xffd81602e8ull, 0x0ull);
    {   /* 00681034 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x681039u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00681039u);
    s3_instruction(c, 0x00681039u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681039 MOV ECX,EAX */
    s3_instruction(c, 0x0068103bu, 5u, 0xffd828f5e8ull, 0x0ull);
    {   /* 0068103b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x681040u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00681040u);
    s3_instruction(c, 0x00681040u, 1u, 0x50ull, 0x0ull);
    {   /* 00681040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681041u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00681041 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00681045u, 5u, 0xffd93cf6e8ull, 0x0ull);
    {   /* 00681045 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68104au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068104au);
    s3_instruction(c, 0x0068104au, 1u, 0x59ull, 0x0ull);
    {   /* 0068104a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068104b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068104c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068104fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068104f MOV ESI,EAX */
    s3_instruction(c, 0x00681051u, 5u, 0xe1ee8ull, 0x0ull);
    {   /* 00681051 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x681056u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00681056u);
    s3_instruction(c, 0x00681056u, 6u, 0x88b089ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[6]));  /* 00681056 MOV dword ptr [EAX + 0x88],ESI */
    s3_instruction(c, 0x0068105cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068105c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068105fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068105f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681060u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681060 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681064u, 5u, 0xffd818b4e8ull, 0x0ull);
    {   /* 00681064 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681069u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681069u);
    s3_instruction(c, 0x00681069u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681069 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068106bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068106b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068106cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681074; }  /* 0068106c JGE 0x681074 */
    s3_instruction(c, 0x0068106eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068106e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068106fu, 5u, 0x3ded70e8ull, 0x0ull);
    {   /* 0068106f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681074u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681074u);
L_00681074: ;
    s3_instruction(c, 0x00681074u, 1u, 0x53ull, 0x0ull);
    {   /* 00681074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681075u, 1u, 0x51ull, 0x0ull);
    {   /* 00681075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681076u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681076 MOV EAX,ESP */
    s3_instruction(c, 0x00681078u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681078 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x0068107bu, 5u, 0x67668ull, 0x0ull);
    {   /* 0068107b PUSH 0x676 */
        uint32_t v_ = 0x676u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681080u, 1u, 0x50ull, 0x0ull);
    {   /* 00681080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681081u, 5u, 0x11d77fe8ull, 0x0ull);
    {   /* 00681081 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681086u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681086u);
    s3_instruction(c, 0x00681086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681086 MOV ECX,EAX */
    s3_instruction(c, 0x00681088u, 5u, 0xffd85205e8ull, 0x0ull);
    {   /* 00681088 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68108du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068108du);
    s3_instruction(c, 0x0068108du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068108d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00681090u, 1u, 0x50ull, 0x0ull);
    {   /* 00681090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681091u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00681091 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681094u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681094 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681098u, 5u, 0xffd8159ee8ull, 0x0ull);
    {   /* 00681098 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68109du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068109du);
    s3_instruction(c, 0x0068109du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068109d MOV ECX,EAX */
    s3_instruction(c, 0x0068109fu, 5u, 0xffd82891e8ull, 0x0ull);
    {   /* 0068109f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810a4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006810a4u);
    s3_instruction(c, 0x006810a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006810a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810a5u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006810a5 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006810a9u, 5u, 0xffd93c92e8ull, 0x0ull);
    {   /* 006810a9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810aeu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006810aeu);
    s3_instruction(c, 0x006810aeu, 1u, 0x59ull, 0x0ull);
    {   /* 006810ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810afu, 1u, 0x59ull, 0x0ull);
    {   /* 006810af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006810b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006810b3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006810b3 MOV ESI,EAX */
    s3_instruction(c, 0x006810b5u, 5u, 0xdbae8ull, 0x0ull);
    {   /* 006810b5 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810bau);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006810bau);
    s3_instruction(c, 0x006810bau, 6u, 0x8cb089ull, 0x0ull);
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[6]));  /* 006810ba MOV dword ptr [EAX + 0x8c],ESI */
    s3_instruction(c, 0x006810c0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006810c0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006810c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006810c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810c4u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006810c4 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006810c8u, 5u, 0xffd81850e8ull, 0x0ull);
    {   /* 006810c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6810cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006810cdu);
    s3_instruction(c, 0x006810cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810cd CMP EAX,EBX */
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
    s3_instruction(c, 0x006810cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006810cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006810d8; }  /* 006810d0 JGE 0x6810d8 */
    s3_instruction(c, 0x006810d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006810d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810d3u, 5u, 0x3ded0ce8ull, 0x0ull);
    {   /* 006810d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006810d8u);
L_006810d8: ;
    s3_instruction(c, 0x006810d8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006810d8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006810dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810db CMP EAX,EBX */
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
    s3_instruction(c, 0x006810ddu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006810dd MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006810e0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006810e0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006810e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006810ef; }  /* 006810e3 JE 0x6810ef */
    s3_instruction(c, 0x006810e5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006810e5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006810e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006810e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810e9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006810e9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6810efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006810efu);
L_006810ef: ;
    s3_instruction(c, 0x006810efu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006810ef MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006810f2u, 4u, 0x1d84d83ull, 0x0ull);
    {   /* 006810f2 OR dword ptr [EBP + -0x28],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006810f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006810f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006810f8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006810f8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006810fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681104; }  /* 006810fc JE 0x681104 */
    s3_instruction(c, 0x006810feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006810fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00681100u, 1u, 0x50ull, 0x0ull);
    {   /* 00681100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681101u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681101 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681104u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681104u);
L_00681104: ;
    s3_instruction(c, 0x00681104u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00681104 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00681107u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00681107 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068110bu, 5u, 0xffd8154ee8ull, 0x0ull);
    {   /* 0068110b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x681110u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00681110u);
    s3_instruction(c, 0x00681110u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00681110 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00681113u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681113 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681115u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00681115 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00681119u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681121; }  /* 00681119 JE 0x681121 */
    s3_instruction(c, 0x0068111bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068111b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068111du, 1u, 0x50ull, 0x0ull);
    {   /* 0068111d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068111eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068111e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681121u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681121u);
L_00681121: ;
    s3_instruction(c, 0x00681121u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00681121 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00681127u, 1u, 0x50ull, 0x0ull);
    {   /* 00681127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681128u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00681128 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068112cu, 5u, 0xffd817ece8ull, 0x0ull);
    {   /* 0068112c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681131u);
    s3_instruction(c, 0x00681131u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681131 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681133u, 1u, 0x59ull, 0x0ull);
    {   /* 00681133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068113c; }  /* 00681134 JGE 0x68113c */
    s3_instruction(c, 0x00681136u, 1u, 0x50ull, 0x0ull);
    {   /* 00681136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681137u, 5u, 0x3deca8e8ull, 0x0ull);
    {   /* 00681137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68113cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068113cu);
L_0068113c: ;
    s3_instruction(c, 0x0068113cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0068113c CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0068113fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0068113f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00681143u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681151; }  /* 00681143 JE 0x681151 */
    s3_instruction(c, 0x00681145u, 1u, 0x53ull, 0x0ull);
    {   /* 00681145 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681146u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00681146 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00681149u, 5u, 0xffeb7f7de8ull, 0x0ull);
    {   /* 00681149 CALL 0x5390cb */
        c->r[4] -= 4; wr32(c->r[4], 0x68114eu);
        recomp_call(c, 0x5390cbu);
    }
    s3_verify_return(c, 0x0068114eu);
    s3_instruction(c, 0x0068114eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0068114e MOV dword ptr [EBP + -0x18],EBX */
L_00681151: ;
    s3_instruction(c, 0x00681151u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00681151 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681154u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681154 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681156u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00681156 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0068115au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681162; }  /* 0068115a JE 0x681162 */
    s3_instruction(c, 0x0068115cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068115c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068115eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068115e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068115fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068115f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681162u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681162u);
L_00681162: ;
    s3_instruction(c, 0x00681162u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00681162 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00681165u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681165 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681167u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00681167 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068116bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681173; }  /* 0068116b JE 0x681173 */
    s3_instruction(c, 0x0068116du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068116d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068116fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068116f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681170u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681170 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681173u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681173u);
L_00681173: ;
    s3_instruction(c, 0x00681173u, 3u, 0x905d39ull, 0x0ull);
    {   /* 00681173 CMP dword ptr [EBP + -0x70],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    s3_instruction(c, 0x00681176u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00681176 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068117au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681188; }  /* 0068117a JE 0x681188 */
    s3_instruction(c, 0x0068117cu, 1u, 0x53ull, 0x0ull);
    {   /* 0068117c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068117du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0068117d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00681180u, 5u, 0xffd94f72e8ull, 0x0ull);
    {   /* 00681180 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x681185u);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x00681185u);
    s3_instruction(c, 0x00681185u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 00681185 MOV dword ptr [EBP + -0x70],EBX */
L_00681188: ;
    s3_instruction(c, 0x00681188u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00681188 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0068118bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068118b CMP ECX,EBX */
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
    s3_instruction(c, 0x0068118du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681194; }  /* 0068118d JE 0x681194 */
    s3_instruction(c, 0x0068118fu, 5u, 0xffd81d11e8ull, 0x0ull);
    {   /* 0068118f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x681194u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00681194u);
L_00681194: ;
    s3_instruction(c, 0x00681194u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00681194 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00681197u, 1u, 0x5full, 0x0ull);
    {   /* 00681197 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00681198u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00681198 MOV EAX,ESI */
    s3_instruction(c, 0x0068119au, 1u, 0x5eull, 0x0ull);
    {   /* 0068119a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068119bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068119b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006811a2u, 1u, 0x5bull, 0x0ull);
    {   /* 006811a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006811a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006811a3 LEAVE */
    s3_instruction(c, 0x006811a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006811a4 RET 0x8 */
}
void fn_00680067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00680067u, 1u, 0x4cull, 0x0ull);
    {   /* 00680067 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680068u, 2u, 0xffd9ull, 0x0ull);
    fset(c, 0, fx87_exact(c, cos(ST(c, 0))));  /* 00680068 FCOS */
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
    s3_instruction(c, 0x00680101u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680101 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680104u, 5u, 0x65968ull, 0x0ull);
    {   /* 00680104 PUSH 0x659 */
        uint32_t v_ = 0x659u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680109u, 1u, 0x50ull, 0x0ull);
    {   /* 00680109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068010au, 5u, 0x11e6f6e8ull, 0x0ull);
    {   /* 0068010a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68010fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068010fu);
    s3_instruction(c, 0x0068010fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068010f MOV ECX,EAX */
    s3_instruction(c, 0x00680111u, 5u, 0xffd8617ce8ull, 0x0ull);
    {   /* 00680111 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680116u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680116u);
    s3_instruction(c, 0x00680116u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680116 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068011cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068011c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068011du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068011d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680120u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680120 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00680124u, 5u, 0xffd82512e8ull, 0x0ull);
    {   /* 00680124 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680129u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680129u);
    s3_instruction(c, 0x00680129u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680129 MOV ECX,EAX */
    s3_instruction(c, 0x0068012bu, 5u, 0xffd83805e8ull, 0x0ull);
    {   /* 0068012b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680130u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680130u);
    s3_instruction(c, 0x00680130u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680130 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680133u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00680133 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00680136u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680136 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068013au, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_006801c2; }  /* 0068013a JE 0x6801c2 */
    s3_instruction(c, 0x00680140u, 8u, 0x8ffffff6cbd8366ull, 0x0ull);
    {   /* 00680140 CMP word ptr [EBP + -0x94],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680148u, 6u, 0xffffff748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff74u));  /* 00680148 MOV ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0068014eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680155; }  /* 0068014e JE 0x680155 */
    s3_instruction(c, 0x00680150u, 5u, 0xaf0e08b9ull, 0x0ull);
    c->r[1] = 0xaf0e08u;  /* 00680150 MOV ECX,0xaf0e08 */
L_00680155: ;
    s3_instruction(c, 0x00680155u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00680155 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00680158u, 1u, 0x50ull, 0x0ull);
    {   /* 00680158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680159u, 1u, 0x51ull, 0x0ull);
    {   /* 00680159 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068015au, 5u, 0x1048e8ull, 0x0ull);
    {   /* 0068015a CALL 0x6811a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x68015fu);
        recomp_call(c, 0x6811a7u);
    }
    s3_verify_return(c, 0x0068015fu);
    s3_instruction(c, 0x0068015fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0068015f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680161u, 1u, 0x59ull, 0x0ull);
    {   /* 00680161 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680162u, 1u, 0x59ull, 0x0ull);
    {   /* 00680162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680163u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006801c2; }  /* 00680163 JNE 0x6801c2 */
    s3_instruction(c, 0x00680165u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00680165 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00680168u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00680168 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0068016eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068016e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068016fu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0068016f MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00680172u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 00680172 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00680179u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00680179 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068017du, 5u, 0xffd8279be8ull, 0x0ull);
    {   /* 0068017d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680182u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680182u);
    s3_instruction(c, 0x00680182u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680182 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680184u, 1u, 0x59ull, 0x0ull);
    {   /* 00680184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680185u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068018d; }  /* 00680185 JGE 0x68018d */
    s3_instruction(c, 0x00680187u, 1u, 0x50ull, 0x0ull);
    {   /* 00680187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680188u, 5u, 0x3dfc57e8ull, 0x0ull);
    {   /* 00680188 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68018du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068018du);
L_0068018d: ;
    s3_instruction(c, 0x0068018du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068018d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680190u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00680190 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00680194u, 5u, 0x1d55e8ull, 0x0ull);
    {   /* 00680194 CALL 0x681eee */
        c->r[4] -= 4; wr32(c->r[4], 0x680199u);
        recomp_call(c, 0x681eeeu);
    }
    s3_verify_return(c, 0x00680199u);
    s3_instruction(c, 0x00680199u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680199 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068019cu, 5u, 0xffd82648e8ull, 0x0ull);
    {   /* 0068019c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a1u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a1u);
    s3_instruction(c, 0x006801a1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006801a1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006801a4u, 5u, 0xffd82640e8ull, 0x0ull);
    {   /* 006801a4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801a9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006801a9u);
    s3_instruction(c, 0x006801a9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006801a9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006801acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006801ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006801b0u, 5u, 0xffd958abe8ull, 0x0ull);
    {   /* 006801b0 CALL 0x415a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801b5u);
        recomp_call(c, 0x415a60u);
    }
    s3_verify_return(c, 0x006801b5u);
    s3_instruction(c, 0x006801b5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 006801b5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006801b8u, 5u, 0xffd82bdde8ull, 0x0ull);
    {   /* 006801b8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6801bdu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006801bdu);
    s3_instruction(c, 0x006801bdu, 5u, 0xfd2e9ull, 0x0ull);
    goto L_00681194;  /* 006801bd JMP 0x681194 */
L_006801c2: ;
    s3_instruction(c, 0x006801c2u, 6u, 0xc0b6ffull, 0x0ull);
    {   /* 006801c2 PUSH dword ptr [ESI + 0xc0] */
        uint32_t v_ = rd32((c->r[6] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801c8u, 6u, 0xb8c681ull, 0x0ull);
    {   /* 006801c8 ADD ESI,0xb8 */
        uint32_t a_ = c->r[6], b_ = 0xb8u;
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
    s3_instruction(c, 0x006801ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006801ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801cfu, 5u, 0xffd9638fe8ull, 0x0ull);
    {   /* 006801cf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801d4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006801d4u);
    s3_instruction(c, 0x006801d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006801d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006801d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006801d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d7u, 1u, 0x51ull, 0x0ull);
    {   /* 006801d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006801d8 MOV EAX,ESP */
    s3_instruction(c, 0x006801dau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006801da MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006801ddu, 5u, 0x65168ull, 0x0ull);
    {   /* 006801dd PUSH 0x651 */
        uint32_t v_ = 0x651u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801e3u, 5u, 0x11e61de8ull, 0x0ull);
    {   /* 006801e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006801e8u);
    s3_instruction(c, 0x006801e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801e8 MOV ECX,EAX */
    s3_instruction(c, 0x006801eau, 5u, 0xffd860a3e8ull, 0x0ull);
    {   /* 006801ea CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6801efu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006801efu);
    s3_instruction(c, 0x006801efu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006801ef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006801f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006801f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006801f3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006801f3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006801f6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006801f6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006801fau, 5u, 0xffd8243ce8ull, 0x0ull);
    {   /* 006801fa CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6801ffu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006801ffu);
    s3_instruction(c, 0x006801ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006801ff MOV ECX,EAX */
    s3_instruction(c, 0x00680201u, 5u, 0xffd8372fe8ull, 0x0ull);
    {   /* 00680201 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680206u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680206u);
    s3_instruction(c, 0x00680206u, 1u, 0x50ull, 0x0ull);
    {   /* 00680206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680207u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00680207 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0068020bu, 5u, 0xffd94b30e8ull, 0x0ull);
    {   /* 0068020b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680210u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680210u);
    s3_instruction(c, 0x00680210u, 1u, 0x59ull, 0x0ull);
    {   /* 00680210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680211u, 1u, 0x59ull, 0x0ull);
    {   /* 00680211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680212u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680212 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680215 MOV ESI,EAX */
    s3_instruction(c, 0x00680217u, 5u, 0x1c58e8ull, 0x0ull);
    {   /* 00680217 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68021cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068021cu);
    s3_instruction(c, 0x0068021cu, 3u, 0x187089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 0068021c MOV dword ptr [EAX + 0x18],ESI */
    s3_instruction(c, 0x0068021fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068021f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680222u, 1u, 0x50ull, 0x0ull);
    {   /* 00680222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680223u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680223 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680227u, 5u, 0xffd826f1e8ull, 0x0ull);
    {   /* 00680227 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68022cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068022cu);
    s3_instruction(c, 0x0068022cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068022c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068022eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068022e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068022fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680237; }  /* 0068022f JGE 0x680237 */
    s3_instruction(c, 0x00680231u, 1u, 0x50ull, 0x0ull);
    {   /* 00680231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680232u, 5u, 0x3dfbade8ull, 0x0ull);
    {   /* 00680232 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680237u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680237u);
L_00680237: ;
    s3_instruction(c, 0x00680237u, 2u, 0x646aull, 0x0ull);
    {   /* 00680237 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680239u, 1u, 0x51ull, 0x0ull);
    {   /* 00680239 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068023au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068023a MOV EAX,ESP */
    s3_instruction(c, 0x0068023cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068023c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068023fu, 5u, 0xb0368ull, 0x0ull);
    {   /* 0068023f PUSH 0xb03 */
        uint32_t v_ = 0xb03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680244u, 1u, 0x50ull, 0x0ull);
    {   /* 00680244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680245u, 5u, 0x11e5bbe8ull, 0x0ull);
    {   /* 00680245 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68024au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068024au);
    s3_instruction(c, 0x0068024au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068024a MOV ECX,EAX */
    s3_instruction(c, 0x0068024cu, 5u, 0xffd86041e8ull, 0x0ull);
    {   /* 0068024c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680251u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680251u);
    s3_instruction(c, 0x00680251u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680251 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680254u, 1u, 0x50ull, 0x0ull);
    {   /* 00680254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680255u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680255 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680258u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680258 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068025cu, 5u, 0xffd823dae8ull, 0x0ull);
    {   /* 0068025c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680261u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680261u);
    s3_instruction(c, 0x00680261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680261 MOV ECX,EAX */
    s3_instruction(c, 0x00680263u, 5u, 0xffd836cde8ull, 0x0ull);
    {   /* 00680263 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680268u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680268u);
    s3_instruction(c, 0x00680268u, 1u, 0x50ull, 0x0ull);
    {   /* 00680268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680269u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00680269 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0068026du, 5u, 0xffd94acee8ull, 0x0ull);
    {   /* 0068026d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680272u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680272u);
    s3_instruction(c, 0x00680272u, 1u, 0x59ull, 0x0ull);
    {   /* 00680272 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680273u, 1u, 0x59ull, 0x0ull);
    {   /* 00680273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680277u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680277 MOV ESI,EAX */
    s3_instruction(c, 0x00680279u, 5u, 0x1bf6e8ull, 0x0ull);
    {   /* 00680279 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68027eu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068027eu);
    s3_instruction(c, 0x0068027eu, 3u, 0x687089ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[6]));  /* 0068027e MOV dword ptr [EAX + 0x68],ESI */
    s3_instruction(c, 0x00680281u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680281 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680284u, 1u, 0x50ull, 0x0ull);
    {   /* 00680284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680285u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680285 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680289u, 5u, 0xffd8268fe8ull, 0x0ull);
    {   /* 00680289 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68028eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068028eu);
    s3_instruction(c, 0x0068028eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068028e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680290u, 1u, 0x59ull, 0x0ull);
    {   /* 00680290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680291u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680299; }  /* 00680291 JGE 0x680299 */
    s3_instruction(c, 0x00680293u, 1u, 0x50ull, 0x0ull);
    {   /* 00680293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680294u, 5u, 0x3dfb4be8ull, 0x0ull);
    {   /* 00680294 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680299u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680299u);
L_00680299: ;
    s3_instruction(c, 0x00680299u, 1u, 0x53ull, 0x0ull);
    {   /* 00680299 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029au, 1u, 0x51ull, 0x0ull);
    {   /* 0068029a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068029bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068029b MOV EAX,ESP */
    s3_instruction(c, 0x0068029du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068029d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006802a0u, 5u, 0xb4d68ull, 0x0ull);
    {   /* 006802a0 PUSH 0xb4d */
        uint32_t v_ = 0xb4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802a6u, 5u, 0x11e55ae8ull, 0x0ull);
    {   /* 006802a6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802abu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006802abu);
    s3_instruction(c, 0x006802abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802ab MOV ECX,EAX */
    s3_instruction(c, 0x006802adu, 5u, 0xffd85fe0e8ull, 0x0ull);
    {   /* 006802ad CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802b2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006802b2u);
    s3_instruction(c, 0x006802b2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802b2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006802b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802b6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006802b6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006802b9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802b9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802bdu, 5u, 0xffd82379e8ull, 0x0ull);
    {   /* 006802bd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006802c2u);
    s3_instruction(c, 0x006802c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006802c2 MOV ECX,EAX */
    s3_instruction(c, 0x006802c4u, 5u, 0xffd8366ce8ull, 0x0ull);
    {   /* 006802c4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802c9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006802c9u);
    s3_instruction(c, 0x006802c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006802c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802cau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006802ca MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006802ceu, 5u, 0xffd94a6de8ull, 0x0ull);
    {   /* 006802ce CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802d3u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006802d3u);
    s3_instruction(c, 0x006802d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006802d3 MOV ESI,EAX */
    s3_instruction(c, 0x006802d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802d6 NEG ESI */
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
    s3_instruction(c, 0x006802d8u, 1u, 0x59ull, 0x0ull);
    {   /* 006802d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802d9u, 2u, 0xf61bull, 0x0ull);
    {   /* 006802d9 SBB ESI,ESI */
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
    s3_instruction(c, 0x006802dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006802db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006802deu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006802de NEG ESI */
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
    s3_instruction(c, 0x006802e0u, 5u, 0x1b8fe8ull, 0x0ull);
    {   /* 006802e0 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6802e5u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006802e5u);
    s3_instruction(c, 0x006802e5u, 3u, 0x6c7089ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[6]));  /* 006802e5 MOV dword ptr [EAX + 0x6c],ESI */
    s3_instruction(c, 0x006802e8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006802e8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006802ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006802eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802ecu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006802ec MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006802f0u, 5u, 0xffd82628e8ull, 0x0ull);
    {   /* 006802f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6802f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006802f5u);
    s3_instruction(c, 0x006802f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006802f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006802f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006802f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006802f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680300; }  /* 006802f8 JGE 0x680300 */
    s3_instruction(c, 0x006802fau, 1u, 0x50ull, 0x0ull);
    {   /* 006802fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006802fbu, 5u, 0x3dfae4e8ull, 0x0ull);
    {   /* 006802fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680300u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680300u);
L_00680300: ;
    s3_instruction(c, 0x00680300u, 1u, 0x53ull, 0x0ull);
    {   /* 00680300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680301u, 1u, 0x51ull, 0x0ull);
    {   /* 00680301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680302u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680302 MOV EAX,ESP */
    s3_instruction(c, 0x00680304u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680304 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680307u, 5u, 0xb4e68ull, 0x0ull);
    {   /* 00680307 PUSH 0xb4e */
        uint32_t v_ = 0xb4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068030c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068030du, 5u, 0x11e4f3e8ull, 0x0ull);
    {   /* 0068030d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680312u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680312u);
    s3_instruction(c, 0x00680312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680312 MOV ECX,EAX */
    s3_instruction(c, 0x00680314u, 5u, 0xffd85f79e8ull, 0x0ull);
    {   /* 00680314 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680319u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680319u);
    s3_instruction(c, 0x00680319u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680319 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068031cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068031du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068031d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680320u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680320 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680324u, 5u, 0xffd82312e8ull, 0x0ull);
    {   /* 00680324 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680329u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680329u);
    s3_instruction(c, 0x00680329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680329 MOV ECX,EAX */
    s3_instruction(c, 0x0068032bu, 5u, 0xffd83605e8ull, 0x0ull);
    {   /* 0068032b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680330u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680330u);
    s3_instruction(c, 0x00680330u, 1u, 0x50ull, 0x0ull);
    {   /* 00680330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680331u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00680331 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00680335u, 5u, 0xffd94a06e8ull, 0x0ull);
    {   /* 00680335 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68033au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068033au);
    s3_instruction(c, 0x0068033au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068033a MOV ESI,EAX */
    s3_instruction(c, 0x0068033cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068033du, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068033d NEG ESI */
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
    s3_instruction(c, 0x0068033fu, 1u, 0x59ull, 0x0ull);
    {   /* 0068033f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680340u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680340 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680342u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680342 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680345u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680345 NEG ESI */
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
    s3_instruction(c, 0x00680347u, 5u, 0x1b28e8ull, 0x0ull);
    {   /* 00680347 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68034cu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068034cu);
    s3_instruction(c, 0x0068034cu, 3u, 0x707089ull, 0x0ull);
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[6]));  /* 0068034c MOV dword ptr [EAX + 0x70],ESI */
    s3_instruction(c, 0x0068034fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068034f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680352u, 1u, 0x50ull, 0x0ull);
    {   /* 00680352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680353u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680353 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680357u, 5u, 0xffd825c1e8ull, 0x0ull);
    {   /* 00680357 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68035cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068035cu);
    s3_instruction(c, 0x0068035cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068035c CMP EAX,EBX */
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
    s3_instruction(c, 0x0068035eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068035e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068035fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680367; }  /* 0068035f JGE 0x680367 */
    s3_instruction(c, 0x00680361u, 1u, 0x50ull, 0x0ull);
    {   /* 00680361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680362u, 5u, 0x3dfa7de8ull, 0x0ull);
    {   /* 00680362 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680367u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680367u);
L_00680367: ;
    s3_instruction(c, 0x00680367u, 1u, 0x53ull, 0x0ull);
    {   /* 00680367 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680368u, 1u, 0x51ull, 0x0ull);
    {   /* 00680368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680369u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680369 MOV EAX,ESP */
    s3_instruction(c, 0x0068036bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068036b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068036eu, 5u, 0xb5568ull, 0x0ull);
    {   /* 0068036e PUSH 0xb55 */
        uint32_t v_ = 0xb55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680373u, 1u, 0x50ull, 0x0ull);
    {   /* 00680373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680374u, 5u, 0x11e48ce8ull, 0x0ull);
    {   /* 00680374 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680379u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680379u);
    s3_instruction(c, 0x00680379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680379 MOV ECX,EAX */
    s3_instruction(c, 0x0068037bu, 5u, 0xffd85f12e8ull, 0x0ull);
    {   /* 0068037b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680380u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680380u);
    s3_instruction(c, 0x00680380u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680380 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680383u, 1u, 0x50ull, 0x0ull);
    {   /* 00680383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680384u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680384 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680387u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680387 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068038bu, 5u, 0xffd822abe8ull, 0x0ull);
    {   /* 0068038b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680390u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680390u);
    s3_instruction(c, 0x00680390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680390 MOV ECX,EAX */
    s3_instruction(c, 0x00680392u, 5u, 0xffd8359ee8ull, 0x0ull);
    {   /* 00680392 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680397u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680397u);
    s3_instruction(c, 0x00680397u, 1u, 0x50ull, 0x0ull);
    {   /* 00680397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680398u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00680398 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0068039cu, 5u, 0xffd9499fe8ull, 0x0ull);
    {   /* 0068039c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803a1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006803a1u);
    s3_instruction(c, 0x006803a1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006803a1 MOV ESI,EAX */
    s3_instruction(c, 0x006803a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803a4 NEG ESI */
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
    s3_instruction(c, 0x006803a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006803a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803a7u, 2u, 0xf61bull, 0x0ull);
    {   /* 006803a7 SBB ESI,ESI */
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
    s3_instruction(c, 0x006803a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006803a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006803acu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006803ac NEG ESI */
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
    s3_instruction(c, 0x006803aeu, 5u, 0x1ac1e8ull, 0x0ull);
    {   /* 006803ae CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803b3u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006803b3u);
    s3_instruction(c, 0x006803b3u, 6u, 0x90b089ull, 0x0ull);
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[6]));  /* 006803b3 MOV dword ptr [EAX + 0x90],ESI */
    s3_instruction(c, 0x006803b9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803b9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006803bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803bdu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803bd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803c1u, 5u, 0xffd82557e8ull, 0x0ull);
    {   /* 006803c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6803c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006803c6u);
    s3_instruction(c, 0x006803c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006803c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006803c8u, 1u, 0x59ull, 0x0ull);
    {   /* 006803c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006803c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006803d1; }  /* 006803c9 JGE 0x6803d1 */
    s3_instruction(c, 0x006803cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006803cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ccu, 5u, 0x3dfa13e8ull, 0x0ull);
    {   /* 006803cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006803d1u);
L_006803d1: ;
    s3_instruction(c, 0x006803d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006803d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006803d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006803d3 MOV EAX,ESP */
    s3_instruction(c, 0x006803d5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006803d5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006803d8u, 5u, 0xb5968ull, 0x0ull);
    {   /* 006803d8 PUSH 0xb59 */
        uint32_t v_ = 0xb59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006803dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803deu, 5u, 0x11e422e8ull, 0x0ull);
    {   /* 006803de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006803e3u);
    s3_instruction(c, 0x006803e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803e3 MOV ECX,EAX */
    s3_instruction(c, 0x006803e5u, 5u, 0xffd85ea8e8ull, 0x0ull);
    {   /* 006803e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6803eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006803eau);
    s3_instruction(c, 0x006803eau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006803ea LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006803edu, 1u, 0x50ull, 0x0ull);
    {   /* 006803ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006803eeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006803ee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006803f1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006803f1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006803f5u, 5u, 0xffd82241e8ull, 0x0ull);
    {   /* 006803f5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6803fau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006803fau);
    s3_instruction(c, 0x006803fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006803fa MOV ECX,EAX */
    s3_instruction(c, 0x006803fcu, 5u, 0xffd83534e8ull, 0x0ull);
    {   /* 006803fc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680401u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680401u);
    s3_instruction(c, 0x00680401u, 1u, 0x50ull, 0x0ull);
    {   /* 00680401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680402u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00680402 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00680406u, 5u, 0xffd94935e8ull, 0x0ull);
    {   /* 00680406 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68040bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068040bu);
    s3_instruction(c, 0x0068040bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068040c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068040du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068040d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680410u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680410 MOV ESI,EAX */
    s3_instruction(c, 0x00680412u, 5u, 0x1a5de8ull, 0x0ull);
    {   /* 00680412 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680417u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680417u);
    s3_instruction(c, 0x00680417u, 6u, 0x94b089ull, 0x0ull);
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[6]));  /* 00680417 MOV dword ptr [EAX + 0x94],ESI */
    s3_instruction(c, 0x0068041du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068041d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680420u, 1u, 0x50ull, 0x0ull);
    {   /* 00680420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680421u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680421 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680425u, 5u, 0xffd824f3e8ull, 0x0ull);
    {   /* 00680425 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68042au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068042au);
    s3_instruction(c, 0x0068042au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068042a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068042cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068042c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068042du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680435; }  /* 0068042d JGE 0x680435 */
    s3_instruction(c, 0x0068042fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068042f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680430u, 5u, 0x3df9afe8ull, 0x0ull);
    {   /* 00680430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680435u);
L_00680435: ;
    s3_instruction(c, 0x00680435u, 1u, 0x53ull, 0x0ull);
    {   /* 00680435 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680436u, 1u, 0x51ull, 0x0ull);
    {   /* 00680436 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680437u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680437 MOV EAX,ESP */
    s3_instruction(c, 0x00680439u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680439 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068043cu, 5u, 0x7f768ull, 0x0ull);
    {   /* 0068043c PUSH 0x7f7 */
        uint32_t v_ = 0x7f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680441u, 1u, 0x50ull, 0x0ull);
    {   /* 00680441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680442u, 5u, 0x11e3bee8ull, 0x0ull);
    {   /* 00680442 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680447u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680447u);
    s3_instruction(c, 0x00680447u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680447 MOV ECX,EAX */
    s3_instruction(c, 0x00680449u, 5u, 0xffd85e44e8ull, 0x0ull);
    {   /* 00680449 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68044eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068044eu);
    s3_instruction(c, 0x0068044eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068044e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680451u, 1u, 0x50ull, 0x0ull);
    {   /* 00680451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680452u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680452 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680455u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00680455 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680459u, 5u, 0xffd821dde8ull, 0x0ull);
    {   /* 00680459 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68045eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068045eu);
    s3_instruction(c, 0x0068045eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068045e MOV ECX,EAX */
    s3_instruction(c, 0x00680460u, 5u, 0xffd834d0e8ull, 0x0ull);
    {   /* 00680460 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680465u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680465u);
    s3_instruction(c, 0x00680465u, 1u, 0x50ull, 0x0ull);
    {   /* 00680465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680466u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00680466 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0068046au, 5u, 0xffd948d1e8ull, 0x0ull);
    {   /* 0068046a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68046fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068046fu);
    s3_instruction(c, 0x0068046fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068046f MOV ESI,EAX */
    s3_instruction(c, 0x00680471u, 1u, 0x59ull, 0x0ull);
    {   /* 00680471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680472u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00680472 NEG ESI */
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
    s3_instruction(c, 0x00680474u, 1u, 0x59ull, 0x0ull);
    {   /* 00680474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680475u, 2u, 0xf61bull, 0x0ull);
    {   /* 00680475 SBB ESI,ESI */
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
    s3_instruction(c, 0x00680477u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680477 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068047au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068047a NEG ESI */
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
    s3_instruction(c, 0x0068047cu, 5u, 0x19f3e8ull, 0x0ull);
    {   /* 0068047c CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x680481u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00680481u);
    s3_instruction(c, 0x00680481u, 6u, 0x98b089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 00680481 MOV dword ptr [EAX + 0x98],ESI */
    s3_instruction(c, 0x00680487u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680487 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068048au, 1u, 0x50ull, 0x0ull);
    {   /* 0068048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068048bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068048b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0068048fu, 5u, 0xffd82489e8ull, 0x0ull);
    {   /* 0068048f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680494u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680494u);
    s3_instruction(c, 0x00680494u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680494 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680496u, 1u, 0x59ull, 0x0ull);
    {   /* 00680496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680497u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068049f; }  /* 00680497 JGE 0x68049f */
    s3_instruction(c, 0x00680499u, 1u, 0x50ull, 0x0ull);
    {   /* 00680499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068049au, 5u, 0x3df945e8ull, 0x0ull);
    {   /* 0068049a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68049fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068049fu);
L_0068049f: ;
    s3_instruction(c, 0x0068049fu, 1u, 0x53ull, 0x0ull);
    {   /* 0068049f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a0u, 1u, 0x51ull, 0x0ull);
    {   /* 006804a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006804a1 MOV EAX,ESP */
    s3_instruction(c, 0x006804a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006804a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006804a6u, 5u, 0xb0568ull, 0x0ull);
    {   /* 006804a6 PUSH 0xb05 */
        uint32_t v_ = 0xb05u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804abu, 1u, 0x50ull, 0x0ull);
    {   /* 006804ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804acu, 5u, 0x11e354e8ull, 0x0ull);
    {   /* 006804ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006804b1u);
    s3_instruction(c, 0x006804b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804b1 MOV ECX,EAX */
    s3_instruction(c, 0x006804b3u, 5u, 0xffd85ddae8ull, 0x0ull);
    {   /* 006804b3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804b8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006804b8u);
    s3_instruction(c, 0x006804b8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804b8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006804bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804bcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006804bc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006804bfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804bf MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804c3u, 5u, 0xffd82173e8ull, 0x0ull);
    {   /* 006804c3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6804c8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006804c8u);
    s3_instruction(c, 0x006804c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006804c8 MOV ECX,EAX */
    s3_instruction(c, 0x006804cau, 5u, 0xffd83466e8ull, 0x0ull);
    {   /* 006804ca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804cfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006804cfu);
    s3_instruction(c, 0x006804cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006804cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804d0u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006804d0 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006804d4u, 5u, 0xffd94867e8ull, 0x0ull);
    {   /* 006804d4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804d9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006804d9u);
    s3_instruction(c, 0x006804d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006804d9 MOV ESI,EAX */
    s3_instruction(c, 0x006804dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006804db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dcu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804dc NEG ESI */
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
    s3_instruction(c, 0x006804deu, 1u, 0x59ull, 0x0ull);
    {   /* 006804de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006804dfu, 2u, 0xf61bull, 0x0ull);
    {   /* 006804df SBB ESI,ESI */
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
    s3_instruction(c, 0x006804e1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006804e1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006804e4u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006804e4 NEG ESI */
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
    s3_instruction(c, 0x006804e6u, 5u, 0x1989e8ull, 0x0ull);
    {   /* 006804e6 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6804ebu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006804ebu);
    s3_instruction(c, 0x006804ebu, 6u, 0xa0b089ull, 0x0ull);
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[6]));  /* 006804eb MOV dword ptr [EAX + 0xa0],ESI */
    s3_instruction(c, 0x006804f1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006804f1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006804f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006804f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006804f5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006804f5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006804f9u, 5u, 0xffd8241fe8ull, 0x0ull);
    {   /* 006804f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6804feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006804feu);
    s3_instruction(c, 0x006804feu, 2u, 0xc33bull, 0x0ull);
    {   /* 006804fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00680500u, 1u, 0x59ull, 0x0ull);
    {   /* 00680500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680501u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680509; }  /* 00680501 JGE 0x680509 */
    s3_instruction(c, 0x00680503u, 1u, 0x50ull, 0x0ull);
    {   /* 00680503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680504u, 5u, 0x3df8dbe8ull, 0x0ull);
    {   /* 00680504 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680509u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680509u);
L_00680509: ;
    s3_instruction(c, 0x00680509u, 1u, 0x53ull, 0x0ull);
    {   /* 00680509 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050au, 1u, 0x53ull, 0x0ull);
    {   /* 0068050a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068050b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068050cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068050c MOV EAX,ESP */
    s3_instruction(c, 0x0068050eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068050e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680511u, 5u, 0x66468ull, 0x0ull);
    {   /* 00680511 PUSH 0x664 */
        uint32_t v_ = 0x664u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680516u, 1u, 0x50ull, 0x0ull);
    {   /* 00680516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680517u, 5u, 0x11e2e9e8ull, 0x0ull);
    {   /* 00680517 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68051cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068051cu);
    s3_instruction(c, 0x0068051cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068051c MOV ECX,EAX */
    s3_instruction(c, 0x0068051eu, 5u, 0xffd85d6fe8ull, 0x0ull);
    {   /* 0068051e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680523u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680523u);
    s3_instruction(c, 0x00680523u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680523 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00680529u, 1u, 0x50ull, 0x0ull);
    {   /* 00680529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068052au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068052a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068052du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0068052d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00680531u, 5u, 0xffd82105e8ull, 0x0ull);
    {   /* 00680531 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680536u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680536u);
    s3_instruction(c, 0x00680536u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680536 MOV ECX,EAX */
    s3_instruction(c, 0x00680538u, 5u, 0xffd833f8e8ull, 0x0ull);
    {   /* 00680538 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68053du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068053du);
    s3_instruction(c, 0x0068053du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068053d MOV ECX,EAX */
    s3_instruction(c, 0x0068053fu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0068053f MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00680543u, 5u, 0xffd82d6ae8ull, 0x0ull);
    {   /* 00680543 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680548u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680548u);
    s3_instruction(c, 0x00680548u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680548 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068054au, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 0068054a MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x0068054du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0068054d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00680550u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680573; }  /* 00680550 JE 0x680573 */
    s3_instruction(c, 0x00680552u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00680552 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00680555u, 1u, 0x50ull, 0x0ull);
    {   /* 00680555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680556u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680556 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680559u, 5u, 0xffd84d4fe8ull, 0x0ull);
    {   /* 00680559 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x68055eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0068055eu);
    s3_instruction(c, 0x0068055eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068055e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680560u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680573; }  /* 00680560 JGE 0x680573 */
    s3_instruction(c, 0x00680562u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680562 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00680567u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680567 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680569u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680578; }  /* 00680569 JE 0x680578 */
    s3_instruction(c, 0x0068056bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068056cu, 5u, 0x3df873e8ull, 0x0ull);
    {   /* 0068056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680571u);
    s3_instruction(c, 0x00680571u, 2u, 0x5ebull, 0x0ull);
    goto L_00680578;  /* 00680571 JMP 0x680578 */
L_00680573: ;
    s3_instruction(c, 0x00680573u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00680573 MOV ESI,0x80004002 */
L_00680578: ;
    s3_instruction(c, 0x00680578u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00680578 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0068057eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068057fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068057f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680583u, 5u, 0xffd82395e8ull, 0x0ull);
    {   /* 00680583 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680588u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680588u);
    s3_instruction(c, 0x00680588u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680588 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068058au, 1u, 0x59ull, 0x0ull);
    {   /* 0068058a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068058bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680593; }  /* 0068058b JGE 0x680593 */
    s3_instruction(c, 0x0068058du, 1u, 0x50ull, 0x0ull);
    {   /* 0068058d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068058eu, 5u, 0x3df851e8ull, 0x0ull);
    {   /* 0068058e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680593u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680593u);
L_00680593: ;
    s3_instruction(c, 0x00680593u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680593 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680596u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00680596 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00680599u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680599 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068059bu, 6u, 0x17a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068071b; }  /* 0068059b JNE 0x68071b */
    s3_instruction(c, 0x006805a1u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006805a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a3u, 1u, 0x51ull, 0x0ull);
    {   /* 006805a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805a4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006805a4 MOV EAX,ESP */
    s3_instruction(c, 0x006805a6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006805a6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006805a9u, 5u, 0x160468ull, 0x0ull);
    {   /* 006805a9 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006805ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805afu, 5u, 0x11e251e8ull, 0x0ull);
    {   /* 006805af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006805b4u);
    s3_instruction(c, 0x006805b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805b4 MOV ECX,EAX */
    s3_instruction(c, 0x006805b6u, 5u, 0xffd85cd7e8ull, 0x0ull);
    {   /* 006805b6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805bbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006805bbu);
    s3_instruction(c, 0x006805bbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006805bb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006805beu, 1u, 0x50ull, 0x0ull);
    {   /* 006805be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006805bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006805c2u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006805c2 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006805c6u, 5u, 0xffd82070e8ull, 0x0ull);
    {   /* 006805c6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805cbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006805cbu);
    s3_instruction(c, 0x006805cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805cb MOV ECX,EAX */
    s3_instruction(c, 0x006805cdu, 5u, 0xffd83363e8ull, 0x0ull);
    {   /* 006805cd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805d2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006805d2u);
    s3_instruction(c, 0x006805d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006805d2 MOV ECX,EAX */
    s3_instruction(c, 0x006805d4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006805d4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006805d8u, 5u, 0xffd82cd5e8ull, 0x0ull);
    {   /* 006805d8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6805ddu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006805ddu);
    s3_instruction(c, 0x006805ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 006805dd CMP EAX,EBX */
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
    s3_instruction(c, 0x006805dfu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006805df MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006805e2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 006805e2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x006805e5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805e5 JE 0x680601 */
    s3_instruction(c, 0x006805e7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006805e7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006805eau, 1u, 0x50ull, 0x0ull);
    {   /* 006805ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006805eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006805eeu, 5u, 0xffd9de98e8ull, 0x0ull);
    {   /* 006805ee CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x6805f3u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x006805f3u);
    s3_instruction(c, 0x006805f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006805f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006805f5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680601; }  /* 006805f5 JGE 0x680601 */
    s3_instruction(c, 0x006805f7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006805f7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006805f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680601; }  /* 006805f9 JE 0x680601 */
    s3_instruction(c, 0x006805fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006805fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006805fcu, 5u, 0x3df7e3e8ull, 0x0ull);
    {   /* 006805fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680601u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680601u);
L_00680601: ;
    s3_instruction(c, 0x00680601u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680601 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680604u, 1u, 0x50ull, 0x0ull);
    {   /* 00680604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680605u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00680605 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00680609u, 5u, 0xffd8230fe8ull, 0x0ull);
    {   /* 00680609 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68060eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068060eu);
    s3_instruction(c, 0x0068060eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068060e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680610u, 1u, 0x59ull, 0x0ull);
    {   /* 00680610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680611u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680619; }  /* 00680611 JGE 0x680619 */
    s3_instruction(c, 0x00680613u, 1u, 0x50ull, 0x0ull);
    {   /* 00680613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680614u, 5u, 0x3df7cbe8ull, 0x0ull);
    {   /* 00680614 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680619u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680619u);
L_00680619: ;
    s3_instruction(c, 0x00680619u, 1u, 0x53ull, 0x0ull);
    {   /* 00680619 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061au, 1u, 0x53ull, 0x0ull);
    {   /* 0068061a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061bu, 1u, 0x51ull, 0x0ull);
    {   /* 0068061b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068061cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068061c MOV EAX,ESP */
    s3_instruction(c, 0x0068061eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068061e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680621u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680621 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680626u, 1u, 0x50ull, 0x0ull);
    {   /* 00680626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680627u, 5u, 0x11e1d9e8ull, 0x0ull);
    {   /* 00680627 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68062cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068062cu);
    s3_instruction(c, 0x0068062cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068062c MOV ECX,EAX */
    s3_instruction(c, 0x0068062eu, 5u, 0xffd85c5fe8ull, 0x0ull);
    {   /* 0068062e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680633u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680633u);
    s3_instruction(c, 0x00680633u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680633 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680636u, 1u, 0x50ull, 0x0ull);
    {   /* 00680636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680637u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680637 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068063au, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0068063a MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0068063eu, 5u, 0xffd81ff8e8ull, 0x0ull);
    {   /* 0068063e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680643u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680643u);
    s3_instruction(c, 0x00680643u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680643 MOV ECX,EAX */
    s3_instruction(c, 0x00680645u, 5u, 0xffd832ebe8ull, 0x0ull);
    {   /* 00680645 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68064au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068064au);
    s3_instruction(c, 0x0068064au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068064a MOV ECX,EAX */
    s3_instruction(c, 0x0068064cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0068064c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00680650u, 5u, 0xffd82c5de8ull, 0x0ull);
    {   /* 00680650 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680655u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680655u);
    s3_instruction(c, 0x00680655u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680655 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680657u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680657 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0068065au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068065a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0068065du, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 0068065d JE 0x680679 */
    s3_instruction(c, 0x0068065fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0068065f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680662u, 1u, 0x50ull, 0x0ull);
    {   /* 00680662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680663u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680663 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680666u, 5u, 0xffd9de20e8ull, 0x0ull);
    {   /* 00680666 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68066bu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068066bu);
    s3_instruction(c, 0x0068066bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068066b CMP EAX,EBX */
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
    s3_instruction(c, 0x0068066du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680679; }  /* 0068066d JGE 0x680679 */
    s3_instruction(c, 0x0068066fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0068066f CMP EAX,ESI */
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
    s3_instruction(c, 0x00680671u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680679; }  /* 00680671 JE 0x680679 */
    s3_instruction(c, 0x00680673u, 1u, 0x50ull, 0x0ull);
    {   /* 00680673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680674u, 5u, 0x3df76be8ull, 0x0ull);
    {   /* 00680674 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680679u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680679u);
L_00680679: ;
    s3_instruction(c, 0x00680679u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680679 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068067cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068067c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068067du, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0068067d MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00680681u, 5u, 0xffd82297e8ull, 0x0ull);
    {   /* 00680681 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680686u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680686u);
    s3_instruction(c, 0x00680686u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680686 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680688u, 1u, 0x59ull, 0x0ull);
    {   /* 00680688 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680689u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680691; }  /* 00680689 JGE 0x680691 */
    s3_instruction(c, 0x0068068bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068068b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068068cu, 5u, 0x3df753e8ull, 0x0ull);
    {   /* 0068068c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680691u);
L_00680691: ;
    s3_instruction(c, 0x00680691u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680691 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680694u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680694 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680699u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 00680699 JNE 0x6806ac */
    s3_instruction(c, 0x0068069bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068069b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068069cu, 5u, 0x3df743e8ull, 0x0ull);
    {   /* 0068069c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806a1u);
    s3_instruction(c, 0x006806a1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 006806a1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x006806a4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806ac; }  /* 006806a4 JNE 0x6806ac */
    s3_instruction(c, 0x006806a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006806a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806a7u, 5u, 0x3df738e8ull, 0x0ull);
    {   /* 006806a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806acu);
L_006806ac: ;
    s3_instruction(c, 0x006806acu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006806ac CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006806afu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006806af MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806b2u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006806b2 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006806b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806bd; }  /* 006806b5 JNE 0x6806bd */
    s3_instruction(c, 0x006806b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806b8u, 5u, 0x3df727e8ull, 0x0ull);
    {   /* 006806b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806bdu);
L_006806bd: ;
    s3_instruction(c, 0x006806bdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006806bd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006806c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006806c2u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006806c2 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006806c5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006806cd; }  /* 006806c5 JNE 0x6806cd */
    s3_instruction(c, 0x006806c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006806c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806c8u, 5u, 0x3df717e8ull, 0x0ull);
    {   /* 006806c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006806cdu);
L_006806cd: ;
    s3_instruction(c, 0x006806cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006806cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006806d0u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 006806d0 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006806d3u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006806d3 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006806d6u, 5u, 0xffd83603e8ull, 0x0ull);
    {   /* 006806d6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806dbu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806dbu);
    s3_instruction(c, 0x006806dbu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 006806db MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006806deu, 1u, 0x50ull, 0x0ull);
    {   /* 006806de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806dfu, 5u, 0xffd835d3e8ull, 0x0ull);
    {   /* 006806df CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806e4u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806e4u);
    s3_instruction(c, 0x006806e4u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 006806e4 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006806e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006806e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806e8u, 5u, 0xffd835f1e8ull, 0x0ull);
    {   /* 006806e8 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6806edu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006806edu);
    s3_instruction(c, 0x006806edu, 1u, 0x50ull, 0x0ull);
    {   /* 006806ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006806ee MOV ECX,EDI */
    s3_instruction(c, 0x006806f0u, 5u, 0xffd835c2e8ull, 0x0ull);
    {   /* 006806f0 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6806f5u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006806f5u);
    s3_instruction(c, 0x006806f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006806f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806f6u, 3u, 0x28c683ull, 0x0ull);
    {   /* 006806f6 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x006806f9u, 1u, 0x56ull, 0x0ull);
    {   /* 006806f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006806fau, 5u, 0xffd8f66fe8ull, 0x0ull);
    {   /* 006806fa CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6806ffu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x006806ffu);
    s3_instruction(c, 0x006806ffu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006806ff ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680702u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680702 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680705u, 5u, 0xffd94f94e8ull, 0x0ull);
    {   /* 00680705 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x68070au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0068070au);
    s3_instruction(c, 0x0068070au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0068070a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068070du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068070d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680711u, 5u, 0xffd94f88e8ull, 0x0ull);
    {   /* 00680711 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x680716u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00680716u);
    s3_instruction(c, 0x00680716u, 5u, 0x456e9ull, 0x0ull);
    goto L_00680b71;  /* 00680716 JMP 0x680b71 */
L_0068071b: ;
    s3_instruction(c, 0x0068071bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0068071b CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068071eu, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 0068071e JE 0x680896 */
    s3_instruction(c, 0x00680724u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00680724 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680727u, 6u, 0x169840full, 0x0ull);
    if (c->eflags_zf) { goto L_00680896; }  /* 00680727 JE 0x680896 */
    s3_instruction(c, 0x0068072du, 1u, 0x53ull, 0x0ull);
    {   /* 0068072d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068072e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068072fu, 1u, 0x51ull, 0x0ull);
    {   /* 0068072f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680730u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680730 MOV EAX,ESP */
    s3_instruction(c, 0x00680732u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680732 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680735u, 5u, 0x66a68ull, 0x0ull);
    {   /* 00680735 PUSH 0x66a */
        uint32_t v_ = 0x66au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073au, 1u, 0x50ull, 0x0ull);
    {   /* 0068073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068073bu, 5u, 0x11e0c5e8ull, 0x0ull);
    {   /* 0068073b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680740u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680740u);
    s3_instruction(c, 0x00680740u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680740 MOV ECX,EAX */
    s3_instruction(c, 0x00680742u, 5u, 0xffd85b4be8ull, 0x0ull);
    {   /* 00680742 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680747u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680747u);
    s3_instruction(c, 0x00680747u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680747 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0068074au, 1u, 0x50ull, 0x0ull);
    {   /* 0068074a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068074bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0068074b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068074eu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068074e MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680752u, 5u, 0xffd81ee4e8ull, 0x0ull);
    {   /* 00680752 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680757u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680757u);
    s3_instruction(c, 0x00680757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680757 MOV ECX,EAX */
    s3_instruction(c, 0x00680759u, 5u, 0xffd831d7e8ull, 0x0ull);
    {   /* 00680759 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x68075eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0068075eu);
    s3_instruction(c, 0x0068075eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068075e MOV ECX,EAX */
    s3_instruction(c, 0x00680760u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00680760 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00680764u, 5u, 0xffd82b49e8ull, 0x0ull);
    {   /* 00680764 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680769u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680769u);
    s3_instruction(c, 0x00680769u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680769 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068076bu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0068076b MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0068076eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0068076e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00680771u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680771 JE 0x68078d */
    s3_instruction(c, 0x00680773u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680773 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680776u, 1u, 0x50ull, 0x0ull);
    {   /* 00680776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680777u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680777 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068077au, 5u, 0xffd9dd0ce8ull, 0x0ull);
    {   /* 0068077a CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x68077fu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0068077fu);
    s3_instruction(c, 0x0068077fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068077f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680781u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068078d; }  /* 00680781 JGE 0x68078d */
    s3_instruction(c, 0x00680783u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680783 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680785u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068078d; }  /* 00680785 JE 0x68078d */
    s3_instruction(c, 0x00680787u, 1u, 0x50ull, 0x0ull);
    {   /* 00680787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680788u, 5u, 0x3df657e8ull, 0x0ull);
    {   /* 00680788 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68078du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068078du);
L_0068078d: ;
    s3_instruction(c, 0x0068078du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0068078d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680790u, 1u, 0x50ull, 0x0ull);
    {   /* 00680790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680791u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680791 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680795u, 5u, 0xffd82183e8ull, 0x0ull);
    {   /* 00680795 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68079au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068079au);
    s3_instruction(c, 0x0068079au, 2u, 0xc33bull, 0x0ull);
    {   /* 0068079a CMP EAX,EBX */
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
    s3_instruction(c, 0x0068079cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068079c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068079du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006807a5; }  /* 0068079d JGE 0x6807a5 */
    s3_instruction(c, 0x0068079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807a0u, 5u, 0x3df63fe8ull, 0x0ull);
    {   /* 006807a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807a5u);
L_006807a5: ;
    s3_instruction(c, 0x006807a5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006807a5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807aau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006807aa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807adu, 5u, 0xffd827d3e8ull, 0x0ull);
    {   /* 006807ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006807b2u);
    s3_instruction(c, 0x006807b2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006807b2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006807b5u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 006807b5 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x006807b8u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 006807b8 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x006807bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006807beu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807be CMP EAX,EBX */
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
    s3_instruction(c, 0x006807c0u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006807c0 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006807c4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006807d3; }  /* 006807c4 JNE 0x6807d3 */
    s3_instruction(c, 0x006807c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006807c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807cbu, 5u, 0x3df614e8ull, 0x0ull);
    {   /* 006807cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6807d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006807d0u);
    s3_instruction(c, 0x006807d0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006807d0 MOV EAX,dword ptr [EBP + -0x10] */
L_006807d3: ;
    s3_instruction(c, 0x006807d3u, 3u, 0xac558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffacu));  /* 006807d3 MOV EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006807d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006807d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006807d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006807d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006807dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006807db MOV EDI,ESP */
    s3_instruction(c, 0x006807ddu, 1u, 0x53ull, 0x0ull);
    {   /* 006807dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807deu, 1u, 0x53ull, 0x0ull);
    {   /* 006807de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807dfu, 1u, 0x53ull, 0x0ull);
    {   /* 006807df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006807e1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006807e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807e4 MOVSD */
    s3_instruction(c, 0x006807e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e6u, 1u, 0x53ull, 0x0ull);
    {   /* 006807e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807e7u, 3u, 0x2cc283ull, 0x0ull);
    {   /* 006807e7 ADD EDX,0x2c */
        uint32_t a_ = c->r[2], b_ = 0x2cu;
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
    s3_instruction(c, 0x006807eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ea MOVSD */
    s3_instruction(c, 0x006807ebu, 1u, 0x52ull, 0x0ull);
    {   /* 006807eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807ecu, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 006807ec MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006807efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807ef MOVSD */
    s3_instruction(c, 0x006807f0u, 3u, 0x28c283ull, 0x0ull);
    {   /* 006807f0 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x006807f3u, 1u, 0x52ull, 0x0ull);
    {   /* 006807f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006807f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006807f5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006807f5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006807f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006807f8 MOVSD */
    s3_instruction(c, 0x006807f9u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 006807f9 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6807ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006807ffu);
    s3_instruction(c, 0x006807ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 006807ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00680801u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680811; }  /* 00680801 JGE 0x680811 */
    s3_instruction(c, 0x00680803u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00680803 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680808u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00680808 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0068080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068080cu, 5u, 0x3df5e1e8ull, 0x0ull);
    {   /* 0068080c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680811u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00680811u);
L_00680811: ;
    s3_instruction(c, 0x00680811u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680811 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680814u, 1u, 0x50ull, 0x0ull);
    {   /* 00680814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680815u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680815 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00680819u, 5u, 0xffd820ffe8ull, 0x0ull);
    {   /* 00680819 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68081eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068081eu);
    s3_instruction(c, 0x0068081eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068081e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680820u, 1u, 0x59ull, 0x0ull);
    {   /* 00680820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680821u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680829; }  /* 00680821 JGE 0x680829 */
    s3_instruction(c, 0x00680823u, 1u, 0x50ull, 0x0ull);
    {   /* 00680823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680824u, 5u, 0x3df5bbe8ull, 0x0ull);
    {   /* 00680824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680829u);
L_00680829: ;
    s3_instruction(c, 0x00680829u, 1u, 0x53ull, 0x0ull);
    {   /* 00680829 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082au, 1u, 0x51ull, 0x0ull);
    {   /* 0068082a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068082bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068082b MOV EAX,ESP */
    s3_instruction(c, 0x0068082du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068082d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680830u, 5u, 0x66b68ull, 0x0ull);
    {   /* 00680830 PUSH 0x66b */
        uint32_t v_ = 0x66bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680835u, 1u, 0x50ull, 0x0ull);
    {   /* 00680835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680836u, 5u, 0x11dfcae8ull, 0x0ull);
    {   /* 00680836 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68083bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068083bu);
    s3_instruction(c, 0x0068083bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068083b MOV ECX,EAX */
    s3_instruction(c, 0x0068083du, 5u, 0xffd85a50e8ull, 0x0ull);
    {   /* 0068083d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680842u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680842u);
    s3_instruction(c, 0x00680842u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680842 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680845u, 1u, 0x50ull, 0x0ull);
    {   /* 00680845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680846u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680846 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680849u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680849 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068084du, 5u, 0xffd81de9e8ull, 0x0ull);
    {   /* 0068084d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680852u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680852u);
    s3_instruction(c, 0x00680852u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680852 MOV ECX,EAX */
    s3_instruction(c, 0x00680854u, 5u, 0xffd830dce8ull, 0x0ull);
    {   /* 00680854 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680859u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680859u);
    s3_instruction(c, 0x00680859u, 1u, 0x50ull, 0x0ull);
    {   /* 00680859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068085au, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 0068085a MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0068085eu, 5u, 0xffd944dde8ull, 0x0ull);
    {   /* 0068085e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680863u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680863u);
    s3_instruction(c, 0x00680863u, 1u, 0x59ull, 0x0ull);
    {   /* 00680863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680864u, 1u, 0x59ull, 0x0ull);
    {   /* 00680864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680865u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680865 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680868u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00680868 MOV ESI,EAX */
    s3_instruction(c, 0x0068086au, 5u, 0x1605e8ull, 0x0ull);
    {   /* 0068086a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68086fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068086fu);
    s3_instruction(c, 0x0068086fu, 3u, 0x307089ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[6]));  /* 0068086f MOV dword ptr [EAX + 0x30],ESI */
    s3_instruction(c, 0x00680872u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680872 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680875u, 1u, 0x50ull, 0x0ull);
    {   /* 00680875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680876u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00680876 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0068087au, 5u, 0xffd8209ee8ull, 0x0ull);
    {   /* 0068087a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68087fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068087fu);
    s3_instruction(c, 0x0068087fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068087f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680881u, 1u, 0x59ull, 0x0ull);
    {   /* 00680881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680882u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068088a; }  /* 00680882 JGE 0x68088a */
    s3_instruction(c, 0x00680884u, 1u, 0x50ull, 0x0ull);
    {   /* 00680884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680885u, 5u, 0x3df55ae8ull, 0x0ull);
    {   /* 00680885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68088au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068088au);
L_0068088a: ;
    s3_instruction(c, 0x0068088au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0068088a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068088du, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0068088d MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680891u, 5u, 0x2d1e9ull, 0x0ull);
    goto L_00680b67;  /* 00680891 JMP 0x680b67 */
L_00680896: ;
    s3_instruction(c, 0x00680896u, 1u, 0x53ull, 0x0ull);
    {   /* 00680896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680897u, 1u, 0x51ull, 0x0ull);
    {   /* 00680897 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680898u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680898 MOV EAX,ESP */
    s3_instruction(c, 0x0068089au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068089a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0068089du, 5u, 0x161568ull, 0x0ull);
    {   /* 0068089d PUSH 0x1615 */
        uint32_t v_ = 0x1615u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808a3u, 5u, 0x11df5de8ull, 0x0ull);
    {   /* 006808a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006808a8u);
    s3_instruction(c, 0x006808a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808a8 MOV ECX,EAX */
    s3_instruction(c, 0x006808aau, 5u, 0xffd859e3e8ull, 0x0ull);
    {   /* 006808aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006808afu);
    s3_instruction(c, 0x006808afu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808af LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808b3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006808b3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006808b6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808b6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808bau, 5u, 0xffd81d7ce8ull, 0x0ull);
    {   /* 006808ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6808bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006808bfu);
    s3_instruction(c, 0x006808bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006808bf MOV ECX,EAX */
    s3_instruction(c, 0x006808c1u, 5u, 0xffd8306fe8ull, 0x0ull);
    {   /* 006808c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006808c6u);
    s3_instruction(c, 0x006808c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006808c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808c7u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 006808c7 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006808cbu, 5u, 0xffd94470e8ull, 0x0ull);
    {   /* 006808cb CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808d0u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006808d0u);
    s3_instruction(c, 0x006808d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006808d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006808d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006808d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006808d5 MOV EDI,EAX */
    s3_instruction(c, 0x006808d7u, 5u, 0x1598e8ull, 0x0ull);
    {   /* 006808d7 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808dcu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006808dcu);
    s3_instruction(c, 0x006808dcu, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 006808dc MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x006808dfu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006808df LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006808e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006808e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808e3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006808e3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006808e7u, 5u, 0xffd82031e8ull, 0x0ull);
    {   /* 006808e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6808ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006808ecu);
    s3_instruction(c, 0x006808ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 006808ec CMP EAX,EBX */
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
    s3_instruction(c, 0x006808eeu, 1u, 0x59ull, 0x0ull);
    {   /* 006808ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006808efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006808f7; }  /* 006808ef JGE 0x6808f7 */
    s3_instruction(c, 0x006808f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006808f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f2u, 5u, 0x3df4ede8ull, 0x0ull);
    {   /* 006808f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6808f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006808f7u);
L_006808f7: ;
    s3_instruction(c, 0x006808f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006808f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f8u, 1u, 0x51ull, 0x0ull);
    {   /* 006808f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006808f9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006808f9 MOV EAX,ESP */
    s3_instruction(c, 0x006808fbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006808fb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006808feu, 5u, 0xb3568ull, 0x0ull);
    {   /* 006808fe PUSH 0xb35 */
        uint32_t v_ = 0xb35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680903u, 1u, 0x50ull, 0x0ull);
    {   /* 00680903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680904u, 5u, 0x11defce8ull, 0x0ull);
    {   /* 00680904 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680909u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680909u);
    s3_instruction(c, 0x00680909u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680909 MOV ECX,EAX */
    s3_instruction(c, 0x0068090bu, 5u, 0xffd85982e8ull, 0x0ull);
    {   /* 0068090b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680910u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680910u);
    s3_instruction(c, 0x00680910u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680910 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680913u, 1u, 0x50ull, 0x0ull);
    {   /* 00680913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680914u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680914 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680917u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680917 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068091bu, 5u, 0xffd81d1be8ull, 0x0ull);
    {   /* 0068091b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680920u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680920u);
    s3_instruction(c, 0x00680920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680920 MOV ECX,EAX */
    s3_instruction(c, 0x00680922u, 5u, 0xffd8300ee8ull, 0x0ull);
    {   /* 00680922 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680927u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680927u);
    s3_instruction(c, 0x00680927u, 1u, 0x50ull, 0x0ull);
    {   /* 00680927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680928u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00680928 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0068092cu, 5u, 0xffd9440fe8ull, 0x0ull);
    {   /* 0068092c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680931u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680931u);
    s3_instruction(c, 0x00680931u, 3u, 0x20f883ull, 0x0ull);
    {   /* 00680931 CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680934u, 1u, 0x59ull, 0x0ull);
    {   /* 00680934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680935u, 1u, 0x59ull, 0x0ull);
    {   /* 00680935 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680936u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0068093b; }  /* 00680936 JL 0x68093b */
    s3_instruction(c, 0x00680938u, 2u, 0x206aull, 0x0ull);
    {   /* 00680938 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068093au, 1u, 0x58ull, 0x0ull);
    {   /* 0068093a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0068093b: ;
    s3_instruction(c, 0x0068093bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0068093b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068093eu, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 0068093e MOV dword ptr [ECX + 0x2c],EAX */
    s3_instruction(c, 0x00680941u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680941 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680944u, 1u, 0x50ull, 0x0ull);
    {   /* 00680944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680945u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680945 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00680949u, 5u, 0xffd81fcfe8ull, 0x0ull);
    {   /* 00680949 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x68094eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0068094eu);
    s3_instruction(c, 0x0068094eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0068094e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680950u, 1u, 0x59ull, 0x0ull);
    {   /* 00680950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680951u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680959; }  /* 00680951 JGE 0x680959 */
    s3_instruction(c, 0x00680953u, 1u, 0x50ull, 0x0ull);
    {   /* 00680953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680954u, 5u, 0x3df48be8ull, 0x0ull);
    {   /* 00680954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680959u);
L_00680959: ;
    s3_instruction(c, 0x00680959u, 1u, 0x53ull, 0x0ull);
    {   /* 00680959 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095au, 1u, 0x51ull, 0x0ull);
    {   /* 0068095a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068095bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0068095b MOV EAX,ESP */
    s3_instruction(c, 0x0068095du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0068095d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680960u, 5u, 0x66668ull, 0x0ull);
    {   /* 00680960 PUSH 0x666 */
        uint32_t v_ = 0x666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680965u, 1u, 0x50ull, 0x0ull);
    {   /* 00680965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680966u, 5u, 0x11de9ae8ull, 0x0ull);
    {   /* 00680966 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68096bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068096bu);
    s3_instruction(c, 0x0068096bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068096b MOV ECX,EAX */
    s3_instruction(c, 0x0068096du, 5u, 0xffd85920e8ull, 0x0ull);
    {   /* 0068096d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680972u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680972u);
    s3_instruction(c, 0x00680972u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680972 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680975u, 1u, 0x50ull, 0x0ull);
    {   /* 00680975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680976u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680976 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680979u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680979 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068097du, 5u, 0xffd81cb9e8ull, 0x0ull);
    {   /* 0068097d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680982u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680982u);
    s3_instruction(c, 0x00680982u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680982 MOV ECX,EAX */
    s3_instruction(c, 0x00680984u, 5u, 0xffd82face8ull, 0x0ull);
    {   /* 00680984 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680989u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680989u);
    s3_instruction(c, 0x00680989u, 1u, 0x50ull, 0x0ull);
    {   /* 00680989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068098au, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0068098a MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0068098eu, 5u, 0xffd943ade8ull, 0x0ull);
    {   /* 0068098e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680993u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680993u);
    s3_instruction(c, 0x00680993u, 1u, 0x59ull, 0x0ull);
    {   /* 00680993 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680994u, 1u, 0x59ull, 0x0ull);
    {   /* 00680994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680995u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00680995 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00680998u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680998 MOV EDI,EAX */
    s3_instruction(c, 0x0068099au, 5u, 0x14d5e8ull, 0x0ull);
    {   /* 0068099a CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x68099fu);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x0068099fu);
    s3_instruction(c, 0x0068099fu, 3u, 0x307889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[7]));  /* 0068099f MOV dword ptr [EAX + 0x30],EDI */
    s3_instruction(c, 0x006809a2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809a2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006809a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809a6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809a6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809aau, 5u, 0xffd81f6ee8ull, 0x0ull);
    {   /* 006809aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6809afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006809afu);
    s3_instruction(c, 0x006809afu, 2u, 0xc33bull, 0x0ull);
    {   /* 006809af CMP EAX,EBX */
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
    s3_instruction(c, 0x006809b1u, 1u, 0x59ull, 0x0ull);
    {   /* 006809b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006809b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006809ba; }  /* 006809b2 JGE 0x6809ba */
    s3_instruction(c, 0x006809b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006809b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809b5u, 5u, 0x3df42ae8ull, 0x0ull);
    {   /* 006809b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006809bau);
L_006809ba: ;
    s3_instruction(c, 0x006809bau, 1u, 0x53ull, 0x0ull);
    {   /* 006809ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006809bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bcu, 1u, 0x51ull, 0x0ull);
    {   /* 006809bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006809bd MOV EAX,ESP */
    s3_instruction(c, 0x006809bfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006809bf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006809c2u, 5u, 0x160468ull, 0x0ull);
    {   /* 006809c2 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809c8u, 5u, 0x11de38e8ull, 0x0ull);
    {   /* 006809c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006809cdu);
    s3_instruction(c, 0x006809cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809cd MOV ECX,EAX */
    s3_instruction(c, 0x006809cfu, 5u, 0xffd858bee8ull, 0x0ull);
    {   /* 006809cf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809d4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006809d4u);
    s3_instruction(c, 0x006809d4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006809d4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006809d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006809d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006809d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006809d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006809dbu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006809db MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006809dfu, 5u, 0xffd81c57e8ull, 0x0ull);
    {   /* 006809df CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6809e4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006809e4u);
    s3_instruction(c, 0x006809e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809e4 MOV ECX,EAX */
    s3_instruction(c, 0x006809e6u, 5u, 0xffd82f4ae8ull, 0x0ull);
    {   /* 006809e6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809ebu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006809ebu);
    s3_instruction(c, 0x006809ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006809eb MOV ECX,EAX */
    s3_instruction(c, 0x006809edu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006809ed MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006809f1u, 5u, 0xffd828bce8ull, 0x0ull);
    {   /* 006809f1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6809f6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006809f6u);
    s3_instruction(c, 0x006809f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006809f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006809f8u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 006809f8 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x006809fbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006809fb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006809feu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 006809fe JE 0x680a1a */
    s3_instruction(c, 0x00680a00u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00680a00 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00680a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680a04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680a07u, 5u, 0xffd9da7fe8ull, 0x0ull);
    {   /* 00680a07 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a0cu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a0cu);
    s3_instruction(c, 0x00680a0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a0c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a0eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a1a; }  /* 00680a0e JGE 0x680a1a */
    s3_instruction(c, 0x00680a10u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a10 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a1a; }  /* 00680a12 JE 0x680a1a */
    s3_instruction(c, 0x00680a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a15u, 5u, 0x3df3cae8ull, 0x0ull);
    {   /* 00680a15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a1au);
L_00680a1a: ;
    s3_instruction(c, 0x00680a1au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680a1a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00680a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a1eu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a1e MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a22u, 5u, 0xffd81ef6e8ull, 0x0ull);
    {   /* 00680a22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a27u);
    s3_instruction(c, 0x00680a27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a29u, 1u, 0x59ull, 0x0ull);
    {   /* 00680a29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680a2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a32; }  /* 00680a2a JGE 0x680a32 */
    s3_instruction(c, 0x00680a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a2du, 5u, 0x3df3b2e8ull, 0x0ull);
    {   /* 00680a2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a32u);
L_00680a32: ;
    s3_instruction(c, 0x00680a32u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a33u, 1u, 0x53ull, 0x0ull);
    {   /* 00680a33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a34u, 1u, 0x51ull, 0x0ull);
    {   /* 00680a34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a35u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680a35 MOV EAX,ESP */
    s3_instruction(c, 0x00680a37u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00680a37 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00680a3au, 5u, 0x160f68ull, 0x0ull);
    {   /* 00680a3a PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a40u, 5u, 0x11ddc0e8ull, 0x0ull);
    {   /* 00680a40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680a45u);
    s3_instruction(c, 0x00680a45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a45 MOV ECX,EAX */
    s3_instruction(c, 0x00680a47u, 5u, 0xffd85846e8ull, 0x0ull);
    {   /* 00680a47 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a4cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680a4cu);
    s3_instruction(c, 0x00680a4cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a4c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00680a50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00680a53u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680a53 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680a57u, 5u, 0xffd81bdfe8ull, 0x0ull);
    {   /* 00680a57 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a5cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680a5cu);
    s3_instruction(c, 0x00680a5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a5c MOV ECX,EAX */
    s3_instruction(c, 0x00680a5eu, 5u, 0xffd82ed2e8ull, 0x0ull);
    {   /* 00680a5e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a63u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680a63u);
    s3_instruction(c, 0x00680a63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680a63 MOV ECX,EAX */
    s3_instruction(c, 0x00680a65u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00680a65 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00680a69u, 5u, 0xffd82844e8ull, 0x0ull);
    {   /* 00680a69 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a6eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680a6eu);
    s3_instruction(c, 0x00680a6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a70u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00680a70 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00680a73u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00680a73 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00680a76u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a76 JE 0x680a92 */
    s3_instruction(c, 0x00680a78u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00680a78 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00680a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a7cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00680a7c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680a7fu, 5u, 0xffd9da07e8ull, 0x0ull);
    {   /* 00680a7f CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x680a84u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00680a84u);
    s3_instruction(c, 0x00680a84u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a84 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680a86u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680a92; }  /* 00680a86 JGE 0x680a92 */
    s3_instruction(c, 0x00680a88u, 2u, 0xc63bull, 0x0ull);
    {   /* 00680a88 CMP EAX,ESI */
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
    s3_instruction(c, 0x00680a8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680a92; }  /* 00680a8a JE 0x680a92 */
    s3_instruction(c, 0x00680a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a8du, 5u, 0x3df352e8ull, 0x0ull);
    {   /* 00680a8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680a92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680a92u);
L_00680a92: ;
    s3_instruction(c, 0x00680a92u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680a92 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680a95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680a96u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00680a96 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00680a9au, 5u, 0xffd81e7ee8ull, 0x0ull);
    {   /* 00680a9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680a9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680a9fu);
    s3_instruction(c, 0x00680a9fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680a9f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680aa1u, 1u, 0x59ull, 0x0ull);
    {   /* 00680aa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680aa2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680aaa; }  /* 00680aa2 JGE 0x680aaa */
    s3_instruction(c, 0x00680aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680aa5u, 5u, 0x3df33ae8ull, 0x0ull);
    {   /* 00680aa5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680aaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680aaau);
L_00680aaa: ;
    s3_instruction(c, 0x00680aaau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aaa CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680aadu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00680aad MOV ESI,0x80004003 */
    s3_instruction(c, 0x00680ab2u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680ab2 JNE 0x680ac5 */
    s3_instruction(c, 0x00680ab4u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ab4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ab5u, 5u, 0x3df32ae8ull, 0x0ull);
    {   /* 00680ab5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680abau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680abau);
    s3_instruction(c, 0x00680abau, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680aba CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680abdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ac5; }  /* 00680abd JNE 0x680ac5 */
    s3_instruction(c, 0x00680abfu, 1u, 0x56ull, 0x0ull);
    {   /* 00680abf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ac0u, 5u, 0x3df31fe8ull, 0x0ull);
    {   /* 00680ac0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ac5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ac5u);
L_00680ac5: ;
    s3_instruction(c, 0x00680ac5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680ac5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680ac8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ac8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680acbu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00680acb MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00680aceu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ad6; }  /* 00680ace JNE 0x680ad6 */
    s3_instruction(c, 0x00680ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ad1u, 5u, 0x3df30ee8ull, 0x0ull);
    {   /* 00680ad1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ad6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ad6u);
L_00680ad6: ;
    s3_instruction(c, 0x00680ad6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ad6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ad9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ad9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680adbu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 00680adb MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x00680adeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680ae6; }  /* 00680ade JNE 0x680ae6 */
    s3_instruction(c, 0x00680ae0u, 1u, 0x56ull, 0x0ull);
    {   /* 00680ae0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ae1u, 5u, 0x3df2fee8ull, 0x0ull);
    {   /* 00680ae1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ae6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ae6u);
L_00680ae6: ;
    s3_instruction(c, 0x00680ae6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680ae6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ae9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680ae9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680aecu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00680aec MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680aefu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00680aef MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00680af2u, 5u, 0xffd831e7e8ull, 0x0ull);
    {   /* 00680af2 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680af7u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680af7u);
    s3_instruction(c, 0x00680af7u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00680af7 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00680afau, 1u, 0x50ull, 0x0ull);
    {   /* 00680afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680afbu, 5u, 0xffd831b7e8ull, 0x0ull);
    {   /* 00680afb CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b00u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b00u);
    s3_instruction(c, 0x00680b00u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00680b00 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00680b03u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b04u, 5u, 0xffd831d5e8ull, 0x0ull);
    {   /* 00680b04 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x680b09u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00680b09u);
    s3_instruction(c, 0x00680b09u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00680b09 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00680b0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b0du, 5u, 0xffd831a5e8ull, 0x0ull);
    {   /* 00680b0d CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b12u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b12u);
    s3_instruction(c, 0x00680b12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b13u, 3u, 0x38c783ull, 0x0ull);
    {   /* 00680b13 ADD EDI,0x38 */
        uint32_t a_ = c->r[7], b_ = 0x38u;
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
    s3_instruction(c, 0x00680b16u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b17u, 5u, 0xffd8f252e8ull, 0x0ull);
    {   /* 00680b17 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x680b1cu);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x00680b1cu);
    s3_instruction(c, 0x00680b1cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00680b1c ADD ESP,0x14 */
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
    s3_instruction(c, 0x00680b1fu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00680b1f CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00680b22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b2a; }  /* 00680b22 JNE 0x680b2a */
    s3_instruction(c, 0x00680b24u, 1u, 0x56ull, 0x0ull);
    {   /* 00680b24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b25u, 5u, 0x3df2bae8ull, 0x0ull);
    {   /* 00680b25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b2au);
L_00680b2a: ;
    s3_instruction(c, 0x00680b2au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00680b2a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00680b2du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680b35; }  /* 00680b2d JNE 0x680b35 */
    s3_instruction(c, 0x00680b2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00680b2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b30u, 5u, 0x3df2afe8ull, 0x0ull);
    {   /* 00680b30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680b35u);
L_00680b35: ;
    s3_instruction(c, 0x00680b35u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b35 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b38u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00680b38 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680b3bu, 5u, 0xffd83177e8ull, 0x0ull);
    {   /* 00680b3b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b40u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b40u);
    s3_instruction(c, 0x00680b40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b43u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b43 MOV EDI,EAX */
    s3_instruction(c, 0x00680b45u, 5u, 0xffd8316de8ull, 0x0ull);
    {   /* 00680b45 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b4au);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00680b4au);
    s3_instruction(c, 0x00680b4au, 2u, 0xf82bull, 0x0ull);
    {   /* 00680b4a SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00680b4cu, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 00680b4c MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x00680b4fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00680b4f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00680b52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b54u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00680b54 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00680b58u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b60; }  /* 00680b58 JE 0x680b60 */
    s3_instruction(c, 0x00680b5au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b5a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b5du, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b5d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b60u);
L_00680b60: ;
    s3_instruction(c, 0x00680b60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680b60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680b63u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00680b63 MOV byte ptr [EBP + -0x4],0x2b */
L_00680b67: ;
    s3_instruction(c, 0x00680b67u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b67 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b69u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b71; }  /* 00680b69 JE 0x680b71 */
    s3_instruction(c, 0x00680b6bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00680b6b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00680b6du, 1u, 0x50ull, 0x0ull);
    {   /* 00680b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b6eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00680b6e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x680b71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00680b71u);
L_00680b71: ;
    s3_instruction(c, 0x00680b71u, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 00680b71 MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00680b74u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b74 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b77u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00680b77 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00680b7au, 1u, 0x57ull, 0x0ull);
    {   /* 00680b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b7bu, 5u, 0xffe675d2e8ull, 0x0ull);
    {   /* 00680b7b CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b80u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b80u);
    s3_instruction(c, 0x00680b80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680b80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680b82u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b83u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680b8c; }  /* 00680b84 JE 0x680b8c */
    s3_instruction(c, 0x00680b86u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00680b86 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00680b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8au, 2u, 0x6ebull, 0x0ull);
    goto L_00680b92;  /* 00680b8a JMP 0x680b92 */
L_00680b8c: ;
    s3_instruction(c, 0x00680b8cu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00680b8c PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b8fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00680b8f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00680b92: ;
    s3_instruction(c, 0x00680b92u, 5u, 0xffe675bbe8ull, 0x0ull);
    {   /* 00680b92 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x680b97u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00680b97u);
    s3_instruction(c, 0x00680b97u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b98u, 1u, 0x59ull, 0x0ull);
    {   /* 00680b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680b99u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00680b99 MOV EDI,EAX */
    s3_instruction(c, 0x00680b9bu, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00680b9b MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x00680b9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00680b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680b9fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680b9f MOV EAX,ESP */
    s3_instruction(c, 0x00680ba1u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680ba1 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680ba4u, 5u, 0x66c68ull, 0x0ull);
    {   /* 00680ba4 PUSH 0x66c */
        uint32_t v_ = 0x66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680baau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680baa MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680baeu, 5u, 0x11dc52e8ull, 0x0ull);
    {   /* 00680bae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bb3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680bb3u);
    s3_instruction(c, 0x00680bb3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bb3 MOV ECX,EAX */
    s3_instruction(c, 0x00680bb5u, 5u, 0xffd856d8e8ull, 0x0ull);
    {   /* 00680bb5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bbau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680bbau);
    s3_instruction(c, 0x00680bbau, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bba LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00680bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bbeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680bbe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680bc1u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680bc1 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680bc5u, 5u, 0xffd81a71e8ull, 0x0ull);
    {   /* 00680bc5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680bcau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680bcau);
    s3_instruction(c, 0x00680bcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680bca MOV ECX,EAX */
    s3_instruction(c, 0x00680bccu, 5u, 0xffd82d64e8ull, 0x0ull);
    {   /* 00680bcc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680bd1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680bd1u);
    s3_instruction(c, 0x00680bd1u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680bd1 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680bd4u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680bd4 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00680bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680bd8u, 5u, 0xffd81d40e8ull, 0x0ull);
    {   /* 00680bd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680bddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680bddu);
    s3_instruction(c, 0x00680bddu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bdd CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bdfu, 1u, 0x59ull, 0x0ull);
    {   /* 00680bdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680be0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680be8; }  /* 00680be0 JGE 0x680be8 */
    s3_instruction(c, 0x00680be2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680be2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680be3u, 5u, 0x3df1fce8ull, 0x0ull);
    {   /* 00680be3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680be8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680be8u);
L_00680be8: ;
    s3_instruction(c, 0x00680be8u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680be8 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680bebu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c63; }  /* 00680beb JE 0x680c63 */
    s3_instruction(c, 0x00680bedu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680bed MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680bf2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680bf8; }  /* 00680bf2 JE 0x680bf8 */
    s3_instruction(c, 0x00680bf4u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680bf4 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680bf6u, 2u, 0x2ebull, 0x0ull);
    goto L_00680bfa;  /* 00680bf6 JMP 0x680bfa */
L_00680bf8: ;
    s3_instruction(c, 0x00680bf8u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680bf8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680bfa: ;
    s3_instruction(c, 0x00680bfau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680bfa LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680bfdu, 5u, 0x67068ull, 0x0ull);
    {   /* 00680bfd PUSH 0x670 */
        uint32_t v_ = 0x670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c02u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c03u, 5u, 0x11dbfde8ull, 0x0ull);
    {   /* 00680c03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c08u);
    s3_instruction(c, 0x00680c08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c08 MOV ECX,EAX */
    s3_instruction(c, 0x00680c0au, 5u, 0xffd85667e8ull, 0x0ull);
    {   /* 00680c0a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c0fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680c0fu);
    s3_instruction(c, 0x00680c0fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680c0f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680c11u, 1u, 0x56ull, 0x0ull);
    {   /* 00680c11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c12u, 1u, 0x57ull, 0x0ull);
    {   /* 00680c12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c13u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c14u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680c14 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c18u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00680c18 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x00680c1cu, 5u, 0xffd95c00e8ull, 0x0ull);
    {   /* 00680c1c CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c21u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680c21u);
    s3_instruction(c, 0x00680c21u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680c21 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680c24u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680c24 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c29u, 5u, 0xffd81fbae8ull, 0x0ull);
    {   /* 00680c29 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c2eu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680c2eu);
    s3_instruction(c, 0x00680c2eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680c2e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680c31u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680c31 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c34u, 3u, 0x74708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x74u);  /* 00680c34 LEA ESI,dword ptr [EAX + 0x74] */
    s3_instruction(c, 0x00680c37u, 5u, 0xffd92c3ce8ull, 0x0ull);
    {   /* 00680c37 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c3cu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680c3cu);
    s3_instruction(c, 0x00680c3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680c3c MOV ECX,ESI */
    s3_instruction(c, 0x00680c3eu, 5u, 0xffd82157e8ull, 0x0ull);
    {   /* 00680c3e CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680c43u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680c43u);
    s3_instruction(c, 0x00680c43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c46u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680c46 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680c48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680c48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680c4bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680c4b CMP ECX,EBX */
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
    s3_instruction(c, 0x00680c4du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680c57; }  /* 00680c4d JE 0x680c57 */
    s3_instruction(c, 0x00680c4fu, 5u, 0xffd82251e8ull, 0x0ull);
    {   /* 00680c4f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c54u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680c54u);
    s3_instruction(c, 0x00680c54u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680c54 MOV dword ptr [EBP + -0x10],EBX */
L_00680c57: ;
    s3_instruction(c, 0x00680c57u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680c57 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680c5au, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c5a MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c5eu, 5u, 0xffd819fbe8ull, 0x0ull);
    {   /* 00680c5e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680c63u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680c63u);
L_00680c63: ;
    s3_instruction(c, 0x00680c63u, 1u, 0x51ull, 0x0ull);
    {   /* 00680c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c64u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680c64 MOV EAX,ESP */
    s3_instruction(c, 0x00680c66u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680c66 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680c69u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680c69 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c6fu, 5u, 0x11db91e8ull, 0x0ull);
    {   /* 00680c6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680c74u);
    s3_instruction(c, 0x00680c74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c74 MOV ECX,EAX */
    s3_instruction(c, 0x00680c76u, 5u, 0xffd85617e8ull, 0x0ull);
    {   /* 00680c76 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c7bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680c7bu);
    s3_instruction(c, 0x00680c7bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c7b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00680c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c7fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680c7f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680c82u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680c82 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680c86u, 5u, 0xffd819b0e8ull, 0x0ull);
    {   /* 00680c86 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680c8bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680c8bu);
    s3_instruction(c, 0x00680c8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680c8b MOV ECX,EAX */
    s3_instruction(c, 0x00680c8du, 5u, 0xffd82ca3e8ull, 0x0ull);
    {   /* 00680c8d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680c92u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680c92u);
    s3_instruction(c, 0x00680c92u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680c92 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680c95u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680c95 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680c98u, 1u, 0x50ull, 0x0ull);
    {   /* 00680c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680c99u, 5u, 0xffd81c7fe8ull, 0x0ull);
    {   /* 00680c99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680c9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680c9eu);
    s3_instruction(c, 0x00680c9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680c9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ca0u, 1u, 0x59ull, 0x0ull);
    {   /* 00680ca0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680ca1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680ca9; }  /* 00680ca1 JGE 0x680ca9 */
    s3_instruction(c, 0x00680ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ca4u, 5u, 0x3df13be8ull, 0x0ull);
    {   /* 00680ca4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ca9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680ca9u);
L_00680ca9: ;
    s3_instruction(c, 0x00680ca9u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680ca9 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680cacu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d24; }  /* 00680cac JE 0x680d24 */
    s3_instruction(c, 0x00680caeu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680cae MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680cb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680cb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680cb3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680cb9; }  /* 00680cb3 JE 0x680cb9 */
    s3_instruction(c, 0x00680cb5u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680cb5 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680cb7u, 2u, 0x2ebull, 0x0ull);
    goto L_00680cbb;  /* 00680cb7 JMP 0x680cbb */
L_00680cb9: ;
    s3_instruction(c, 0x00680cb9u, 2u, 0xf633ull, 0x0ull);
    {   /* 00680cb9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680cbb: ;
    s3_instruction(c, 0x00680cbbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680cbb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680cbeu, 5u, 0x67168ull, 0x0ull);
    {   /* 00680cbe PUSH 0x671 */
        uint32_t v_ = 0x671u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cc4u, 5u, 0x11db3ce8ull, 0x0ull);
    {   /* 00680cc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680cc9u);
    s3_instruction(c, 0x00680cc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680cc9 MOV ECX,EAX */
    s3_instruction(c, 0x00680ccbu, 5u, 0xffd855a6e8ull, 0x0ull);
    {   /* 00680ccb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cd0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680cd0u);
    s3_instruction(c, 0x00680cd0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680cd0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680cd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00680cd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00680cd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680cd5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00680cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680cd9u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00680cd9 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00680cddu, 5u, 0xffd95b3fe8ull, 0x0ull);
    {   /* 00680cdd CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ce2u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680ce2u);
    s3_instruction(c, 0x00680ce2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680ce2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680ce5u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680ce5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ce7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680ce7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680ceau, 5u, 0xffd81ef9e8ull, 0x0ull);
    {   /* 00680cea CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cefu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680cefu);
    s3_instruction(c, 0x00680cefu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680cef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680cf2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680cf2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680cf5u, 3u, 0x78708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x78u);  /* 00680cf5 LEA ESI,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x00680cf8u, 5u, 0xffd92b7be8ull, 0x0ull);
    {   /* 00680cf8 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680cfdu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680cfdu);
    s3_instruction(c, 0x00680cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680cfd MOV ECX,ESI */
    s3_instruction(c, 0x00680cffu, 5u, 0xffd82096e8ull, 0x0ull);
    {   /* 00680cff CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680d04u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680d04u);
    s3_instruction(c, 0x00680d04u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d04 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d07u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680d07 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680d09u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680d09 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680d0cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680d0c CMP ECX,EBX */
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
    s3_instruction(c, 0x00680d0eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d18; }  /* 00680d0e JE 0x680d18 */
    s3_instruction(c, 0x00680d10u, 5u, 0xffd82190e8ull, 0x0ull);
    {   /* 00680d10 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d15u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680d15u);
    s3_instruction(c, 0x00680d15u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680d15 MOV dword ptr [EBP + -0x10],EBX */
L_00680d18: ;
    s3_instruction(c, 0x00680d18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680d18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d1bu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d1b MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d1fu, 5u, 0xffd8193ae8ull, 0x0ull);
    {   /* 00680d1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680d24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680d24u);
L_00680d24: ;
    s3_instruction(c, 0x00680d24u, 1u, 0x51ull, 0x0ull);
    {   /* 00680d24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d25u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680d25 MOV EAX,ESP */
    s3_instruction(c, 0x00680d27u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680d27 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680d2au, 5u, 0x41a68ull, 0x0ull);
    {   /* 00680d2a PUSH 0x41a */
        uint32_t v_ = 0x41au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d30u, 5u, 0x11dad0e8ull, 0x0ull);
    {   /* 00680d30 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d35u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d35u);
    s3_instruction(c, 0x00680d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d35 MOV ECX,EAX */
    s3_instruction(c, 0x00680d37u, 5u, 0xffd85556e8ull, 0x0ull);
    {   /* 00680d37 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d3cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680d3cu);
    s3_instruction(c, 0x00680d3cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d3c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00680d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d40u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680d40 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680d43u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680d43 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680d47u, 5u, 0xffd818efe8ull, 0x0ull);
    {   /* 00680d47 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680d4cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680d4cu);
    s3_instruction(c, 0x00680d4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d4c MOV ECX,EAX */
    s3_instruction(c, 0x00680d4eu, 5u, 0xffd82be2e8ull, 0x0ull);
    {   /* 00680d4e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d53u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680d53u);
    s3_instruction(c, 0x00680d53u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680d53 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680d56u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680d56 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d5au, 5u, 0xffd81bbee8ull, 0x0ull);
    {   /* 00680d5a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680d5fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680d5fu);
    s3_instruction(c, 0x00680d5fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d5f CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d61u, 1u, 0x59ull, 0x0ull);
    {   /* 00680d61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680d62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680d6a; }  /* 00680d62 JGE 0x680d6a */
    s3_instruction(c, 0x00680d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d65u, 5u, 0x3df07ae8ull, 0x0ull);
    {   /* 00680d65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680d6au);
L_00680d6a: ;
    s3_instruction(c, 0x00680d6au, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680d6a CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680d6du, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680de5; }  /* 00680d6d JE 0x680de5 */
    s3_instruction(c, 0x00680d6fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680d6f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680d72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680d72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680d74u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680d7a; }  /* 00680d74 JE 0x680d7a */
    s3_instruction(c, 0x00680d76u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680d76 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680d78u, 2u, 0x2ebull, 0x0ull);
    goto L_00680d7c;  /* 00680d78 JMP 0x680d7c */
L_00680d7a: ;
    s3_instruction(c, 0x00680d7au, 2u, 0xf633ull, 0x0ull);
    {   /* 00680d7a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680d7c: ;
    s3_instruction(c, 0x00680d7cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680d7c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680d7fu, 5u, 0x67268ull, 0x0ull);
    {   /* 00680d7f PUSH 0x672 */
        uint32_t v_ = 0x672u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d84u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d85u, 5u, 0x11da7be8ull, 0x0ull);
    {   /* 00680d85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680d8au);
    s3_instruction(c, 0x00680d8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680d8a MOV ECX,EAX */
    s3_instruction(c, 0x00680d8cu, 5u, 0xffd854e5e8ull, 0x0ull);
    {   /* 00680d8c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680d91u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680d91u);
    s3_instruction(c, 0x00680d91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680d91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680d93u, 1u, 0x56ull, 0x0ull);
    {   /* 00680d93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d94u, 1u, 0x57ull, 0x0ull);
    {   /* 00680d94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d96u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680d96 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00680d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680d9au, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00680d9a MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00680d9eu, 5u, 0xffd95a7ee8ull, 0x0ull);
    {   /* 00680d9e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680da3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680da3u);
    s3_instruction(c, 0x00680da3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680da3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680da6u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680da6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680da8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680da8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dabu, 5u, 0xffd81e38e8ull, 0x0ull);
    {   /* 00680dab CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680db0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680db0u);
    s3_instruction(c, 0x00680db0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680db0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680db3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680db3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680db6u, 3u, 0x7c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x7cu);  /* 00680db6 LEA ESI,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x00680db9u, 5u, 0xffd92abae8ull, 0x0ull);
    {   /* 00680db9 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dbeu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680dbeu);
    s3_instruction(c, 0x00680dbeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680dbe MOV ECX,ESI */
    s3_instruction(c, 0x00680dc0u, 5u, 0xffd81fd5e8ull, 0x0ull);
    {   /* 00680dc0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680dc5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680dc5u);
    s3_instruction(c, 0x00680dc5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dc5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dc8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680dc8 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680dcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680dca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680dcdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680dcd CMP ECX,EBX */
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
    s3_instruction(c, 0x00680dcfu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680dd9; }  /* 00680dcf JE 0x680dd9 */
    s3_instruction(c, 0x00680dd1u, 5u, 0xffd820cfe8ull, 0x0ull);
    {   /* 00680dd1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dd6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680dd6u);
    s3_instruction(c, 0x00680dd6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680dd6 MOV dword ptr [EBP + -0x10],EBX */
L_00680dd9: ;
    s3_instruction(c, 0x00680dd9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680dd9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ddcu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ddc MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680de0u, 5u, 0xffd81879e8ull, 0x0ull);
    {   /* 00680de0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680de5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680de5u);
L_00680de5: ;
    s3_instruction(c, 0x00680de5u, 1u, 0x51ull, 0x0ull);
    {   /* 00680de5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680de6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680de6 MOV EAX,ESP */
    s3_instruction(c, 0x00680de8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00680de8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00680debu, 5u, 0xb3868ull, 0x0ull);
    {   /* 00680deb PUSH 0xb38 */
        uint32_t v_ = 0xb38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00680df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680df1u, 5u, 0x11da0fe8ull, 0x0ull);
    {   /* 00680df1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680df6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680df6u);
    s3_instruction(c, 0x00680df6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680df6 MOV ECX,EAX */
    s3_instruction(c, 0x00680df8u, 5u, 0xffd85495e8ull, 0x0ull);
    {   /* 00680df8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680dfdu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680dfdu);
    s3_instruction(c, 0x00680dfdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680dfd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e01u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680e01 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680e04u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680e04 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680e08u, 5u, 0xffd8182ee8ull, 0x0ull);
    {   /* 00680e08 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680e0du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680e0du);
    s3_instruction(c, 0x00680e0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e0d MOV ECX,EAX */
    s3_instruction(c, 0x00680e0fu, 5u, 0xffd82b21e8ull, 0x0ull);
    {   /* 00680e0f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e14u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680e14u);
    s3_instruction(c, 0x00680e14u, 3u, 0x308b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00680e14 MOV SI,word ptr [EAX] */
    s3_instruction(c, 0x00680e17u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680e17 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680e1au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e1bu, 5u, 0xffd81afde8ull, 0x0ull);
    {   /* 00680e1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680e20u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680e20u);
    s3_instruction(c, 0x00680e20u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e20 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e22u, 1u, 0x59ull, 0x0ull);
    {   /* 00680e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680e23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680e2b; }  /* 00680e23 JGE 0x680e2b */
    s3_instruction(c, 0x00680e25u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e26u, 5u, 0x3defb9e8ull, 0x0ull);
    {   /* 00680e26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680e2bu);
L_00680e2b: ;
    s3_instruction(c, 0x00680e2bu, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00680e2b CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680e2eu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680ea9; }  /* 00680e2e JE 0x680ea9 */
    s3_instruction(c, 0x00680e30u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00680e30 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00680e33u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680e33 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680e35u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e3b; }  /* 00680e35 JE 0x680e3b */
    s3_instruction(c, 0x00680e37u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00680e37 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00680e39u, 2u, 0x2ebull, 0x0ull);
    goto L_00680e3d;  /* 00680e39 JMP 0x680e3d */
L_00680e3b: ;
    s3_instruction(c, 0x00680e3bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00680e3b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00680e3d: ;
    s3_instruction(c, 0x00680e3du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680e3d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680e40u, 5u, 0x67368ull, 0x0ull);
    {   /* 00680e40 PUSH 0x673 */
        uint32_t v_ = 0x673u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e46u, 5u, 0x11d9bae8ull, 0x0ull);
    {   /* 00680e46 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e4bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680e4bu);
    s3_instruction(c, 0x00680e4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680e4b MOV ECX,EAX */
    s3_instruction(c, 0x00680e4du, 5u, 0xffd85424e8ull, 0x0ull);
    {   /* 00680e4d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e52u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00680e52u);
    s3_instruction(c, 0x00680e52u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00680e52 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00680e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00680e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e55u, 1u, 0x57ull, 0x0ull);
    {   /* 00680e55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00680e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e57u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00680e57 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00680e5au, 1u, 0x50ull, 0x0ull);
    {   /* 00680e5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e5bu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00680e5b MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00680e5fu, 5u, 0xffd959bde8ull, 0x0ull);
    {   /* 00680e5f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e64u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00680e64u);
    s3_instruction(c, 0x00680e64u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00680e64 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00680e67u, 2u, 0x30ffull, 0x0ull);
    {   /* 00680e67 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680e69u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e69 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e6cu, 5u, 0xffd81d77e8ull, 0x0ull);
    {   /* 00680e6c CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e71u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00680e71u);
    s3_instruction(c, 0x00680e71u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00680e71 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680e74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00680e74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e77u, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 00680e77 LEA ESI,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00680e7du, 5u, 0xffd929f6e8ull, 0x0ull);
    {   /* 00680e7d CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e82u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x00680e82u);
    s3_instruction(c, 0x00680e82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00680e82 MOV ECX,ESI */
    s3_instruction(c, 0x00680e84u, 5u, 0xffd81f11e8ull, 0x0ull);
    {   /* 00680e84 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x680e89u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00680e89u);
    s3_instruction(c, 0x00680e89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e89 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e8cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00680e8c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00680e8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00680e8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00680e91u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00680e91 CMP ECX,EBX */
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
    s3_instruction(c, 0x00680e93u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680e9d; }  /* 00680e93 JE 0x680e9d */
    s3_instruction(c, 0x00680e95u, 5u, 0xffd8200be8ull, 0x0ull);
    {   /* 00680e95 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x680e9au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00680e9au);
    s3_instruction(c, 0x00680e9au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00680e9a MOV dword ptr [EBP + -0x10],EBX */
L_00680e9d: ;
    s3_instruction(c, 0x00680e9du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00680e9d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ea0u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680ea0 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680ea4u, 5u, 0xffd817b5e8ull, 0x0ull);
    {   /* 00680ea4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x680ea9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00680ea9u);
L_00680ea9: ;
    s3_instruction(c, 0x00680ea9u, 1u, 0x53ull, 0x0ull);
    {   /* 00680ea9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eaau, 1u, 0x53ull, 0x0ull);
    {   /* 00680eaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eabu, 1u, 0x51ull, 0x0ull);
    {   /* 00680eab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eacu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680eac MOV EAX,ESP */
    s3_instruction(c, 0x00680eaeu, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680eae MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680eb1u, 5u, 0x15ff68ull, 0x0ull);
    {   /* 00680eb1 PUSH 0x15ff */
        uint32_t v_ = 0x15ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680eb7u, 5u, 0x11d949e8ull, 0x0ull);
    {   /* 00680eb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ebcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680ebcu);
    s3_instruction(c, 0x00680ebcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ebc MOV ECX,EAX */
    s3_instruction(c, 0x00680ebeu, 5u, 0xffd853cfe8ull, 0x0ull);
    {   /* 00680ebe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ec3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680ec3u);
    s3_instruction(c, 0x00680ec3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680ec3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ec7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00680ec7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00680ecau, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00680eca MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00680eceu, 5u, 0xffd81768e8ull, 0x0ull);
    {   /* 00680ece CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680ed3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680ed3u);
    s3_instruction(c, 0x00680ed3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680ed3 MOV ECX,EAX */
    s3_instruction(c, 0x00680ed5u, 5u, 0xffd82a5be8ull, 0x0ull);
    {   /* 00680ed5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680edau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680edau);
    s3_instruction(c, 0x00680edau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680eda MOV ECX,EAX */
    s3_instruction(c, 0x00680edcu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00680edc MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00680ee0u, 5u, 0xffd823cde8ull, 0x0ull);
    {   /* 00680ee0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x680ee5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00680ee5u);
    s3_instruction(c, 0x00680ee5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680ee5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680ee7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00680ee7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00680eeau, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00680eea MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00680eedu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680eed JE 0x680f0c */
    s3_instruction(c, 0x00680eefu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00680eef LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00680ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680ef3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680ef3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680ef6u, 5u, 0xffd843b2e8ull, 0x0ull);
    {   /* 00680ef6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x680efbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00680efbu);
    s3_instruction(c, 0x00680efbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680efb CMP EAX,EBX */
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
    s3_instruction(c, 0x00680efdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f0c; }  /* 00680efd JGE 0x680f0c */
    s3_instruction(c, 0x00680effu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00680eff CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00680f04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f0c; }  /* 00680f04 JE 0x680f0c */
    s3_instruction(c, 0x00680f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f07u, 5u, 0x3deed8e8ull, 0x0ull);
    {   /* 00680f07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f0cu);
L_00680f0c: ;
    s3_instruction(c, 0x00680f0cu, 2u, 0x556aull, 0x0ull);
    {   /* 00680f0c PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f0eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00680f0e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00680f11u, 1u, 0x5eull, 0x0ull);
    {   /* 00680f11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00680f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f13u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f13 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f17u, 5u, 0xffd81a01e8ull, 0x0ull);
    {   /* 00680f17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f1cu);
    s3_instruction(c, 0x00680f1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f1c CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00680f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f27; }  /* 00680f1f JGE 0x680f27 */
    s3_instruction(c, 0x00680f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f22u, 5u, 0x3deebde8ull, 0x0ull);
    {   /* 00680f22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f27u);
L_00680f27: ;
    s3_instruction(c, 0x00680f27u, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f27 CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680f2au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680f30; }  /* 00680f2a JNE 0x680f30 */
    s3_instruction(c, 0x00680f2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00680f2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f2eu, 2u, 0x43ebull, 0x0ull);
    goto L_00680f73;  /* 00680f2e JMP 0x680f73 */
L_00680f30: ;
    s3_instruction(c, 0x00680f30u, 1u, 0x53ull, 0x0ull);
    {   /* 00680f30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f31u, 1u, 0x51ull, 0x0ull);
    {   /* 00680f31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680f32 MOV EAX,ESP */
    s3_instruction(c, 0x00680f34u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680f34 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680f37u, 5u, 0x67568ull, 0x0ull);
    {   /* 00680f37 PUSH 0x675 */
        uint32_t v_ = 0x675u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f3du, 5u, 0x11d8c3e8ull, 0x0ull);
    {   /* 00680f3d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f42u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680f42u);
    s3_instruction(c, 0x00680f42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f42 MOV ECX,EAX */
    s3_instruction(c, 0x00680f44u, 5u, 0xffd85349e8ull, 0x0ull);
    {   /* 00680f44 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f49u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680f49u);
    s3_instruction(c, 0x00680f49u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f49 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f4du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680f4d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680f50u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680f50 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680f54u, 5u, 0xffd816e2e8ull, 0x0ull);
    {   /* 00680f54 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680f59u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680f59u);
    s3_instruction(c, 0x00680f59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680f59 MOV ECX,EAX */
    s3_instruction(c, 0x00680f5bu, 5u, 0xffd829d5e8ull, 0x0ull);
    {   /* 00680f5b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f60u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680f60u);
    s3_instruction(c, 0x00680f60u, 7u, 0x2d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2u));  /* 00680f60 MOV dword ptr [EBP + -0x28],0x2 */
    s3_instruction(c, 0x00680f67u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f68u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00680f68 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00680f6cu, 5u, 0xffd93dcfe8ull, 0x0ull);
    {   /* 00680f6c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f71u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680f71u);
    s3_instruction(c, 0x00680f71u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f72u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680f73: ;
    s3_instruction(c, 0x00680f73u, 4u, 0x2d845f6ull, 0x0ull);
    {   /* 00680f73 TEST byte ptr [EBP + -0x28],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680f77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680f7au, 6u, 0x848189ull, 0x0ull);
    wr32((c->r[1] + 0x84u), (uint32_t)(c->r[0]));  /* 00680f7a MOV dword ptr [ECX + 0x84],EAX */
    s3_instruction(c, 0x00680f80u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680f80 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680f83u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00680f9d; }  /* 00680f83 JE 0x680f9d */
    s3_instruction(c, 0x00680f85u, 4u, 0xfdd86583ull, 0x0ull);
    {   /* 00680f85 AND dword ptr [EBP + -0x28],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680f89u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680f89 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00680f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f8du, 5u, 0xffd8198be8ull, 0x0ull);
    {   /* 00680f8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x680f92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00680f92u);
    s3_instruction(c, 0x00680f92u, 2u, 0xc33bull, 0x0ull);
    {   /* 00680f92 CMP EAX,EBX */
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
    s3_instruction(c, 0x00680f94u, 1u, 0x59ull, 0x0ull);
    {   /* 00680f94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680f95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00680f9d; }  /* 00680f95 JGE 0x680f9d */
    s3_instruction(c, 0x00680f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00680f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680f98u, 5u, 0x3dee47e8ull, 0x0ull);
    {   /* 00680f98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x680f9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00680f9du);
L_00680f9d: ;
    s3_instruction(c, 0x00680f9du, 3u, 0xb45d39ull, 0x0ull);
    {   /* 00680f9d CMP dword ptr [EBP + -0x4c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00680fa0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00680fa6; }  /* 00680fa0 JNE 0x680fa6 */
    s3_instruction(c, 0x00680fa2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00680fa2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fa4u, 2u, 0x40ebull, 0x0ull);
    goto L_00680fe6;  /* 00680fa4 JMP 0x680fe6 */
L_00680fa6: ;
    s3_instruction(c, 0x00680fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 00680fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa7u, 1u, 0x51ull, 0x0ull);
    {   /* 00680fa7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fa8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00680fa8 MOV EAX,ESP */
    s3_instruction(c, 0x00680faau, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00680faa MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00680fadu, 5u, 0xec468ull, 0x0ull);
    {   /* 00680fad PUSH 0xec4 */
        uint32_t v_ = 0xec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fb3u, 5u, 0x11d84de8ull, 0x0ull);
    {   /* 00680fb3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fb8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00680fb8u);
    s3_instruction(c, 0x00680fb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fb8 MOV ECX,EAX */
    s3_instruction(c, 0x00680fbau, 5u, 0xffd852d3e8ull, 0x0ull);
    {   /* 00680fba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fbfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00680fbfu);
    s3_instruction(c, 0x00680fbfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680fbf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00680fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fc3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00680fc3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00680fc6u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00680fc6 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00680fcau, 5u, 0xffd8166ce8ull, 0x0ull);
    {   /* 00680fca CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x680fcfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00680fcfu);
    s3_instruction(c, 0x00680fcfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00680fcf MOV ECX,EAX */
    s3_instruction(c, 0x00680fd1u, 5u, 0xffd8295fe8ull, 0x0ull);
    {   /* 00680fd1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fd6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00680fd6u);
    s3_instruction(c, 0x00680fd6u, 4u, 0x4d84d83ull, 0x0ull);
    {   /* 00680fd6 OR dword ptr [EBP + -0x28],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00680fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00680fdbu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 00680fdb MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x00680fdfu, 5u, 0xffd93d5ce8ull, 0x0ull);
    {   /* 00680fdf CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x680fe4u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00680fe4u);
    s3_instruction(c, 0x00680fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00680fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 00680fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00680fe6: ;
    s3_instruction(c, 0x00680fe6u, 4u, 0x4d845f6ull, 0x0ull);
    {   /* 00680fe6 TEST byte ptr [EBP + -0x28],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffd8u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680feau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00680fea MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00680fedu, 6u, 0x9c8189ull, 0x0ull);
    wr32((c->r[1] + 0x9cu), (uint32_t)(c->r[0]));  /* 00680fed MOV dword ptr [ECX + 0x9c],EAX */
    s3_instruction(c, 0x00680ff3u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00680ff3 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00680ff6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681010; }  /* 00680ff6 JE 0x681010 */
    s3_instruction(c, 0x00680ff8u, 4u, 0xfbd86583ull, 0x0ull);
    {   /* 00680ff8 AND dword ptr [EBP + -0x28],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680ffcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00680ffc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00680fffu, 1u, 0x50ull, 0x0ull);
    {   /* 00680fff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681000u, 5u, 0xffd81918e8ull, 0x0ull);
    {   /* 00681000 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681005u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681005u);
    s3_instruction(c, 0x00681005u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681005 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681007u, 1u, 0x59ull, 0x0ull);
    {   /* 00681007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681008u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681010; }  /* 00681008 JGE 0x681010 */
    s3_instruction(c, 0x0068100au, 1u, 0x50ull, 0x0ull);
    {   /* 0068100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068100bu, 5u, 0x3dedd4e8ull, 0x0ull);
    {   /* 0068100b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681010u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681010u);
L_00681010: ;
    s3_instruction(c, 0x00681010u, 1u, 0x53ull, 0x0ull);
    {   /* 00681010 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681011u, 1u, 0x51ull, 0x0ull);
    {   /* 00681011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681012u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681012 MOV EAX,ESP */
    s3_instruction(c, 0x00681014u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681014 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00681017u, 5u, 0x67768ull, 0x0ull);
    {   /* 00681017 PUSH 0x677 */
        uint32_t v_ = 0x677u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068101c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068101du, 5u, 0x11d7e3e8ull, 0x0ull);
    {   /* 0068101d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681022u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681022u);
    s3_instruction(c, 0x00681022u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681022 MOV ECX,EAX */
    s3_instruction(c, 0x00681024u, 5u, 0xffd85269e8ull, 0x0ull);
    {   /* 00681024 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x681029u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00681029u);
    s3_instruction(c, 0x00681029u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00681029 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068102cu, 1u, 0x50ull, 0x0ull);
    {   /* 0068102c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068102du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0068102d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681030u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681030 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681034u, 5u, 0xffd81602e8ull, 0x0ull);
    {   /* 00681034 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x681039u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00681039u);
    s3_instruction(c, 0x00681039u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681039 MOV ECX,EAX */
    s3_instruction(c, 0x0068103bu, 5u, 0xffd828f5e8ull, 0x0ull);
    {   /* 0068103b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x681040u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00681040u);
    s3_instruction(c, 0x00681040u, 1u, 0x50ull, 0x0ull);
    {   /* 00681040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681041u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00681041 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00681045u, 5u, 0xffd93cf6e8ull, 0x0ull);
    {   /* 00681045 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x68104au);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0068104au);
    s3_instruction(c, 0x0068104au, 1u, 0x59ull, 0x0ull);
    {   /* 0068104a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068104b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068104cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068104c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068104fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068104f MOV ESI,EAX */
    s3_instruction(c, 0x00681051u, 5u, 0xe1ee8ull, 0x0ull);
    {   /* 00681051 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x681056u);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x00681056u);
    s3_instruction(c, 0x00681056u, 6u, 0x88b089ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[6]));  /* 00681056 MOV dword ptr [EAX + 0x88],ESI */
    s3_instruction(c, 0x0068105cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068105c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068105fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068105f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681060u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681060 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681064u, 5u, 0xffd818b4e8ull, 0x0ull);
    {   /* 00681064 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681069u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681069u);
    s3_instruction(c, 0x00681069u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681069 CMP EAX,EBX */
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
    s3_instruction(c, 0x0068106bu, 1u, 0x59ull, 0x0ull);
    {   /* 0068106b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068106cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00681074; }  /* 0068106c JGE 0x681074 */
    s3_instruction(c, 0x0068106eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068106e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068106fu, 5u, 0x3ded70e8ull, 0x0ull);
    {   /* 0068106f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x681074u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00681074u);
L_00681074: ;
    s3_instruction(c, 0x00681074u, 1u, 0x53ull, 0x0ull);
    {   /* 00681074 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681075u, 1u, 0x51ull, 0x0ull);
    {   /* 00681075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681076u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00681076 MOV EAX,ESP */
    s3_instruction(c, 0x00681078u, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00681078 MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x0068107bu, 5u, 0x67668ull, 0x0ull);
    {   /* 0068107b PUSH 0x676 */
        uint32_t v_ = 0x676u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681080u, 1u, 0x50ull, 0x0ull);
    {   /* 00681080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681081u, 5u, 0x11d77fe8ull, 0x0ull);
    {   /* 00681081 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x681086u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00681086u);
    s3_instruction(c, 0x00681086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00681086 MOV ECX,EAX */
    s3_instruction(c, 0x00681088u, 5u, 0xffd85205e8ull, 0x0ull);
    {   /* 00681088 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68108du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068108du);
    s3_instruction(c, 0x0068108du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068108d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00681090u, 1u, 0x50ull, 0x0ull);
    {   /* 00681090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681091u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00681091 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681094u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 00681094 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00681098u, 5u, 0xffd8159ee8ull, 0x0ull);
    {   /* 00681098 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x68109du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0068109du);
    s3_instruction(c, 0x0068109du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068109d MOV ECX,EAX */
    s3_instruction(c, 0x0068109fu, 5u, 0xffd82891e8ull, 0x0ull);
    {   /* 0068109f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810a4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006810a4u);
    s3_instruction(c, 0x006810a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006810a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810a5u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006810a5 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006810a9u, 5u, 0xffd93c92e8ull, 0x0ull);
    {   /* 006810a9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810aeu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006810aeu);
    s3_instruction(c, 0x006810aeu, 1u, 0x59ull, 0x0ull);
    {   /* 006810ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810afu, 1u, 0x59ull, 0x0ull);
    {   /* 006810af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006810b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006810b3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006810b3 MOV ESI,EAX */
    s3_instruction(c, 0x006810b5u, 5u, 0xdbae8ull, 0x0ull);
    {   /* 006810b5 CALL 0x681e74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810bau);
        recomp_call(c, 0x681e74u);
    }
    s3_verify_return(c, 0x006810bau);
    s3_instruction(c, 0x006810bau, 6u, 0x8cb089ull, 0x0ull);
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[6]));  /* 006810ba MOV dword ptr [EAX + 0x8c],ESI */
    s3_instruction(c, 0x006810c0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006810c0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006810c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006810c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810c4u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 006810c4 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x006810c8u, 5u, 0xffd81850e8ull, 0x0ull);
    {   /* 006810c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6810cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006810cdu);
    s3_instruction(c, 0x006810cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810cd CMP EAX,EBX */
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
    s3_instruction(c, 0x006810cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006810cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006810d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006810d8; }  /* 006810d0 JGE 0x6810d8 */
    s3_instruction(c, 0x006810d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006810d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810d3u, 5u, 0x3ded0ce8ull, 0x0ull);
    {   /* 006810d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6810d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006810d8u);
L_006810d8: ;
    s3_instruction(c, 0x006810d8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006810d8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006810dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006810db CMP EAX,EBX */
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
    s3_instruction(c, 0x006810ddu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006810dd MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006810e0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006810e0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006810e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006810ef; }  /* 006810e3 JE 0x6810ef */
    s3_instruction(c, 0x006810e5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006810e5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006810e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006810e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006810e9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006810e9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6810efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006810efu);
L_006810ef: ;
    s3_instruction(c, 0x006810efu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006810ef MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006810f2u, 4u, 0x1d84d83ull, 0x0ull);
    {   /* 006810f2 OR dword ptr [EBP + -0x28],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006810f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006810f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006810f8u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006810f8 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006810fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681104; }  /* 006810fc JE 0x681104 */
    s3_instruction(c, 0x006810feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006810fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00681100u, 1u, 0x50ull, 0x0ull);
    {   /* 00681100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681101u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681101 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681104u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681104u);
L_00681104: ;
    s3_instruction(c, 0x00681104u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00681104 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00681107u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00681107 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0068110bu, 5u, 0xffd8154ee8ull, 0x0ull);
    {   /* 0068110b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x681110u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00681110u);
    s3_instruction(c, 0x00681110u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00681110 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00681113u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681113 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681115u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00681115 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00681119u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681121; }  /* 00681119 JE 0x681121 */
    s3_instruction(c, 0x0068111bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068111b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068111du, 1u, 0x50ull, 0x0ull);
    {   /* 0068111d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068111eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068111e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681121u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681121u);
L_00681121: ;
    s3_instruction(c, 0x00681121u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00681121 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00681127u, 1u, 0x50ull, 0x0ull);
    {   /* 00681127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681128u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00681128 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0068112cu, 5u, 0xffd817ece8ull, 0x0ull);
    {   /* 0068112c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x681131u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00681131u);
    s3_instruction(c, 0x00681131u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681131 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681133u, 1u, 0x59ull, 0x0ull);
    {   /* 00681133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00681134u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0068113c; }  /* 00681134 JGE 0x68113c */
    s3_instruction(c, 0x00681136u, 1u, 0x50ull, 0x0ull);
    {   /* 00681136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681137u, 5u, 0x3deca8e8ull, 0x0ull);
    {   /* 00681137 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68113cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0068113cu);
L_0068113c: ;
    s3_instruction(c, 0x0068113cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0068113c CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0068113fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0068113f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00681143u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681151; }  /* 00681143 JE 0x681151 */
    s3_instruction(c, 0x00681145u, 1u, 0x53ull, 0x0ull);
    {   /* 00681145 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681146u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00681146 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00681149u, 5u, 0xffeb7f7de8ull, 0x0ull);
    {   /* 00681149 CALL 0x5390cb */
        c->r[4] -= 4; wr32(c->r[4], 0x68114eu);
        recomp_call(c, 0x5390cbu);
    }
    s3_verify_return(c, 0x0068114eu);
    s3_instruction(c, 0x0068114eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0068114e MOV dword ptr [EBP + -0x18],EBX */
L_00681151: ;
    s3_instruction(c, 0x00681151u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00681151 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00681154u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681154 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681156u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00681156 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0068115au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681162; }  /* 0068115a JE 0x681162 */
    s3_instruction(c, 0x0068115cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068115c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068115eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068115e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068115fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0068115f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681162u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681162u);
L_00681162: ;
    s3_instruction(c, 0x00681162u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00681162 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00681165u, 2u, 0xc33bull, 0x0ull);
    {   /* 00681165 CMP EAX,EBX */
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
    s3_instruction(c, 0x00681167u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00681167 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068116bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681173; }  /* 0068116b JE 0x681173 */
    s3_instruction(c, 0x0068116du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068116d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068116fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068116f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681170u, 3u, 0x851ffull, 0x0ull);
    {   /* 00681170 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x681173u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00681173u);
L_00681173: ;
    s3_instruction(c, 0x00681173u, 3u, 0x905d39ull, 0x0ull);
    {   /* 00681173 CMP dword ptr [EBP + -0x70],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    s3_instruction(c, 0x00681176u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00681176 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0068117au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681188; }  /* 0068117a JE 0x681188 */
    s3_instruction(c, 0x0068117cu, 1u, 0x53ull, 0x0ull);
    {   /* 0068117c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068117du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0068117d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00681180u, 5u, 0xffd94f72e8ull, 0x0ull);
    {   /* 00681180 CALL 0x4160f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x681185u);
        recomp_call(c, 0x4160f7u);
    }
    s3_verify_return(c, 0x00681185u);
    s3_instruction(c, 0x00681185u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 00681185 MOV dword ptr [EBP + -0x70],EBX */
L_00681188: ;
    s3_instruction(c, 0x00681188u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00681188 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0068118bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0068118b CMP ECX,EBX */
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
    s3_instruction(c, 0x0068118du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681194; }  /* 0068118d JE 0x681194 */
    s3_instruction(c, 0x0068118fu, 5u, 0xffd81d11e8ull, 0x0ull);
    {   /* 0068118f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x681194u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00681194u);
L_00681194: ;
    s3_instruction(c, 0x00681194u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00681194 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00681197u, 1u, 0x5full, 0x0ull);
    {   /* 00681197 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00681198u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00681198 MOV EAX,ESI */
    s3_instruction(c, 0x0068119au, 1u, 0x5eull, 0x0ull);
    {   /* 0068119a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068119bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068119b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006811a2u, 1u, 0x5bull, 0x0ull);
    {   /* 006811a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006811a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006811a3 LEAVE */
    s3_instruction(c, 0x006811a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006811a4 RET 0x8 */
}
void fn_00682359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00682359u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00682359 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068235eu, 1u, 0x56ull, 0x0ull);
    {   /* 0068235e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068235fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068235f MOV ESI,ECX */
    s3_instruction(c, 0x00682361u, 6u, 0xaf84c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf84c4u));  /* 00682361 MOV dword ptr [ESI],0xaf84c4 */
    s3_instruction(c, 0x00682367u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00682375; }  /* 00682367 JE 0x682375 */
    s3_instruction(c, 0x00682369u, 6u, 0xbf6b180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b18u);  /* 00682369 MOV ECX,dword ptr [0xbf6b18] */
    s3_instruction(c, 0x0068236fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068236f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00682370u, 5u, 0xade8ull, 0x0ull);
    {   /* 00682370 CALL 0x682422 */
        c->r[4] -= 4; wr32(c->r[4], 0x682375u);
        recomp_call(c, 0x682422u);
    }
    s3_verify_return(c, 0x00682375u);
L_00682375: ;
    s3_instruction(c, 0x00682375u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00682375 MOV EAX,ESI */
    s3_instruction(c, 0x00682377u, 1u, 0x5eull, 0x0ull);
    {   /* 00682377 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00682378u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00682378 RET 0x4 */
}
void fn_0068621a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068621au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0068621a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068621fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068621f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00686220 MOV ESI,ECX */
    s3_instruction(c, 0x00686222u, 6u, 0xaf850806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8508u));  /* 00686222 MOV dword ptr [ESI],0xaf8508 */
    s3_instruction(c, 0x00686228u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00686236; }  /* 00686228 JE 0x686236 */
    s3_instruction(c, 0x0068622au, 6u, 0xbf68ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68acu);  /* 0068622a MOV ECX,dword ptr [0xbf68ac] */
    s3_instruction(c, 0x00686230u, 1u, 0x56ull, 0x0ull);
    {   /* 00686230 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686231u, 5u, 0x3ece8ull, 0x0ull);
    {   /* 00686231 CALL 0x686622 */
        c->r[4] -= 4; wr32(c->r[4], 0x686236u);
        recomp_call(c, 0x686622u);
    }
    s3_verify_return(c, 0x00686236u);
L_00686236: ;
    s3_instruction(c, 0x00686236u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00686236 MOV EAX,ESI */
    s3_instruction(c, 0x00686238u, 1u, 0x5eull, 0x0ull);
    {   /* 00686238 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00686239u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00686239 RET 0x4 */
}
void fn_00686346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686346u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00686346 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068634bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068634b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068634cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068634c MOV ESI,ECX */
    s3_instruction(c, 0x0068634eu, 6u, 0xaf851006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8510u));  /* 0068634e MOV dword ptr [ESI],0xaf8510 */
    s3_instruction(c, 0x00686354u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00686362; }  /* 00686354 JE 0x686362 */
    s3_instruction(c, 0x00686356u, 6u, 0xbf68a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a8u);  /* 00686356 MOV ECX,dword ptr [0xbf68a8] */
    s3_instruction(c, 0x0068635cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068635c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068635du, 5u, 0x2e7e8ull, 0x0ull);
    {   /* 0068635d CALL 0x686649 */
        c->r[4] -= 4; wr32(c->r[4], 0x686362u);
        recomp_call(c, 0x686649u);
    }
    s3_verify_return(c, 0x00686362u);
L_00686362: ;
    s3_instruction(c, 0x00686362u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00686362 MOV EAX,ESI */
    s3_instruction(c, 0x00686364u, 1u, 0x5eull, 0x0ull);
    {   /* 00686364 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00686365u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00686365 RET 0x4 */
}
void fn_006864b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006864b2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006864b2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006864b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006864b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006864b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006864b8 MOV ESI,ECX */
    s3_instruction(c, 0x006864bau, 6u, 0xaf851806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8518u));  /* 006864ba MOV dword ptr [ESI],0xaf8518 */
    s3_instruction(c, 0x006864c0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006864ce; }  /* 006864c0 JE 0x6864ce */
    s3_instruction(c, 0x006864c2u, 6u, 0xbf69180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6918u);  /* 006864c2 MOV ECX,dword ptr [0xbf6918] */
    s3_instruction(c, 0x006864c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006864c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006864c9u, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 006864c9 CALL 0x686670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6864ceu);
        recomp_call(c, 0x686670u);
    }
    s3_verify_return(c, 0x006864ceu);
L_006864ce: ;
    s3_instruction(c, 0x006864ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006864ce MOV EAX,ESI */
    s3_instruction(c, 0x006864d0u, 1u, 0x5eull, 0x0ull);
    {   /* 006864d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006864d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006864d1 RET 0x4 */
}
void fn_00686600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686600u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00686600 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686605u, 1u, 0x56ull, 0x0ull);
    {   /* 00686605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686606u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00686606 MOV ESI,ECX */
    s3_instruction(c, 0x00686608u, 6u, 0xaf852006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8520u));  /* 00686608 MOV dword ptr [ESI],0xaf8520 */
    s3_instruction(c, 0x0068660eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068661c; }  /* 0068660e JE 0x68661c */
    s3_instruction(c, 0x00686610u, 6u, 0xbf68a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a4u);  /* 00686610 MOV ECX,dword ptr [0xbf68a4] */
    s3_instruction(c, 0x00686616u, 1u, 0x56ull, 0x0ull);
    {   /* 00686616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686617u, 5u, 0x7be8ull, 0x0ull);
    {   /* 00686617 CALL 0x686697 */
        c->r[4] -= 4; wr32(c->r[4], 0x68661cu);
        recomp_call(c, 0x686697u);
    }
    s3_verify_return(c, 0x0068661cu);
L_0068661c: ;
    s3_instruction(c, 0x0068661cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068661c MOV EAX,ESI */
    s3_instruction(c, 0x0068661eu, 1u, 0x5eull, 0x0ull);
    {   /* 0068661e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068661fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068661f RET 0x4 */
}
void fn_00686863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686863u, 2u, 0x0ull, 0x0ull);
    {   /* 00686863 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x00686865u, 5u, 0x1d8e8ull, 0x0ull);
    {   /* 00686865 CALL 0x686a42 */
        c->r[4] -= 4; wr32(c->r[4], 0x68686au);
        recomp_call(c, 0x686a42u);
    }
    s3_verify_return(c, 0x0068686au);
    s3_instruction(c, 0x0068686au, 5u, 0x212e8ull, 0x0ull);
    {   /* 0068686a CALL 0x686a81 */
        c->r[4] -= 4; wr32(c->r[4], 0x68686fu);
        recomp_call(c, 0x686a81u);
    }
    s3_verify_return(c, 0x0068686fu);
    s3_instruction(c, 0x0068686fu, 5u, 0x24ce8ull, 0x0ull);
    {   /* 0068686f CALL 0x686ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x686874u);
        recomp_call(c, 0x686ac0u);
    }
    s3_verify_return(c, 0x00686874u);
    s3_instruction(c, 0x00686874u, 5u, 0x286e8ull, 0x0ull);
    {   /* 00686874 CALL 0x686aff */
        c->r[4] -= 4; wr32(c->r[4], 0x686879u);
        recomp_call(c, 0x686affu);
    }
    s3_verify_return(c, 0x00686879u);
    s3_instruction(c, 0x00686879u, 5u, 0x2c0e8ull, 0x0ull);
    {   /* 00686879 CALL 0x686b3e */
        c->r[4] -= 4; wr32(c->r[4], 0x68687eu);
        recomp_call(c, 0x686b3eu);
    }
    s3_verify_return(c, 0x0068687eu);
    s3_instruction(c, 0x0068687eu, 5u, 0x2fae8ull, 0x0ull);
    {   /* 0068687e CALL 0x686b7d */
        c->r[4] -= 4; wr32(c->r[4], 0x686883u);
        recomp_call(c, 0x686b7du);
    }
    s3_verify_return(c, 0x00686883u);
    s3_instruction(c, 0x00686883u, 5u, 0x334e8ull, 0x0ull);
    {   /* 00686883 CALL 0x686bbc */
        c->r[4] -= 4; wr32(c->r[4], 0x686888u);
        recomp_call(c, 0x686bbcu);
    }
    s3_verify_return(c, 0x00686888u);
    s3_instruction(c, 0x00686888u, 5u, 0x36ee8ull, 0x0ull);
    {   /* 00686888 CALL 0x686bfb */
        c->r[4] -= 4; wr32(c->r[4], 0x68688du);
        recomp_call(c, 0x686bfbu);
    }
    s3_verify_return(c, 0x0068688du);
    s3_instruction(c, 0x0068688du, 5u, 0x3a8e8ull, 0x0ull);
    {   /* 0068688d CALL 0x686c3a */
        c->r[4] -= 4; wr32(c->r[4], 0x686892u);
        recomp_call(c, 0x686c3au);
    }
    s3_verify_return(c, 0x00686892u);
    s3_instruction(c, 0x00686892u, 5u, 0x3e2e8ull, 0x0ull);
    {   /* 00686892 CALL 0x686c79 */
        c->r[4] -= 4; wr32(c->r[4], 0x686897u);
        recomp_call(c, 0x686c79u);
    }
    s3_verify_return(c, 0x00686897u);
    s3_instruction(c, 0x00686897u, 5u, 0x41ce8ull, 0x0ull);
    {   /* 00686897 CALL 0x686cb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x68689cu);
        recomp_call(c, 0x686cb8u);
    }
    s3_verify_return(c, 0x0068689cu);
    s3_instruction(c, 0x0068689cu, 5u, 0x456e8ull, 0x0ull);
    {   /* 0068689c CALL 0x686cf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868a1u);
        recomp_call(c, 0x686cf7u);
    }
    s3_verify_return(c, 0x006868a1u);
    s3_instruction(c, 0x006868a1u, 5u, 0x490e8ull, 0x0ull);
    {   /* 006868a1 CALL 0x686d36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868a6u);
        recomp_call(c, 0x686d36u);
    }
    s3_verify_return(c, 0x006868a6u);
    s3_instruction(c, 0x006868a6u, 5u, 0x4cae8ull, 0x0ull);
    {   /* 006868a6 CALL 0x686d75 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868abu);
        recomp_call(c, 0x686d75u);
    }
    s3_verify_return(c, 0x006868abu);
    s3_instruction(c, 0x006868abu, 5u, 0x504e8ull, 0x0ull);
    {   /* 006868ab CALL 0x686db4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868b0u);
        recomp_call(c, 0x686db4u);
    }
    s3_verify_return(c, 0x006868b0u);
    s3_instruction(c, 0x006868b0u, 5u, 0x53ee8ull, 0x0ull);
    {   /* 006868b0 CALL 0x686df3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868b5u);
        recomp_call(c, 0x686df3u);
    }
    s3_verify_return(c, 0x006868b5u);
    s3_instruction(c, 0x006868b5u, 5u, 0x578e8ull, 0x0ull);
    {   /* 006868b5 CALL 0x686e32 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868bau);
        recomp_call(c, 0x686e32u);
    }
    s3_verify_return(c, 0x006868bau);
    s3_instruction(c, 0x006868bau, 5u, 0x5b2e8ull, 0x0ull);
    {   /* 006868ba CALL 0x686e71 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868bfu);
        recomp_call(c, 0x686e71u);
    }
    s3_verify_return(c, 0x006868bfu);
    s3_instruction(c, 0x006868bfu, 5u, 0x5ece8ull, 0x0ull);
    {   /* 006868bf CALL 0x686eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868c4u);
        recomp_call(c, 0x686eb0u);
    }
    s3_verify_return(c, 0x006868c4u);
    s3_instruction(c, 0x006868c4u, 5u, 0x626e8ull, 0x0ull);
    {   /* 006868c4 CALL 0x686eef */
        c->r[4] -= 4; wr32(c->r[4], 0x6868c9u);
        recomp_call(c, 0x686eefu);
    }
    s3_verify_return(c, 0x006868c9u);
    s3_instruction(c, 0x006868c9u, 5u, 0x660e8ull, 0x0ull);
    {   /* 006868c9 CALL 0x686f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6868ceu);
        recomp_call(c, 0x686f2eu);
    }
    s3_verify_return(c, 0x006868ceu);
    s3_instruction(c, 0x006868ceu, 5u, 0x69ae8ull, 0x0ull);
    {   /* 006868ce CALL 0x686f6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6868d3u);
        recomp_call(c, 0x686f6du);
    }
    s3_verify_return(c, 0x006868d3u);
    s3_instruction(c, 0x006868d3u, 5u, 0x6d4e8ull, 0x0ull);
    {   /* 006868d3 CALL 0x686fac */
        c->r[4] -= 4; wr32(c->r[4], 0x6868d8u);
        recomp_call(c, 0x686facu);
    }
    s3_verify_return(c, 0x006868d8u);
    s3_instruction(c, 0x006868d8u, 5u, 0x70ee8ull, 0x0ull);
    {   /* 006868d8 CALL 0x686feb */
        c->r[4] -= 4; wr32(c->r[4], 0x6868ddu);
        recomp_call(c, 0x686febu);
    }
    s3_verify_return(c, 0x006868ddu);
    s3_instruction(c, 0x006868ddu, 5u, 0x748e8ull, 0x0ull);
    {   /* 006868dd CALL 0x68702a */
        c->r[4] -= 4; wr32(c->r[4], 0x6868e2u);
        recomp_call(c, 0x68702au);
    }
    s3_verify_return(c, 0x006868e2u);
    s3_instruction(c, 0x006868e2u, 5u, 0x782e8ull, 0x0ull);
    {   /* 006868e2 CALL 0x687069 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868e7u);
        recomp_call(c, 0x687069u);
    }
    s3_verify_return(c, 0x006868e7u);
    s3_instruction(c, 0x006868e7u, 5u, 0x7bce8ull, 0x0ull);
    {   /* 006868e7 CALL 0x6870a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868ecu);
        recomp_call(c, 0x6870a8u);
    }
    s3_verify_return(c, 0x006868ecu);
    s3_instruction(c, 0x006868ecu, 5u, 0x7f6e8ull, 0x0ull);
    {   /* 006868ec CALL 0x6870e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868f1u);
        recomp_call(c, 0x6870e7u);
    }
    s3_verify_return(c, 0x006868f1u);
    s3_instruction(c, 0x006868f1u, 5u, 0x830e8ull, 0x0ull);
    {   /* 006868f1 CALL 0x687126 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868f6u);
        recomp_call(c, 0x687126u);
    }
    s3_verify_return(c, 0x006868f6u);
    s3_instruction(c, 0x006868f6u, 5u, 0x86ae8ull, 0x0ull);
    {   /* 006868f6 CALL 0x687165 */
        c->r[4] -= 4; wr32(c->r[4], 0x6868fbu);
        recomp_call(c, 0x687165u);
    }
    s3_verify_return(c, 0x006868fbu);
    s3_instruction(c, 0x006868fbu, 5u, 0x8a4e8ull, 0x0ull);
    {   /* 006868fb CALL 0x6871a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x686900u);
        recomp_call(c, 0x6871a4u);
    }
    s3_verify_return(c, 0x00686900u);
    s3_instruction(c, 0x00686900u, 5u, 0x8dee8ull, 0x0ull);
    {   /* 00686900 CALL 0x6871e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x686905u);
        recomp_call(c, 0x6871e3u);
    }
    s3_verify_return(c, 0x00686905u);
    s3_instruction(c, 0x00686905u, 5u, 0x918e8ull, 0x0ull);
    {   /* 00686905 CALL 0x687222 */
        c->r[4] -= 4; wr32(c->r[4], 0x68690au);
        recomp_call(c, 0x687222u);
    }
    s3_verify_return(c, 0x0068690au);
    s3_instruction(c, 0x0068690au, 5u, 0x952e8ull, 0x0ull);
    {   /* 0068690a CALL 0x687261 */
        c->r[4] -= 4; wr32(c->r[4], 0x68690fu);
        recomp_call(c, 0x687261u);
    }
    s3_verify_return(c, 0x0068690fu);
    s3_instruction(c, 0x0068690fu, 5u, 0x98ce8ull, 0x0ull);
    {   /* 0068690f CALL 0x6872a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x686914u);
        recomp_call(c, 0x6872a0u);
    }
    s3_verify_return(c, 0x00686914u);
    s3_instruction(c, 0x00686914u, 5u, 0x9c6e8ull, 0x0ull);
    {   /* 00686914 CALL 0x6872df */
        c->r[4] -= 4; wr32(c->r[4], 0x686919u);
        recomp_call(c, 0x6872dfu);
    }
    s3_verify_return(c, 0x00686919u);
    s3_instruction(c, 0x00686919u, 5u, 0xa00e8ull, 0x0ull);
    {   /* 00686919 CALL 0x68731e */
        c->r[4] -= 4; wr32(c->r[4], 0x68691eu);
        recomp_call(c, 0x68731eu);
    }
    s3_verify_return(c, 0x0068691eu);
    s3_instruction(c, 0x0068691eu, 5u, 0xa3ae8ull, 0x0ull);
    {   /* 0068691e CALL 0x68735d */
        c->r[4] -= 4; wr32(c->r[4], 0x686923u);
        recomp_call(c, 0x68735du);
    }
    s3_verify_return(c, 0x00686923u);
    TAIL_FN(00686923); return;
}
void fn_00686923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686923u, 5u, 0xa74e8ull, 0x0ull);
    {   /* 00686923 CALL 0x68739c */
        c->r[4] -= 4; wr32(c->r[4], 0x686928u);
        recomp_call(c, 0x68739cu);
    }
    s3_verify_return(c, 0x00686928u);
    s3_instruction(c, 0x00686928u, 5u, 0xaaee8ull, 0x0ull);
    {   /* 00686928 CALL 0x6873db */
        c->r[4] -= 4; wr32(c->r[4], 0x68692du);
        recomp_call(c, 0x6873dbu);
    }
    s3_verify_return(c, 0x0068692du);
    s3_instruction(c, 0x0068692du, 5u, 0xae8e8ull, 0x0ull);
    {   /* 0068692d CALL 0x68741a */
        c->r[4] -= 4; wr32(c->r[4], 0x686932u);
        recomp_call(c, 0x68741au);
    }
    s3_verify_return(c, 0x00686932u);
    s3_instruction(c, 0x00686932u, 5u, 0xb22e8ull, 0x0ull);
    {   /* 00686932 CALL 0x687459 */
        c->r[4] -= 4; wr32(c->r[4], 0x686937u);
        recomp_call(c, 0x687459u);
    }
    s3_verify_return(c, 0x00686937u);
    s3_instruction(c, 0x00686937u, 5u, 0xb5ce8ull, 0x0ull);
    {   /* 00686937 CALL 0x687498 */
        c->r[4] -= 4; wr32(c->r[4], 0x68693cu);
        recomp_call(c, 0x687498u);
    }
    s3_verify_return(c, 0x0068693cu);
    s3_instruction(c, 0x0068693cu, 5u, 0xb96e8ull, 0x0ull);
    {   /* 0068693c CALL 0x6874d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x686941u);
        recomp_call(c, 0x6874d7u);
    }
    s3_verify_return(c, 0x00686941u);
    s3_instruction(c, 0x00686941u, 5u, 0xbd0e9ull, 0x0ull);
    c->eip = 0x686941u; recomp_jump(c, 0x687516u); return;  /* 00686941 JMP 0x687516 */
}
static void body_00687434(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x687435u: goto L_00687435;
    case 0x68743bu: goto L_0068743b;
    case 0x687453u: goto L_00687453;
    default: break;
    }
    s3_instruction(c, 0x00687434u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00687434 CWDE */
L_00687435: ;
    s3_instruction(c, 0x00687435u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 00687435 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068743b: ;
    s3_instruction(c, 0x0068743bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0068743b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00687440u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00687440 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00687443u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00687443 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00687446u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00687446 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00687449u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 00687449 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x0068744fu, 2u, 0x2ebull, 0x0ull);
    goto L_00687453;  /* 0068744f JMP 0x687453 */
L_00687453: ;
    s3_instruction(c, 0x00687453u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 00687453 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x00687458u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687458 RET */
}
void fn_00687434(X86 *RECOMP_CTX c) { body_00687434(c, 0u); }
void fn_00687435(X86 *RECOMP_CTX c) { body_00687434(c, 0x687435u); }
void fn_0068743b(X86 *RECOMP_CTX c) { body_00687434(c, 0x68743bu); }
void fn_00687453(X86 *RECOMP_CTX c) { body_00687434(c, 0x687453u); }
void fn_00687436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687436u, 5u, 0x4508900bfull, 0x0ull);
    c->r[7] = 0x4508900u;  /* 00687436 MOV EDI,0x4508900 */
    TAIL_FN(0068743b); return;
}
void fn_00687592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687592u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00687592 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687597u, 1u, 0x56ull, 0x0ull);
    {   /* 00687597 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687598u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00687598 MOV ESI,ECX */
    s3_instruction(c, 0x0068759au, 6u, 0xaf853406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8534u));  /* 0068759a MOV dword ptr [ESI],0xaf8534 */
    s3_instruction(c, 0x006875a0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006875ae; }  /* 006875a0 JE 0x6875ae */
    s3_instruction(c, 0x006875a2u, 6u, 0xbf68a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a0u);  /* 006875a2 MOV ECX,dword ptr [0xbf68a0] */
    s3_instruction(c, 0x006875a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006875a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006875a9u, 5u, 0xfffff255e8ull, 0x0ull);
    {   /* 006875a9 CALL 0x686803 */
        c->r[4] -= 4; wr32(c->r[4], 0x6875aeu);
        recomp_call(c, 0x686803u);
    }
    s3_verify_return(c, 0x006875aeu);
L_006875ae: ;
    s3_instruction(c, 0x006875aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006875ae MOV EAX,ESI */
    s3_instruction(c, 0x006875b0u, 1u, 0x5eull, 0x0ull);
    {   /* 006875b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006875b1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006875b1 RET 0x4 */
}
void fn_00687625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687625u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00687625 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068762au, 1u, 0x56ull, 0x0ull);
    {   /* 0068762a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068762bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068762b MOV ESI,ECX */
    s3_instruction(c, 0x0068762du, 6u, 0xaf854006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8540u));  /* 0068762d MOV dword ptr [ESI],0xaf8540 */
    s3_instruction(c, 0x00687633u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687641; }  /* 00687633 JE 0x687641 */
    s3_instruction(c, 0x00687635u, 6u, 0xbf67bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67bcu);  /* 00687635 MOV ECX,dword ptr [0xbf67bc] */
    s3_instruction(c, 0x0068763bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068763b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068763cu, 5u, 0xfffff1e9e8ull, 0x0ull);
    {   /* 0068763c CALL 0x68682a */
        c->r[4] -= 4; wr32(c->r[4], 0x687641u);
        recomp_call(c, 0x68682au);
    }
    s3_verify_return(c, 0x00687641u);
L_00687641: ;
    s3_instruction(c, 0x00687641u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687641 MOV EAX,ESI */
    s3_instruction(c, 0x00687643u, 1u, 0x5eull, 0x0ull);
    {   /* 00687643 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687644u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687644 RET 0x4 */
}
void fn_00688355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00688355u, 3u, 0xce983ull, 0x0ull);
    {   /* 00688355 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00688358u, 5u, 0xfffff30be9ull, 0x0ull);
    c->eip = 0x688358u; recomp_jump(c, 0x687668u); return;  /* 00688358 JMP 0x687668 */
}
void fn_0068835d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068835du, 3u, 0xce983ull, 0x0ull);
    {   /* 0068835d SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00688360u, 5u, 0xfffff2e2e9ull, 0x0ull);
    c->eip = 0x688360u; recomp_jump(c, 0x687647u); return;  /* 00688360 JMP 0x687647 */
}
void fn_006890b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006890b9u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006890b9 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006890beu, 1u, 0x56ull, 0x0ull);
    {   /* 006890be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006890bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006890bf MOV ESI,ECX */
    s3_instruction(c, 0x006890c1u, 6u, 0xaf856c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf856cu));  /* 006890c1 MOV dword ptr [ESI],0xaf856c */
    s3_instruction(c, 0x006890c7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006890d5; }  /* 006890c7 JE 0x6890d5 */
    s3_instruction(c, 0x006890c9u, 6u, 0xbf6a040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a04u);  /* 006890c9 MOV ECX,dword ptr [0xbf6a04] */
    s3_instruction(c, 0x006890cfu, 1u, 0x56ull, 0x0ull);
    {   /* 006890cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006890d0u, 5u, 0x7be8ull, 0x0ull);
    {   /* 006890d0 CALL 0x689150 */
        c->r[4] -= 4; wr32(c->r[4], 0x6890d5u);
        recomp_call(c, 0x689150u);
    }
    s3_verify_return(c, 0x006890d5u);
L_006890d5: ;
    s3_instruction(c, 0x006890d5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006890d5 MOV EAX,ESI */
    s3_instruction(c, 0x006890d7u, 1u, 0x5eull, 0x0ull);
    {   /* 006890d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006890d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006890d8 RET 0x4 */
}
void fn_0068db12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068db12u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0068db12 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068db17u, 1u, 0x56ull, 0x0ull);
    {   /* 0068db17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068db18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068db18 MOV ESI,ECX */
    s3_instruction(c, 0x0068db1au, 6u, 0xaf85a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf85a0u));  /* 0068db1a MOV dword ptr [ESI],0xaf85a0 */
    s3_instruction(c, 0x0068db20u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068db2e; }  /* 0068db20 JE 0x68db2e */
    s3_instruction(c, 0x0068db22u, 6u, 0xbf69c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69c0u);  /* 0068db22 MOV ECX,dword ptr [0xbf69c0] */
    s3_instruction(c, 0x0068db28u, 1u, 0x56ull, 0x0ull);
    {   /* 0068db28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068db29u, 5u, 0xffffff85e8ull, 0x0ull);
    {   /* 0068db29 CALL 0x68dab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x68db2eu);
        recomp_call(c, 0x68dab3u);
    }
    s3_verify_return(c, 0x0068db2eu);
L_0068db2e: ;
    s3_instruction(c, 0x0068db2eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068db2e MOV EAX,ESI */
    s3_instruction(c, 0x0068db30u, 1u, 0x5eull, 0x0ull);
    {   /* 0068db30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068db31u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068db31 RET 0x4 */
}
void fn_0068dbbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068dbbeu, 3u, 0xce983ull, 0x0ull);
    {   /* 0068dbbe SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0068dbc1u, 5u, 0xffffff6ee9ull, 0x0ull);
    c->eip = 0x68dbc1u; recomp_jump(c, 0x68db34u); return;  /* 0068dbc1 JMP 0x68db34 */
}
