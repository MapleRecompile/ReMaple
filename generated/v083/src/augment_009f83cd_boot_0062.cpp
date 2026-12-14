#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00626ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00626ed0u, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x626ed0u; recomp_jump(c, 0x626eaeu); return; }  /* 00626ed0 JNE 0x626eae */
    s3_instruction(c, 0x00626ed2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00626ed2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00626ed5u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00626ed5 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00626ed9u, 5u, 0xffded698e8ull, 0x0ull);
    {   /* 00626ed9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626edeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626edeu);
    s3_instruction(c, 0x00626edeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626ede MOV ECX,EAX */
    s3_instruction(c, 0x00626ee0u, 5u, 0xffde81dde8ull, 0x0ull);
    {   /* 00626ee0 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ee5u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626ee5u);
    s3_instruction(c, 0x00626ee5u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00626ee5 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00626ee8u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626ee8 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626eeau, 1u, 0x51ull, 0x0ull);
    {   /* 00626eea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626eebu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00626eeb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00626eeeu, 5u, 0xffded683e8ull, 0x0ull);
    {   /* 00626eee CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ef3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626ef3u);
    s3_instruction(c, 0x00626ef3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626ef3 MOV ECX,EAX */
    s3_instruction(c, 0x00626ef5u, 5u, 0xffde81a1e8ull, 0x0ull);
    {   /* 00626ef5 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626efau);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626efau);
    s3_instruction(c, 0x00626efau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00626efa MOV ECX,EBX */
    s3_instruction(c, 0x00626efcu, 2u, 0xc82bull, 0x0ull);
    {   /* 00626efc SUB ECX,EAX */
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
    s3_instruction(c, 0x00626efeu, 1u, 0x51ull, 0x0ull);
    {   /* 00626efe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626effu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626eff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626f02u, 5u, 0xffded66fe8ull, 0x0ull);
    {   /* 00626f02 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f07u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f07u);
    s3_instruction(c, 0x00626f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f07 MOV ECX,EAX */
    s3_instruction(c, 0x00626f09u, 5u, 0xffdfdc99e8ull, 0x0ull);
    {   /* 00626f09 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f0eu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626f0eu);
    s3_instruction(c, 0x00626f0eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f0e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00626f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f12u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626f12 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626f16u, 5u, 0xffddba02e8ull, 0x0ull);
    {   /* 00626f16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626f1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626f1bu);
    s3_instruction(c, 0x00626f1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626f1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626f1du, 1u, 0x59ull, 0x0ull);
    {   /* 00626f1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626f1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626f26; }  /* 00626f1e JGE 0x626f26 */
    s3_instruction(c, 0x00626f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00626f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f21u, 5u, 0x438ebee8ull, 0x0ull);
    {   /* 00626f21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626f26u);
L_00626f26: ;
    s3_instruction(c, 0x00626f26u, 2u, 0x36aull, 0x0ull);
    {   /* 00626f26 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f28u, 1u, 0x56ull, 0x0ull);
    {   /* 00626f28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f29u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626f29 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f2cu, 5u, 0xffdfdc60e8ull, 0x0ull);
    {   /* 00626f2c CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f31u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00626f31u);
    s3_instruction(c, 0x00626f31u, 3u, 0x807d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 00626f31 MOV EDI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00626f34u, 3u, 0x847d2bull, 0x0ull);
    {   /* 00626f34 SUB EDI,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffff84u));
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
    s3_instruction(c, 0x00626f37u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f37 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00626f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f3bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00626f3b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00626f3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00626f41u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00626f41 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00626f45u, 5u, 0xffded62ce8ull, 0x0ull);
    {   /* 00626f45 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f4au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f4au);
    s3_instruction(c, 0x00626f4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f4a MOV ECX,EAX */
    s3_instruction(c, 0x00626f4cu, 5u, 0xffde8171e8ull, 0x0ull);
    {   /* 00626f4c CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f51u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626f51u);
    TAIL_FN(00626f51); return;
}
static void body_00626f4d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x626f51u: goto L_00626f51;
    default: break;
    }
    s3_instruction(c, 0x00626f4du, 2u, 0x8171ull, 0x0ull);
    if (!c->eflags_of) { TAIL_FN2(00626ed0); return; }  /* 00626f4d JNO 0x626ed0 */
    s3_instruction(c, 0x00626f4fu, 2u, 0xffdeull, 0x0ull);
    {   /* 00626f4f FDIVP ST7 */
        fset(c, 7, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));
        fdrop(c);
    }
L_00626f51: ;
    s3_instruction(c, 0x00626f51u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626f51 MOV ECX,EDI */
    s3_instruction(c, 0x00626f53u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626f53 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626f55u, 1u, 0x51ull, 0x0ull);
    {   /* 00626f55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f56u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00626f56 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00626f59u, 5u, 0xffded618e8ull, 0x0ull);
    {   /* 00626f59 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f5eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f5eu);
    s3_instruction(c, 0x00626f5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f5e MOV ECX,EAX */
    s3_instruction(c, 0x00626f60u, 5u, 0xffde8136e8ull, 0x0ull);
    {   /* 00626f60 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626f65u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626f65u);
    s3_instruction(c, 0x00626f65u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00626f65 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00626f68u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626f68 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626f6au, 1u, 0x51ull, 0x0ull);
    {   /* 00626f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f6bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626f6b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626f6eu, 5u, 0xffded603e8ull, 0x0ull);
    {   /* 00626f6e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f73u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f73u);
    s3_instruction(c, 0x00626f73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f73 MOV ECX,EAX */
    s3_instruction(c, 0x00626f75u, 5u, 0xffdfdc2de8ull, 0x0ull);
    {   /* 00626f75 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f7au);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626f7au);
    s3_instruction(c, 0x00626f7au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f7a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f7du, 1u, 0x50ull, 0x0ull);
    {   /* 00626f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f7eu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626f7e MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626f82u, 5u, 0xffddb996e8ull, 0x0ull);
    {   /* 00626f82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626f87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626f87u);
    s3_instruction(c, 0x00626f87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626f87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626f89u, 1u, 0x59ull, 0x0ull);
    {   /* 00626f89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626f8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626f92; }  /* 00626f8a JGE 0x626f92 */
    s3_instruction(c, 0x00626f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00626f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f8du, 5u, 0x438e52e8ull, 0x0ull);
    {   /* 00626f8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626f92u);
L_00626f92: ;
    s3_instruction(c, 0x00626f92u, 2u, 0x36aull, 0x0ull);
    {   /* 00626f92 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f94u, 1u, 0x56ull, 0x0ull);
    {   /* 00626f94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f95u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626f95 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f98u, 5u, 0xffdfdbf4e8ull, 0x0ull);
    {   /* 00626f98 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f9du);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00626f9du);
    s3_instruction(c, 0x00626f9du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f9d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00626fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fa1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00626fa1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fa4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00626fa4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00626fa7u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00626fa7 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00626fabu, 5u, 0xffded5c6e8ull, 0x0ull);
    {   /* 00626fab CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fb0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fb0u);
    s3_instruction(c, 0x00626fb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fb0 MOV ECX,EAX */
    s3_instruction(c, 0x00626fb2u, 5u, 0xffde810be8ull, 0x0ull);
    {   /* 00626fb2 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fb7u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626fb7u);
    s3_instruction(c, 0x00626fb7u, 2u, 0xf82bull, 0x0ull);
    {   /* 00626fb7 SUB EDI,EAX */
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
    s3_instruction(c, 0x00626fb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00626fb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fbau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00626fba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00626fbdu, 5u, 0xffded5b4e8ull, 0x0ull);
    {   /* 00626fbd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fc2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fc2u);
    s3_instruction(c, 0x00626fc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fc2 MOV ECX,EAX */
    s3_instruction(c, 0x00626fc4u, 5u, 0xffde80d2e8ull, 0x0ull);
    {   /* 00626fc4 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626fc9u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626fc9u);
    s3_instruction(c, 0x00626fc9u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626fc9 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00626fcbu, 1u, 0x53ull, 0x0ull);
    {   /* 00626fcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626fcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626fcfu, 5u, 0xffded5a2e8ull, 0x0ull);
    {   /* 00626fcf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fd4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fd4u);
    s3_instruction(c, 0x00626fd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fd4 MOV ECX,EAX */
    s3_instruction(c, 0x00626fd6u, 5u, 0xffdfdbcce8ull, 0x0ull);
    {   /* 00626fd6 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fdbu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626fdbu);
    s3_instruction(c, 0x00626fdbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626fdb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00626fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fdfu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626fdf MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626fe3u, 5u, 0xffddb935e8ull, 0x0ull);
    {   /* 00626fe3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626fe8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626fe8u);
    s3_instruction(c, 0x00626fe8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626fe8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626feau, 1u, 0x59ull, 0x0ull);
    {   /* 00626fea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626febu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626ff3; }  /* 00626feb JGE 0x626ff3 */
    s3_instruction(c, 0x00626fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00626fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626feeu, 5u, 0x438df1e8ull, 0x0ull);
    {   /* 00626fee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ff3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ff3u);
L_00626ff3: ;
    s3_instruction(c, 0x00626ff3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626ff3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626ff5u, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 00626ff5 MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x00626ff8u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00626ff8 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626ffbu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00626ffb PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627000u, 1u, 0x50ull, 0x0ull);
    {   /* 00627000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627001u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00627001 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00627005u, 5u, 0x1777fbe8ull, 0x0ull);
    {   /* 00627005 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62700au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062700au);
    s3_instruction(c, 0x0062700au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062700a MOV ECX,EAX */
    c->eip = 0x62700au; recomp_jump(c, 0x62700cu); return;
}
void fn_00626f4d(X86 *RECOMP_CTX c) { body_00626f4d(c, 0u); }
void fn_00626f51(X86 *RECOMP_CTX c) { body_00626f4d(c, 0x626f51u); }
