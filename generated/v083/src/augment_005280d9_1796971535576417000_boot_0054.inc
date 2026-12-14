#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00542f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542f59u, 2u, 0x126aull, 0x0ull);
    {   /* 00542f59 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542f5bu, 1u, 0x58ull, 0x0ull);
    {   /* 00542f5b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00542f5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542f5c RET */
}
void fn_00545a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545a77u, 2u, 0x136aull, 0x0ull);
    {   /* 00545a77 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a79u, 1u, 0x58ull, 0x0ull);
    {   /* 00545a79 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00545a7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545a7a RET */
}
void fn_00545b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545b13u, 1u, 0x56ull, 0x0ull);
    {   /* 00545b13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b14u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00545b14 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00545b18 MOV ESI,ECX */
    s3_instruction(c, 0x00545b1au, 5u, 0xfffe374ae8ull, 0x0ull);
    {   /* 00545b1a CALL 0x529269 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b1fu);
        recomp_call(c, 0x529269u);
    }
    s3_verify_return(c, 0x00545b1fu);
    s3_instruction(c, 0x00545b1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545b1f MOV ECX,ESI */
    s3_instruction(c, 0x00545b21u, 5u, 0x287e8ull, 0x0ull);
    {   /* 00545b21 CALL 0x545dad */
        c->r[4] -= 4; wr32(c->r[4], 0x545b26u);
        recomp_call(c, 0x545dadu);
    }
    s3_verify_return(c, 0x00545b26u);
    s3_instruction(c, 0x00545b26u, 1u, 0x5eull, 0x0ull);
    {   /* 00545b26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545b27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00545b27 RET 0x4 */
}
void fn_0054d99e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054d99eu, 5u, 0xa8ce04b8ull, 0x0ull);
    c->r[0] = 0xa8ce04u;  /* 0054d99e MOV EAX,0xa8ce04 */
    s3_instruction(c, 0x0054d9a3u, 5u, 0x5131f0e8ull, 0x0ull);
    {   /* 0054d9a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0054d9a8u);
    s3_instruction(c, 0x0054d9a8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0054d9a8 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x0054d9abu, 1u, 0x53ull, 0x0ull);
    {   /* 0054d9ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9acu, 1u, 0x56ull, 0x0ull);
    {   /* 0054d9ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054d9ad MOV ESI,ECX */
    s3_instruction(c, 0x0054d9afu, 4u, 0x407e83ull, 0x0ull);
    {   /* 0054d9af CMP dword ptr [ESI + 0x40],0x0 */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054d9b3u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d9b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9b4u, 6u, 0x1b1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0054db6b; }  /* 0054d9b4 JE 0x54db6b */
    s3_instruction(c, 0x0054d9bau, 4u, 0x447e83ull, 0x0ull);
    {   /* 0054d9ba CMP dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054d9beu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054d9ca; }  /* 0054d9be JNE 0x54d9ca */
    s3_instruction(c, 0x0054d9c0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054d9c0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9c5u, 5u, 0x51241ae8ull, 0x0ull);
    {   /* 0054d9c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054d9cau);
L_0054d9ca: ;
    s3_instruction(c, 0x0054d9cau, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054d9ca MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054d9cdu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0054d9cd MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054d9d0u, 3u, 0x447e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x44u));  /* 0054d9d0 MOV EDI,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054d9d3u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 0054d9d3 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0054d9d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d9d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9d6u, 1u, 0x51ull, 0x0ull);
    {   /* 0054d9d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9d7u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d9d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9d8u, 3u, 0x4052ffull, 0x0ull);
    {   /* 0054d9d8 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x54d9dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054d9dbu);
    s3_instruction(c, 0x0054d9dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054d9db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d9ddu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054d9eb; }  /* 0054d9dd JGE 0x54d9eb */
    s3_instruction(c, 0x0054d9dfu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0054d9df PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9e4u, 1u, 0x57ull, 0x0ull);
    {   /* 0054d9e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0054d9e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9e6u, 5u, 0x512407e8ull, 0x0ull);
    {   /* 0054d9e6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9ebu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054d9ebu);
L_0054d9eb: ;
    s3_instruction(c, 0x0054d9ebu, 5u, 0xbedd38bbull, 0x0ull);
    c->r[3] = 0xbedd38u;  /* 0054d9eb MOV EBX,0xbedd38 */
    s3_instruction(c, 0x0054d9f0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054d9f0 MOV ECX,EBX */
    s3_instruction(c, 0x0054d9f2u, 5u, 0xffec8bf5e8ull, 0x0ull);
    {   /* 0054d9f2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x54d9f7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0054d9f7u);
    s3_instruction(c, 0x0054d9f7u, 2u, 0x1e6aull, 0x0ull);
    {   /* 0054d9f7 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054d9f9u, 2u, 0xd233ull, 0x0ull);
    {   /* 0054d9f9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054d9fbu, 1u, 0x59ull, 0x0ull);
    {   /* 0054d9fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054d9fcu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x54d9fcu);  /* 0054d9fc DIV ECX */
    s3_instruction(c, 0x0054d9feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054d9fe MOV ECX,EBX */
    s3_instruction(c, 0x0054da00u, 3u, 0x14c283ull, 0x0ull);
    {   /* 0054da00 ADD EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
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
    s3_instruction(c, 0x0054da03u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 0054da03 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x0054da06u, 5u, 0xffec8be1e8ull, 0x0ull);
    {   /* 0054da06 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x54da0bu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0054da0bu);
    s3_instruction(c, 0x0054da0bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0054da0b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da0du, 2u, 0xa6aull, 0x0ull);
    {   /* 0054da0d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da0fu, 1u, 0x59ull, 0x0ull);
    {   /* 0054da0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054da10u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x54da10u);  /* 0054da10 DIV ECX */
    s3_instruction(c, 0x0054da12u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0054da12 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054da15u, 3u, 0x5fa83ull, 0x0ull);
    {   /* 0054da15 CMP EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da18u, 2u, 0xff1bull, 0x0ull);
    {   /* 0054da18 SBB EDI,EDI */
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
    s3_instruction(c, 0x0054da1au, 3u, 0xfee783ull, 0x0ull);
    {   /* 0054da1a AND EDI,0xfffffffe */
        uint32_t r_ = (c->r[7] & 0xfffffffeu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da1du, 1u, 0x47ull, 0x0ull);
    {   /* 0054da1d INC EDI */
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
    s3_instruction(c, 0x0054da1eu, 3u, 0x2c4639ull, 0x0ull);
    {   /* 0054da1e CMP dword ptr [ESI + 0x2c],EAX */
        uint32_t ad_ = (c->r[6] + 0x2cu);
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
    s3_instruction(c, 0x0054da21u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054da28; }  /* 0054da21 JLE 0x54da28 */
    s3_instruction(c, 0x0054da23u, 2u, 0x16aull, 0x0ull);
    {   /* 0054da23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da25u, 1u, 0x5full, 0x0ull);
    {   /* 0054da25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054da26u, 2u, 0x8ebull, 0x0ull);
    goto L_0054da30;  /* 0054da26 JMP 0x54da30 */
L_0054da28: ;
    s3_instruction(c, 0x0054da28u, 3u, 0x304639ull, 0x0ull);
    {   /* 0054da28 CMP dword ptr [ESI + 0x30],EAX */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x0054da2bu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054da30; }  /* 0054da2b JGE 0x54da30 */
    s3_instruction(c, 0x0054da2du, 3u, 0xffcf83ull, 0x0ull);
    {   /* 0054da2d OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054da30: ;
    s3_instruction(c, 0x0054da30u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054da30 MOV ECX,EBX */
    s3_instruction(c, 0x0054da32u, 5u, 0xffec8bb5e8ull, 0x0ull);
    {   /* 0054da32 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x54da37u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0054da37u);
    s3_instruction(c, 0x0054da37u, 2u, 0x1e6aull, 0x0ull);
    {   /* 0054da37 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da39u, 2u, 0xd233ull, 0x0ull);
    {   /* 0054da39 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da3bu, 1u, 0x59ull, 0x0ull);
    {   /* 0054da3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054da3cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x54da3cu);  /* 0054da3c DIV ECX */
    s3_instruction(c, 0x0054da3eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054da3e MOV ECX,EBX */
    s3_instruction(c, 0x0054da40u, 3u, 0x14c283ull, 0x0ull);
    {   /* 0054da40 ADD EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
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
    s3_instruction(c, 0x0054da43u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0054da43 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0054da46u, 5u, 0xffec8ba1e8ull, 0x0ull);
    {   /* 0054da46 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x54da4bu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0054da4bu);
    s3_instruction(c, 0x0054da4bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0054da4b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da4du, 2u, 0xa6aull, 0x0ull);
    {   /* 0054da4d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da4fu, 1u, 0x59ull, 0x0ull);
    {   /* 0054da4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054da50u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x54da50u);  /* 0054da50 DIV ECX */
    s3_instruction(c, 0x0054da52u, 3u, 0x5fa83ull, 0x0ull);
    {   /* 0054da52 CMP EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da55u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054da55 SBB EAX,EAX */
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
    s3_instruction(c, 0x0054da57u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0054da57 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da5au, 1u, 0x40ull, 0x0ull);
    {   /* 0054da5a INC EAX */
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
    s3_instruction(c, 0x0054da5bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0054da5b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0054da5eu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054da5e MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054da61u, 3u, 0x384639ull, 0x0ull);
    {   /* 0054da61 CMP dword ptr [ESI + 0x38],EAX */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x0054da64u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0054da6f; }  /* 0054da64 JLE 0x54da6f */
    s3_instruction(c, 0x0054da66u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0054da66 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x0054da6du, 2u, 0x9ebull, 0x0ull);
    goto L_0054da78;  /* 0054da6d JMP 0x54da78 */
L_0054da6f: ;
    s3_instruction(c, 0x0054da6fu, 3u, 0x344639ull, 0x0ull);
    {   /* 0054da6f CMP dword ptr [ESI + 0x34],EAX */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x0054da72u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054da78; }  /* 0054da72 JGE 0x54da78 */
    s3_instruction(c, 0x0054da74u, 4u, 0xfff04d83ull, 0x0ull);
    {   /* 0054da74 OR dword ptr [EBP + -0x10],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054da78: ;
    s3_instruction(c, 0x0054da78u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0054da78 MOV ECX,EBX */
    s3_instruction(c, 0x0054da7au, 5u, 0xffec8b6de8ull, 0x0ull);
    {   /* 0054da7a CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x54da7fu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0054da7fu);
    s3_instruction(c, 0x0054da7fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0054da7f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da81u, 1u, 0x59ull, 0x0ull);
    {   /* 0054da81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054da82u, 2u, 0xd233ull, 0x0ull);
    {   /* 0054da82 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054da84u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x54da84u);  /* 0054da84 DIV ECX */
    s3_instruction(c, 0x0054da86u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0054da86 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0054da89u, 1u, 0x50ull, 0x0ull);
    {   /* 0054da89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da8au, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0054da8a MOV EBX,EDX */
    s3_instruction(c, 0x0054da8cu, 2u, 0xd903ull, 0x0ull);
    {   /* 0054da8c ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x0054da8eu, 3u, 0x64db6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x64u);  /* 0054da8e IMUL EBX,EBX,0x64 */
    s3_instruction(c, 0x0054da91u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0054da91 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x54da97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054da97u);
    s3_instruction(c, 0x0054da97u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0054da97 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0054da9au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0054da9a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054da9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0054da9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054daa0u, 5u, 0xffeb50e7e8ull, 0x0ull);
    {   /* 0054daa0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x54daa5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0054daa5u);
    s3_instruction(c, 0x0054daa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054daa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054daa7u, 1u, 0x59ull, 0x0ull);
    {   /* 0054daa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054daa8u, 1u, 0x59ull, 0x0ull);
    {   /* 0054daa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054daa9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054dab1; }  /* 0054daa9 JGE 0x54dab1 */
    s3_instruction(c, 0x0054daabu, 1u, 0x50ull, 0x0ull);
    {   /* 0054daab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054daacu, 5u, 0x512333e8ull, 0x0ull);
    {   /* 0054daac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dab1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054dab1u);
L_0054dab1: ;
    s3_instruction(c, 0x0054dab1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0054dab1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dab5u, 4u, 0x407e83ull, 0x0ull);
    {   /* 0054dab5 CMP dword ptr [ESI + 0x40],0x0 */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x0054dab9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dac5; }  /* 0054dab9 JNE 0x54dac5 */
    s3_instruction(c, 0x0054dabbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054dabb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dac0u, 5u, 0x51231fe8ull, 0x0ull);
    {   /* 0054dac0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dac5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054dac5u);
L_0054dac5: ;
    s3_instruction(c, 0x0054dac5u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 0054dac5 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0054dac8u, 5u, 0xffee99a9e8ull, 0x0ull);
    {   /* 0054dac8 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dacdu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0054dacdu);
    s3_instruction(c, 0x0054dacdu, 2u, 0xc303ull, 0x0ull);
    {   /* 0054dacd ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0054dacfu, 2u, 0x36aull, 0x0ull);
    {   /* 0054dacf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dad1u, 1u, 0x50ull, 0x0ull);
    {   /* 0054dad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dad2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0054dad2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0054dad5u, 5u, 0xffeb54d1e8ull, 0x0ull);
    {   /* 0054dad5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x54dadau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0054dadau);
    s3_instruction(c, 0x0054dadau, 4u, 0xe87daf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[5] + 0xffffffe8u)));  /* 0054dada IMUL EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0054dadeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0054dade MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054dae1u, 4u, 0xec45af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffecu)));  /* 0054dae1 IMUL EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0054dae5u, 3u, 0x184601ull, 0x0ull);
    {   /* 0054dae5 ADD dword ptr [ESI + 0x18],EAX */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0054dae8u, 3u, 0x107e01ull, 0x0ull);
    {   /* 0054dae8 ADD dword ptr [ESI + 0x10],EDI */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x0054daebu, 4u, 0x447e83ull, 0x0ull);
    {   /* 0054daeb CMP dword ptr [ESI + 0x44],0x0 */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x0054daefu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0054daef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0054daf3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054daff; }  /* 0054daf3 JNE 0x54daff */
    s3_instruction(c, 0x0054daf5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0054daf5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dafau, 5u, 0x5122e5e8ull, 0x0ull);
    {   /* 0054dafa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54daffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054daffu);
L_0054daff: ;
    s3_instruction(c, 0x0054daffu, 3u, 0x445e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x44u));  /* 0054daff MOV EBX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0054db02u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0054db02 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0054db05u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0054db05 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0054db08u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054db08 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054db0bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054db0b MOV EDI,ESP */
    s3_instruction(c, 0x0054db0du, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0054db0d LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0054db10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db10 MOVSD */
    s3_instruction(c, 0x0054db11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db11 MOVSD */
    s3_instruction(c, 0x0054db12u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0054db12 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0054db14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db14 MOVSD */
    s3_instruction(c, 0x0054db15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db15 MOVSD */
    s3_instruction(c, 0x0054db16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0054db16 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0054db19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0054db19 MOV EDI,ESP */
    s3_instruction(c, 0x0054db1bu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0054db1b LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0054db1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db1e MOVSD */
    s3_instruction(c, 0x0054db1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db1f MOVSD */
    s3_instruction(c, 0x0054db20u, 1u, 0x50ull, 0x0ull);
    {   /* 0054db20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db21 MOVSD */
    s3_instruction(c, 0x0054db22u, 1u, 0x51ull, 0x0ull);
    {   /* 0054db22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db23u, 1u, 0x53ull, 0x0ull);
    {   /* 0054db23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0054db24 MOVSD */
    s3_instruction(c, 0x0054db25u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0054db25 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x54db2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0054db2bu);
    s3_instruction(c, 0x0054db2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0054db2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db2du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054db3b; }  /* 0054db2d JGE 0x54db3b */
    s3_instruction(c, 0x0054db2fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0054db2f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db34u, 1u, 0x53ull, 0x0ull);
    {   /* 0054db34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db35u, 1u, 0x50ull, 0x0ull);
    {   /* 0054db35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db36u, 5u, 0x5122b7e8ull, 0x0ull);
    {   /* 0054db36 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x54db3bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0054db3bu);
L_0054db3b: ;
    s3_instruction(c, 0x0054db3bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0054db3b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db3fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0054db3f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0054db42u, 1u, 0x50ull, 0x0ull);
    {   /* 0054db42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db43u, 5u, 0xffeb4dd5e8ull, 0x0ull);
    {   /* 0054db43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54db48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054db48u);
    s3_instruction(c, 0x0054db48u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054db48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db4au, 1u, 0x59ull, 0x0ull);
    {   /* 0054db4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054db4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054db53; }  /* 0054db4b JGE 0x54db53 */
    s3_instruction(c, 0x0054db4du, 1u, 0x50ull, 0x0ull);
    {   /* 0054db4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db4eu, 5u, 0x512291e8ull, 0x0ull);
    {   /* 0054db4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54db53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054db53u);
L_0054db53: ;
    s3_instruction(c, 0x0054db53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0054db53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db57u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0054db57 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0054db5au, 1u, 0x50ull, 0x0ull);
    {   /* 0054db5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db5bu, 5u, 0xffeb4dbde8ull, 0x0ull);
    {   /* 0054db5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x54db60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0054db60u);
    s3_instruction(c, 0x0054db60u, 2u, 0xc085ull, 0x0ull);
    {   /* 0054db60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054db62u, 1u, 0x59ull, 0x0ull);
    {   /* 0054db62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0054db63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0054db6b; }  /* 0054db63 JGE 0x54db6b */
    s3_instruction(c, 0x0054db65u, 1u, 0x50ull, 0x0ull);
    {   /* 0054db65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054db66u, 5u, 0x512279e8ull, 0x0ull);
    {   /* 0054db66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x54db6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0054db6bu);
L_0054db6b: ;
    s3_instruction(c, 0x0054db6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0054db6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0054db6eu, 1u, 0x5full, 0x0ull);
    {   /* 0054db6e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054db6fu, 1u, 0x5eull, 0x0ull);
    {   /* 0054db6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054db70u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0054db70 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0054db77u, 1u, 0x5bull, 0x0ull);
    {   /* 0054db77 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0054db78u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0054db78 LEAVE */
    s3_instruction(c, 0x0054db79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054db79 RET */
}
void fn_0054dc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dc28u, 5u, 0xfffe3f60e9ull, 0x0ull);
    c->eip = 0x54dc28u; recomp_jump(c, 0x531b8du); return;  /* 0054dc28 JMP 0x531b8d */
}
void fn_0054dc2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054dc2du, 1u, 0x56ull, 0x0ull);
    {   /* 0054dc2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc2eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0054dc2e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc32u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054dc32 MOV ESI,ECX */
    s3_instruction(c, 0x0054dc34u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0054dc34 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054dc38u, 5u, 0xfffdbd2be8ull, 0x0ull);
    {   /* 0054dc38 CALL 0x529968 */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc3du);
        recomp_call(c, 0x529968u);
    }
    s3_verify_return(c, 0x0054dc3du);
    s3_instruction(c, 0x0054dc3du, 7u, 0x1000007f0be83ull, 0x0ull);
    {   /* 0054dc3d CMP dword ptr [ESI + 0x7f0],0x1 */
        uint32_t ad_ = (c->r[6] + 0x7f0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dc44u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dc69; }  /* 0054dc44 JNE 0x54dc69 */
    s3_instruction(c, 0x0054dc46u, 6u, 0x82c86ffull, 0x0ull);
    {   /* 0054dc46 INC dword ptr [ESI + 0x82c] */
        uint32_t ad_ = (c->r[6] + 0x82cu);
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
    s3_instruction(c, 0x0054dc4cu, 7u, 0x280000082cbe83ull, 0x0ull);
    {   /* 0054dc4c CMP dword ptr [ESI + 0x82c],0x28 */
        uint32_t ad_ = (c->r[6] + 0x82cu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dc53u, 6u, 0x82c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x82cu);  /* 0054dc53 LEA EAX,dword ptr [ESI + 0x82c] */
    s3_instruction(c, 0x0054dc59u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054dc69; }  /* 0054dc59 JNE 0x54dc69 */
    s3_instruction(c, 0x0054dc5bu, 3u, 0x2083ull, 0x0ull);
    {   /* 0054dc5b AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054dc5eu, 6u, 0x7e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e4u);  /* 0054dc5e LEA ECX,dword ptr [ESI + 0x7e4] */
    s3_instruction(c, 0x0054dc64u, 5u, 0xfffffd35e8ull, 0x0ull);
    {   /* 0054dc64 CALL 0x54d99e */
        c->r[4] -= 4; wr32(c->r[4], 0x54dc69u);
        CALL_FN(0054d99e);
    }
    s3_verify_return(c, 0x0054dc69u);
L_0054dc69: ;
    s3_instruction(c, 0x0054dc69u, 1u, 0x5eull, 0x0ull);
    {   /* 0054dc69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054dc6au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0054dc6a RET 0x8 */
}
