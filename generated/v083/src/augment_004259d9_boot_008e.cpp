#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e7028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e7028u, 5u, 0xad3f18b8ull, 0x0ull);
    c->r[0] = 0xad3f18u;  /* 008e7028 MOV EAX,0xad3f18 */
    s3_instruction(c, 0x008e702du, 5u, 0x179b66e8ull, 0x0ull);
    {   /* 008e702d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7032u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008e7032u);
    s3_instruction(c, 0x008e7032u, 3u, 0xcec83ull, 0x0ull);
    {   /* 008e7032 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x008e7035u, 1u, 0x53ull, 0x0ull);
    {   /* 008e7035 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7036u, 1u, 0x56ull, 0x0ull);
    {   /* 008e7036 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7037u, 1u, 0x57ull, 0x0ull);
    {   /* 008e7037 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7038u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e7038 MOV ESI,ECX */
    s3_instruction(c, 0x008e703au, 6u, 0x440868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x440u));  /* 008e703a MOV EAX,dword ptr [ESI + 0x440] */
    s3_instruction(c, 0x008e7040u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008e7040 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e7042u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7042 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7044u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008e7044 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008e7047u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008e7047 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008e704au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7052; }  /* 008e704a JE 0x8e7052 */
    s3_instruction(c, 0x008e704cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e704c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e704eu, 1u, 0x50ull, 0x0ull);
    {   /* 008e704e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e704fu, 3u, 0x451ffull, 0x0ull);
    {   /* 008e704f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e7052u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e7052u);
L_008e7052: ;
    s3_instruction(c, 0x008e7052u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 008e7052 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e7055u, 2u, 0xfb3bull, 0x0ull);
    {   /* 008e7055 CMP EDI,EBX */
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
    s3_instruction(c, 0x008e7057u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008e7057 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008e705bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008e705b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008e705eu, 3u, 0x147d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[7]));  /* 008e705e MOV dword ptr [EBP + 0x14],EDI */
    s3_instruction(c, 0x008e7061u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e706a; }  /* 008e7061 JNE 0x8e706a */
    s3_instruction(c, 0x008e7063u, 7u, 0x7fffffff1445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x7fffffffu));  /* 008e7063 MOV dword ptr [EBP + 0x14],0x7fffffff */
