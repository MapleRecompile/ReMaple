#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b5f27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5f27u, 5u, 0xa83777b8ull, 0x0ull);
    c->r[0] = 0xa83777u;  /* 004b5f27 MOV EAX,0xa83777 */
    s3_instruction(c, 0x004b5f2cu, 5u, 0x5aac67e8ull, 0x0ull);
    {   /* 004b5f2c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f31u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b5f31u);
    s3_instruction(c, 0x004b5f31u, 6u, 0x9cec81ull, 0x0ull);
    {   /* 004b5f31 SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x004b5f37u, 1u, 0x53ull, 0x0ull);
    {   /* 004b5f37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5f38u, 1u, 0x56ull, 0x0ull);
    {   /* 004b5f38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5f39u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b5f39 MOV ESI,ECX */
    s3_instruction(c, 0x004b5f3bu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004b5f3b LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004b5f41u, 5u, 0x2c6e8ull, 0x0ull);
    {   /* 004b5f41 CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f46u);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x004b5f46u);
    s3_instruction(c, 0x004b5f46u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004b5f46 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b5f48u, 5u, 0x10c68ull, 0x0ull);
    {   /* 004b5f48 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5f4du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b5f4d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b5f52u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004b5f52 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004b5f55u, 10u, 0xeeeeffffff5885c7ull, 0xffeeull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(0xffeeeeeeu));  /* 004b5f55 MOV dword ptr [EBP + -0xa8],0xffeeeeee */
    s3_instruction(c, 0x004b5f5fu, 10u, 0xa198ffffff5c85c7ull, 0xffa5ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(0xffa5a198u));  /* 004b5f5f MOV dword ptr [EBP + -0xa4],0xffa5a198 */
    s3_instruction(c, 0x004b5f69u, 10u, 0x9999ffffff6085c7ull, 0xff99ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(0xff999999u));  /* 004b5f69 MOV dword ptr [EBP + -0xa0],0xff999999 */
    s3_instruction(c, 0x004b5f73u, 5u, 0xfff4d0ede8ull, 0x0ull);
    {   /* 004b5f73 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f78u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004b5f78u);
    TAIL_FN(004b5f78); return;
}
void fn_004b5f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5f78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b5f78 MOV ECX,EAX */
    s3_instruction(c, 0x004b5f7au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004b5f7a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004b5f7du, 2u, 0xcb3bull, 0x0ull);
    {   /* 004b5f7d CMP ECX,EBX */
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
    s3_instruction(c, 0x004b5f7fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004b5f7f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b5f83u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b5f8c; }  /* 004b5f83 JE 0x4b5f8c */
    s3_instruction(c, 0x004b5f85u, 5u, 0xe2cfe8ull, 0x0ull);
    {   /* 004b5f85 CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f8au);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x004b5f8au);
    s3_instruction(c, 0x004b5f8au, 2u, 0x2ebull, 0x0ull);
    goto L_004b5f8e;  /* 004b5f8a JMP 0x4b5f8e */
L_004b5f8c: ;
    s3_instruction(c, 0x004b5f8cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004b5f8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b5f8e: ;
    s3_instruction(c, 0x004b5f8eu, 1u, 0x57ull, 0x0ull);
    {   /* 004b5f8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b5f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5f90u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004b5f90 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004b5f96u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004b5f96 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004b5f99u, 5u, 0x6e20e8ull, 0x0ull);
    {   /* 004b5f99 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f9eu);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x004b5f9eu);
    s3_instruction(c, 0x004b5f9eu, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 004b5f9e MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004b5fa4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004b5fa4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004b5fa6u, 6u, 0xffffff58958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff58u);  /* 004b5fa6 LEA EDX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004b5facu, 1u, 0x52ull, 0x0ull);
    {   /* 004b5fac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fadu, 2u, 0x106aull, 0x0ull);
    {   /* 004b5fad PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fafu, 5u, 0x8c68ull, 0x0ull);
    {   /* 004b5faf PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fb4u, 2u, 0x346aull, 0x0ull);
    {   /* 004b5fb4 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fb6u, 2u, 0x676aull, 0x0ull);
    {   /* 004b5fb6 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fb8u, 2u, 0x36aull, 0x0ull);
    {   /* 004b5fb8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fbau, 5u, 0x7d068ull, 0x0ull);
    {   /* 004b5fba PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fbfu, 1u, 0x56ull, 0x0ull);
    {   /* 004b5fbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fc0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004b5fc0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b5fc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b5fc3u);
    s3_instruction(c, 0x004b5fc3u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 004b5fc3 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004b5fc9u, 1u, 0x53ull, 0x0ull);
    {   /* 004b5fc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fcau, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004b5fca PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5fcfu, 5u, 0x10e02e8ull, 0x0ull);
    {   /* 004b5fcf CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5fd4u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x004b5fd4u);
    s3_instruction(c, 0x004b5fd4u, 2u, 0xff33ull, 0x0ull);
    {   /* 004b5fd4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b5fd6: ;
    s3_instruction(c, 0x004b5fd6u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 004b5fd6 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x004b5fdcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b5fdc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b5fdeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004b5fde CMP ECX,EBX */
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
    s3_instruction(c, 0x004b5fe0u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b6027; }  /* 004b5fe0 JE 0x4b6027 */
    s3_instruction(c, 0x004b5fe2u, 3u, 0xfc793bull, 0x0ull);
    {   /* 004b5fe2 CMP EDI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b5fe5u, 2u, 0x4073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004b6027; }  /* 004b5fe5 JAE 0x4b6027 */
    s3_instruction(c, 0x004b5fe7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004b5fe7 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004b5feau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004b5fea MOV EAX,ECX */
    s3_instruction(c, 0x004b5fecu, 4u, 0x4f874ffull, 0x0ull);
    {   /* 004b5fec PUSH dword ptr [EAX + EDI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[7] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5ff0u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 004b5ff0 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x004b5ff3u, 2u, 0x30ffull, 0x0ull);
    {   /* 004b5ff3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5ff5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b5ff5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b5ff8u, 5u, 0xaf292868ull, 0x0ull);
    {   /* 004b5ff8 PUSH 0xaf2928 */
        uint32_t v_ = 0xaf2928u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 004b5ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5ffeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004b5ffe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004b6002u, 5u, 0xfff8fb44e8ull, 0x0ull);
    {   /* 004b6002 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6007u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004b6007u);
    s3_instruction(c, 0x004b6007u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 004b6007 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004b600du, 3u, 0x10c483ull, 0x0ull);
    {   /* 004b600d ADD ESP,0x10 */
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
    s3_instruction(c, 0x004b6010u, 1u, 0x47ull, 0x0ull);
    {   /* 004b6010 INC EDI */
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
    s3_instruction(c, 0x004b6011u, 1u, 0x57ull, 0x0ull);
    {   /* 004b6011 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6012u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004b6012 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6015u, 5u, 0x10dbce8ull, 0x0ull);
    {   /* 004b6015 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b601au);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x004b601au);
    s3_instruction(c, 0x004b601au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004b601a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b601du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004b601d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004b6020u, 5u, 0xfff502bae8ull, 0x0ull);
    {   /* 004b6020 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6025u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004b6025u);
    s3_instruction(c, 0x004b6025u, 2u, 0xafebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004b5fd6;  /* 004b6025 JMP 0x4b5fd6 */
L_004b6027: ;
    s3_instruction(c, 0x004b6027u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004b6027 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004b602au, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004b602a MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x004b6031u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004b6031 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004b6034u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004b6034 MOV dword ptr [EBP + -0x18],EBX */
    TAIL_FN(004b6037); return;
}
void fn_004b6037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b6037u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b6037 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b603au, 5u, 0x4e968ull, 0x0ull);
    {   /* 004b603a PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b603fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b603f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6040u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b6040 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b6044u, 5u, 0x2e87bce8ull, 0x0ull);
    {   /* 004b6044 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6049u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004b6049u);
    s3_instruction(c, 0x004b6049u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b6049 MOV ECX,EAX */
    s3_instruction(c, 0x004b604bu, 5u, 0xfff50226e8ull, 0x0ull);
    {   /* 004b604b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6050u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004b6050u);
    s3_instruction(c, 0x004b6050u, 1u, 0x50ull, 0x0ull);
    {   /* 004b6050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6051u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004b6051 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004b6054u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004b6054 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004b6058u, 5u, 0xfff66f36e8ull, 0x0ull);
    {   /* 004b6058 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b605du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004b605du);
    s3_instruction(c, 0x004b605du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004b605d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b6060u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b6060 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b6064u, 5u, 0xfff4c5f5e8ull, 0x0ull);
    {   /* 004b6064 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6069u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b6069u);
    s3_instruction(c, 0x004b6069u, 5u, 0x5a4bfull, 0x0ull);
    c->r[7] = 0x5a4u;  /* 004b6069 MOV EDI,0x5a4 */
    s3_instruction(c, 0x004b606eu, 1u, 0x57ull, 0x0ull);
    {   /* 004b606e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b606fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b606f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b6074u, 5u, 0xfff4cfece8ull, 0x0ull);
    {   /* 004b6074 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6079u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004b6079u);
    s3_instruction(c, 0x004b6079u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004b6079 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004b607cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004b607c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b607eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004b607e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004b6082u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b608d; }  /* 004b6082 JE 0x4b608d */
    s3_instruction(c, 0x004b6084u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b6084 MOV ECX,EAX */
    s3_instruction(c, 0x004b6086u, 5u, 0xfff6f859e8ull, 0x0ull);
    {   /* 004b6086 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b608bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x004b608bu);
    s3_instruction(c, 0x004b608bu, 2u, 0x2ebull, 0x0ull);
    goto L_004b608f;  /* 004b608b JMP 0x4b608f */
L_004b608d: ;
    s3_instruction(c, 0x004b608du, 2u, 0xc033ull, 0x0ull);
    {   /* 004b608d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b608f: ;
    s3_instruction(c, 0x004b608fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b608f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6090u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 004b6090 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004b6093u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b6093 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b6097u, 5u, 0xfff72463e8ull, 0x0ull);
    {   /* 004b6097 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x4b609cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x004b609cu);
    s3_instruction(c, 0x004b609cu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 004b609c MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004b60a2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004b60a2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004b60a4u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004b60a4 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004b60a7u, 1u, 0x52ull, 0x0ull);
    {   /* 004b60a7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60a8u, 1u, 0x53ull, 0x0ull);
    {   /* 004b60a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60a9u, 2u, 0x686aull, 0x0ull);
    {   /* 004b60a9 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60abu, 2u, 0x3a6aull, 0x0ull);
    {   /* 004b60ab PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60adu, 2u, 0x16aull, 0x0ull);
    {   /* 004b60ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60afu, 1u, 0x56ull, 0x0ull);
    {   /* 004b60af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60b0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004b60b0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b60b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b60b3u);
    s3_instruction(c, 0x004b60b3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b60b3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b60b6u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 004b60b6 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004b60bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60bcu, 5u, 0x2e8744e8ull, 0x0ull);
    {   /* 004b60bc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60c1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004b60c1u);
    s3_instruction(c, 0x004b60c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b60c1 MOV ECX,EAX */
    s3_instruction(c, 0x004b60c3u, 5u, 0xfff501aee8ull, 0x0ull);
    {   /* 004b60c3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60c8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004b60c8u);
    s3_instruction(c, 0x004b60c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004b60c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60c9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004b60c9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004b60ccu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004b60cc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004b60d0u, 5u, 0xfff66ebee8ull, 0x0ull);
    {   /* 004b60d0 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60d5u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004b60d5u);
    s3_instruction(c, 0x004b60d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004b60d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b60d8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b60d8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b60dcu, 5u, 0xfff4c57de8ull, 0x0ull);
    {   /* 004b60dc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60e1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b60e1u);
    s3_instruction(c, 0x004b60e1u, 1u, 0x57ull, 0x0ull);
    {   /* 004b60e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b60e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b60e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b60e7u, 5u, 0xfff4cf79e8ull, 0x0ull);
    {   /* 004b60e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60ecu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004b60ecu);
    s3_instruction(c, 0x004b60ecu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004b60ec MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004b60efu, 2u, 0xc33bull, 0x0ull);
    {   /* 004b60ef CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b60f1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004b60f1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004b60f5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004b6100); return; }  /* 004b60f5 JE 0x4b6100 */
    TAIL_FN(004b60f7); return;
}
static void body_004b60f7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4b6102u: goto L_004b6102;
    default: break;
    }
    s3_instruction(c, 0x004b60f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b60f7 MOV ECX,EAX */
    s3_instruction(c, 0x004b60f9u, 5u, 0xfff6f7e6e8ull, 0x0ull);
    {   /* 004b60f9 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b60feu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x004b60feu);
    s3_instruction(c, 0x004b60feu, 2u, 0x2ebull, 0x0ull);
    goto L_004b6102;  /* 004b60fe JMP 0x4b6102 */
L_004b6102: ;
    s3_instruction(c, 0x004b6102u, 1u, 0x50ull, 0x0ull);
    {   /* 004b6102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6103u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 004b6103 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004b6109u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b6109 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b610du, 5u, 0xfff723ede8ull, 0x0ull);
    {   /* 004b610d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6112u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x004b6112u);
    s3_instruction(c, 0x004b6112u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 004b6112 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004b6118u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004b6118 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004b611au, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 004b611a LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004b611du, 1u, 0x52ull, 0x0ull);
    {   /* 004b611d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b611eu, 1u, 0x53ull, 0x0ull);
    {   /* 004b611e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b611fu, 2u, 0x686aull, 0x0ull);
    {   /* 004b611f PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6121u, 5u, 0x9f68ull, 0x0ull);
    {   /* 004b6121 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6126u, 2u, 0x26aull, 0x0ull);
    {   /* 004b6126 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6128u, 1u, 0x56ull, 0x0ull);
    {   /* 004b6128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6129u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004b6129 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b612cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b612cu);
    s3_instruction(c, 0x004b612cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004b612c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004b612fu, 5u, 0x12c2be8ull, 0x0ull);
    {   /* 004b612f CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6134u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x004b6134u);
    s3_instruction(c, 0x004b6134u, 4u, 0xffcc4d83ull, 0x0ull);
    {   /* 004b6134 OR dword ptr [EBP + -0x34],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b6138u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b6138 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b613bu, 5u, 0x159768ull, 0x0ull);
    {   /* 004b613b PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6140u, 1u, 0x50ull, 0x0ull);
    {   /* 004b6140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6141u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004b6141 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004b6145u, 7u, 0xff000000c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xff000000u));  /* 004b6145 MOV dword ptr [EBP + -0x3c],0xff000000 */
    s3_instruction(c, 0x004b614cu, 5u, 0x2e86b4e8ull, 0x0ull);
    {   /* 004b614c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6151u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004b6151u);
    s3_instruction(c, 0x004b6151u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b6151 MOV ECX,EAX */
    s3_instruction(c, 0x004b6153u, 5u, 0xfff5013ae8ull, 0x0ull);
    {   /* 004b6153 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6158u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004b6158u);
    s3_instruction(c, 0x004b6158u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004b6158 MOV EDI,EAX */
    s3_instruction(c, 0x004b615au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004b615a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004b615cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004b615c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b615eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b616a; }  /* 004b615e JE 0x4b616a */
    s3_instruction(c, 0x004b6160u, 3u, 0x8c083ull, 0x0ull);
    {   /* 004b6160 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x004b6163u, 1u, 0x50ull, 0x0ull);
    {   /* 004b6163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6164u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004b6164 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4b616au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b616au);
L_004b616a: ;
    s3_instruction(c, 0x004b616au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004b616a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004b616du, 5u, 0xfff4cc28e8ull, 0x0ull);
    {   /* 004b616d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6172u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004b6172u);
    s3_instruction(c, 0x004b6172u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004b6172 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004b6174u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004b6174 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b6177u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004b6177 CMP ECX,EBX */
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
    s3_instruction(c, 0x004b6179u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 004b6179 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x004b617cu, 1u, 0x5full, 0x0ull);
    {   /* 004b617c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004b617du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b6184; }  /* 004b617d JE 0x4b6184 */
    s3_instruction(c, 0x004b617fu, 5u, 0xfff4cd21e8ull, 0x0ull);
    {   /* 004b617f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6184u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004b6184u);
L_004b6184: ;
    s3_instruction(c, 0x004b6184u, 5u, 0xb868ull, 0x0ull);
    {   /* 004b6184 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6189u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b6189 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b618eu, 5u, 0xfff4ced2e8ull, 0x0ull);
    {   /* 004b618e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6193u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004b6193u);
    s3_instruction(c, 0x004b6193u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004b6193 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004b6196u, 2u, 0xc33bull, 0x0ull);
    {   /* 004b6196 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b6198u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004b6198 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004b619cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b61a7; }  /* 004b619c JE 0x4b61a7 */
    s3_instruction(c, 0x004b619eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b619e MOV ECX,EAX */
    s3_instruction(c, 0x004b61a0u, 5u, 0x13acde8ull, 0x0ull);
    {   /* 004b61a0 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b61a5u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x004b61a5u);
    s3_instruction(c, 0x004b61a5u, 2u, 0x2ebull, 0x0ull);
    goto L_004b61a9;  /* 004b61a5 JMP 0x4b61a9 */
L_004b61a7: ;
    s3_instruction(c, 0x004b61a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b61a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b61a9: ;
    s3_instruction(c, 0x004b61a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004b61a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61aau, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 004b61aa LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004b61b0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004b61b0 MOV byte ptr [EBP + -0x4],0x8 */
    TAIL_FN2(004b61b4); return;
}
void fn_004b60f7(X86 *RECOMP_CTX c) { body_004b60f7(c, 0u); }
void fn_004b6102(X86 *RECOMP_CTX c) { body_004b60f7(c, 0x4b6102u); }
void fn_004b6100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b6100u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b6100 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(004b6102); return;
}
void fn_004b61b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b61b4u, 5u, 0xfffbd79de8ull, 0x0ull);
    {   /* 004b61b4 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b61b9u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x004b61b9u);
    s3_instruction(c, 0x004b61b9u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 004b61b9 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004b61bfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004b61bf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004b61c1u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 004b61c1 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004b61c4u, 1u, 0x52ull, 0x0ull);
    {   /* 004b61c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61c5u, 2u, 0x106aull, 0x0ull);
    {   /* 004b61c5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61c7u, 5u, 0x8c68ull, 0x0ull);
    {   /* 004b61c7 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61ccu, 2u, 0x1b6aull, 0x0ull);
    {   /* 004b61cc PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61ceu, 2u, 0x676aull, 0x0ull);
    {   /* 004b61ce PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61d0u, 5u, 0x3e868ull, 0x0ull);
    {   /* 004b61d0 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004b61d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b61d6u, 3u, 0x850ffull, 0x0ull);
    {   /* 004b61d6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b61d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b61d9u);
    s3_instruction(c, 0x004b61d9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004b61d9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004b61dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b61dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b61e0u, 5u, 0xfffbb971e8ull, 0x0ull);
    {   /* 004b61e0 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b61e5u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x004b61e5u);
    s3_instruction(c, 0x004b61e5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004b61e5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004b61e8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004b61e8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004b61ebu, 5u, 0xfff4c46ee8ull, 0x0ull);
    {   /* 004b61eb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b61f0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b61f0u);
    s3_instruction(c, 0x004b61f0u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 004b61f0 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004b61f3u, 1u, 0x5eull, 0x0ull);
    {   /* 004b61f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b61f4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004b61f4 CMP ECX,EBX */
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
    s3_instruction(c, 0x004b61f6u, 1u, 0x5bull, 0x0ull);
    {   /* 004b61f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004b61f7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b61fe; }  /* 004b61f7 JE 0x4b61fe */
    s3_instruction(c, 0x004b61f9u, 5u, 0xfff4cca7e8ull, 0x0ull);
    {   /* 004b61f9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b61feu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004b61feu);
L_004b61fe: ;
    s3_instruction(c, 0x004b61feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b61fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b6201u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b6201 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b6208u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b6208 LEAVE */
    s3_instruction(c, 0x004b6209u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b6209 RET 0x4 */
}
void fn_004b7967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b7967u, 5u, 0xa83a4ab8ull, 0x0ull);
    c->r[0] = 0xa83a4au;  /* 004b7967 MOV EAX,0xa83a4a */
    s3_instruction(c, 0x004b796cu, 5u, 0x5a9227e8ull, 0x0ull);
    {   /* 004b796c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7971u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b7971u);
    s3_instruction(c, 0x004b7971u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 004b7971 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x004b7974u, 1u, 0x53ull, 0x0ull);
    {   /* 004b7974 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7975u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004b7975 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b7977u, 1u, 0x56ull, 0x0ull);
    {   /* 004b7977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7978u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b7978 MOV ESI,ECX */
    s3_instruction(c, 0x004b797au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004b797a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004b797du, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 004b797d MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x004b7984u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 004b7984 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x004b7987u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004b7987 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004b798au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b798a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b798du, 5u, 0xdbc68ull, 0x0ull);
    {   /* 004b798d PUSH 0xdbc */
        uint32_t v_ = 0xdbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7992u, 1u, 0x50ull, 0x0ull);
    {   /* 004b7992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7993u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004b7993 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004b7996u, 5u, 0x2e6e6ae8ull, 0x0ull);
    {   /* 004b7996 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b799bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004b799bu);
    s3_instruction(c, 0x004b799bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b799b MOV ECX,EAX */
    s3_instruction(c, 0x004b799du, 5u, 0xfff4e8d4e8ull, 0x0ull);
    {   /* 004b799d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79a2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004b79a2u);
    s3_instruction(c, 0x004b79a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004b79a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004b79a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004b79a6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004b79a6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b79aau, 5u, 0xfff655e4e8ull, 0x0ull);
    {   /* 004b79aa CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79afu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004b79afu);
    s3_instruction(c, 0x004b79afu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004b79af LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b79b2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004b79b2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004b79b5u, 5u, 0xfff4aca4e8ull, 0x0ull);
    {   /* 004b79b5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79bau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b79bau);
    s3_instruction(c, 0x004b79bau, 5u, 0x5a468ull, 0x0ull);
    {   /* 004b79ba PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79bfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b79bf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b79c4u, 5u, 0xfff4b69ce8ull, 0x0ull);
    {   /* 004b79c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79c9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004b79c9u);
    TAIL_FN(004b79c9); return;
}
void fn_004b79c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b79c9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004b79c9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004b79ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 004b79cc CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b79ceu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004b79ce MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004b79d2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b79dd; }  /* 004b79d2 JE 0x4b79dd */
    s3_instruction(c, 0x004b79d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b79d4 MOV ECX,EAX */
    s3_instruction(c, 0x004b79d6u, 5u, 0xfff6df09e8ull, 0x0ull);
    {   /* 004b79d6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79dbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x004b79dbu);
    s3_instruction(c, 0x004b79dbu, 2u, 0x2ebull, 0x0ull);
    goto L_004b79df;  /* 004b79db JMP 0x4b79df */
L_004b79dd: ;
    s3_instruction(c, 0x004b79ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 004b79dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b79df: ;
    s3_instruction(c, 0x004b79dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004b79df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79e0u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 004b79e0 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004b79e3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004b79e3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004b79e6u, 5u, 0xfff70b14e8ull, 0x0ull);
    {   /* 004b79e6 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x4b79ebu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x004b79ebu);
    s3_instruction(c, 0x004b79ebu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 004b79eb MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004b79f1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004b79f1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004b79f3u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 004b79f3 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004b79f6u, 1u, 0x52ull, 0x0ull);
    {   /* 004b79f6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79f7u, 1u, 0x53ull, 0x0ull);
    {   /* 004b79f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79f8u, 5u, 0x14d68ull, 0x0ull);
    {   /* 004b79f8 PUSH 0x14d */
        uint32_t v_ = 0x14du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b79fdu, 5u, 0x8768ull, 0x0ull);
    {   /* 004b79fd PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a02u, 2u, 0x16aull, 0x0ull);
    {   /* 004b7a02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a04u, 1u, 0x56ull, 0x0ull);
    {   /* 004b7a04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a05u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004b7a05 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b7a08u);
    s3_instruction(c, 0x004b7a08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004b7a08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b7a0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004b7a0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004b7a0fu, 5u, 0xfff4ac4ae8ull, 0x0ull);
    {   /* 004b7a0f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a14u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004b7a14u);
    s3_instruction(c, 0x004b7a14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b7a14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b7a17u, 1u, 0x5eull, 0x0ull);
    {   /* 004b7a17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b7a18u, 1u, 0x5bull, 0x0ull);
    {   /* 004b7a18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004b7a19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b7a19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b7a20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b7a20 LEAVE */
    s3_instruction(c, 0x004b7a21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b7a21 RET 0x4 */
}