L_008e706a: ;
    s3_instruction(c, 0x008e706au, 3u, 0x1875ffull, 0x0ull);
    {   /* 008e706a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e706du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008e706d MOV EAX,EDI */
    s3_instruction(c, 0x008e706fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008e706f NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x008e7071u, 2u, 0xc01bull, 0x0ull);
    {   /* 008e7071 SBB EAX,EAX */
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
    s3_instruction(c, 0x008e7073u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 008e7073 NOT EAX */
    s3_instruction(c, 0x008e7075u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008e7075 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e7078u, 2u, 0xc123ull, 0x0ull);
    {   /* 008e7078 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e707au, 1u, 0x50ull, 0x0ull);
    {   /* 008e707a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e707bu, 1u, 0x53ull, 0x0ull);
    {   /* 008e707b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e707cu, 1u, 0x51ull, 0x0ull);
    {   /* 008e707c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e707du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e707d MOV EAX,ESP */
    s3_instruction(c, 0x008e707fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008e707f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008e7082u, 2u, 0x76aull, 0x0ull);
    {   /* 008e7082 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7084u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7085u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e7085 MOV ECX,ESI */
    s3_instruction(c, 0x008e7087u, 5u, 0xc615e8ull, 0x0ull);
    {   /* 008e7087 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e708cu);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e708cu);
    s3_instruction(c, 0x008e708cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e708c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e708fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008e708f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008e7093u, 5u, 0xffb4118ee8ull, 0x0ull);
    {   /* 008e7093 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7098u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e7098u);
    s3_instruction(c, 0x008e7098u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7099u, 2u, 0xa6aull, 0x0ull);
    {   /* 008e7099 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e709bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008e709b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e709eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e709e MOV ECX,ESI */
    s3_instruction(c, 0x008e70a0u, 2u, 0x56aull, 0x0ull);
    {   /* 008e70a0 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70a2u, 5u, 0xd48ee8ull, 0x0ull);
    {   /* 008e70a2 CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e70a7u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e70a7u);
    s3_instruction(c, 0x008e70a7u, 3u, 0xac083ull, 0x0ull);
    {   /* 008e70a7 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x008e70aau, 2u, 0xfb3bull, 0x0ull);
    {   /* 008e70aa CMP EDI,EBX */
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
    s3_instruction(c, 0x008e70acu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e70b2; }  /* 008e70ac JE 0x8e70b2 */
    s3_instruction(c, 0x008e70aeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008e70ae MOV ECX,EDI */
    s3_instruction(c, 0x008e70b0u, 2u, 0x6ebull, 0x0ull);
    goto L_008e70b8;  /* 008e70b0 JMP 0x8e70b8 */
L_008e70b2: ;
    s3_instruction(c, 0x008e70b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008e70b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008e70b5u, 3u, 0x5c183ull, 0x0ull);
    {   /* 008e70b5 ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
L_008e70b8: ;
    s3_instruction(c, 0x008e70b8u, 2u, 0xff6aull, 0x0ull);
    {   /* 008e70b8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70bau, 1u, 0x50ull, 0x0ull);
    {   /* 008e70ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70bbu, 1u, 0x51ull, 0x0ull);
    {   /* 008e70bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70bcu, 2u, 0x16aull, 0x0ull);
    {   /* 008e70bc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e70be MOV ECX,ESI */
    s3_instruction(c, 0x008e70c0u, 5u, 0xfffffd8de8ull, 0x0ull);
    {   /* 008e70c0 CALL 0x8e6e52 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e70c5u);
        recomp_call(c, 0x8e6e52u);
    }
    s3_verify_return(c, 0x008e70c5u);
    s3_instruction(c, 0x008e70c5u, 5u, 0xa000004068ull, 0x0ull);
    {   /* 008e70c5 PUSH 0xa0000040 */
        uint32_t v_ = 0xa0000040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70cau, 1u, 0x53ull, 0x0ull);
    {   /* 008e70ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70cbu, 1u, 0x53ull, 0x0ull);
    {   /* 008e70cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70ccu, 1u, 0x53ull, 0x0ull);
    {   /* 008e70cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70cdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008e70cd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70d0u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008e70d0 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e70d3u, 3u, 0x875ffull, 0x0ull);
    {   /* 008e70d3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e70d6 MOV ECX,ESI */
    s3_instruction(c, 0x008e70d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008e70d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70d9u, 5u, 0xc063e8ull, 0x0ull);
    {   /* 008e70d9 CALL 0x8f3141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e70deu);
        recomp_call(c, 0x8f3141u);
    }
    s3_verify_return(c, 0x008e70deu);
    s3_instruction(c, 0x008e70deu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008e70de MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008e70e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e70e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e70e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e70eb; }  /* 008e70e3 JE 0x8e70eb */
    s3_instruction(c, 0x008e70e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e70e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e70e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008e70e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70e8u, 3u, 0x851ffull, 0x0ull);
    {   /* 008e70e8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e70ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e70ebu);
L_008e70eb: ;
    s3_instruction(c, 0x008e70ebu, 2u, 0xfb3bull, 0x0ull);
    {   /* 008e70eb CMP EDI,EBX */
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
    s3_instruction(c, 0x008e70edu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008e70f4; }  /* 008e70ed JNE 0x8e70f4 */
    s3_instruction(c, 0x008e70efu, 5u, 0x7fffffffbfull, 0x0ull);
    c->r[7] = 0x7fffffffu;  /* 008e70ef MOV EDI,0x7fffffff */
L_008e70f4: ;
    s3_instruction(c, 0x008e70f4u, 3u, 0x1875ffull, 0x0ull);
    {   /* 008e70f4 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70f7u, 1u, 0x53ull, 0x0ull);
    {   /* 008e70f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70f8u, 2u, 0x16aull, 0x0ull);
    {   /* 008e70f8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70fau, 1u, 0x51ull, 0x0ull);
    {   /* 008e70fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e70fbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008e70fb MOV EAX,ESP */
    s3_instruction(c, 0x008e70fdu, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 008e70fd MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x008e7100u, 2u, 0x76aull, 0x0ull);
    {   /* 008e7100 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7102u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7103u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e7103 MOV ECX,ESI */
    s3_instruction(c, 0x008e7105u, 5u, 0xc597e8ull, 0x0ull);
    {   /* 008e7105 CALL 0x8f36a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e710au);
        recomp_call(c, 0x8f36a1u);
    }
    s3_verify_return(c, 0x008e710au);
    s3_instruction(c, 0x008e710au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e710a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e710du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008e710d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008e7111u, 5u, 0xffb41110e8ull, 0x0ull);
    {   /* 008e7111 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7116u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008e7116u);
    s3_instruction(c, 0x008e7116u, 1u, 0x50ull, 0x0ull);
    {   /* 008e7116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7117u, 2u, 0x86aull, 0x0ull);
    {   /* 008e7117 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7119u, 1u, 0x57ull, 0x0ull);
    {   /* 008e7119 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e711au, 2u, 0x56aull, 0x0ull);
    {   /* 008e711a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e711cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008e711c MOV ECX,ESI */
    s3_instruction(c, 0x008e711eu, 5u, 0xd412e8ull, 0x0ull);
    {   /* 008e711e CALL 0x8f4535 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e7123u);
        recomp_call(c, 0x8f4535u);
    }
    s3_verify_return(c, 0x008e7123u);
    s3_instruction(c, 0x008e7123u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008e7123 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008e7126u, 2u, 0xc33bull, 0x0ull);
    {   /* 008e7126 CMP EAX,EBX */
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
    s3_instruction(c, 0x008e7128u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008e7128 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008e712bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e7133; }  /* 008e712b JE 0x8e7133 */
    s3_instruction(c, 0x008e712du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008e712d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008e712fu, 1u, 0x50ull, 0x0ull);
    {   /* 008e712f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e7130u, 3u, 0x851ffull, 0x0ull);
    {   /* 008e7130 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8e7133u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e7133u);
L_008e7133: ;
    s3_instruction(c, 0x008e7133u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008e7133 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e7137u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008e7137 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008e713au, 5u, 0xffb1f1a0e8ull, 0x0ull);
    {   /* 008e713a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8e713fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008e713fu);
    s3_instruction(c, 0x008e713fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008e713f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008e7142u, 1u, 0x5full, 0x0ull);
    {   /* 008e7142 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008e7143u, 1u, 0x5eull, 0x0ull);
    {   /* 008e7143 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e7144u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008e7144 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008e714bu, 1u, 0x5bull, 0x0ull);
    {   /* 008e714b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008e714cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008e714c LEAVE */
    s3_instruction(c, 0x008e714du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 008e714d RET 0x14 */
}
