#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00840353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840353u, 5u, 0xbf0f3ca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f3cu);  /* 00840353 MOV EAX,dword ptr [0xbf0f3c] */
    s3_instruction(c, 0x00840358u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840358 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084035au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840367; }  /* 0084035a JE 0x840367 */
    s3_instruction(c, 0x0084035cu, 4u, 0x424443bull, 0x0ull);
    {   /* 0084035c CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840360u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00840367; }  /* 00840360 JNE 0x840367 */
    s3_instruction(c, 0x00840362u, 2u, 0x16aull, 0x0ull);
    {   /* 00840362 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840364u, 1u, 0x58ull, 0x0ull);
    {   /* 00840364 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00840365u, 2u, 0x2ebull, 0x0ull);
    goto L_00840369;  /* 00840365 JMP 0x840369 */
L_00840367: ;
    s3_instruction(c, 0x00840367u, 2u, 0xc033ull, 0x0ull);
    {   /* 00840367 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00840369: ;
    s3_instruction(c, 0x00840369u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00840369 RET 0x4 */
}
void fn_0084056b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084056bu, 5u, 0xac4ff9b8ull, 0x0ull);
    c->r[0] = 0xac4ff9u;  /* 0084056b MOV EAX,0xac4ff9 */
    s3_instruction(c, 0x00840570u, 5u, 0x220623e8ull, 0x0ull);
    {   /* 00840570 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x840575u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00840575u);
    s3_instruction(c, 0x00840575u, 6u, 0xa0ec81ull, 0x0ull);
    {   /* 00840575 SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    s3_instruction(c, 0x0084057bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084057b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084057cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084057c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084057du, 1u, 0x57ull, 0x0ull);
    {   /* 0084057d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084057eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084057e MOV ESI,ECX */
    s3_instruction(c, 0x00840580u, 1u, 0x51ull, 0x0ull);
    {   /* 00840580 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840581u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00840581 MOV ECX,ESP */
    s3_instruction(c, 0x00840583u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00840583 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00840586u, 2u, 0xff6aull, 0x0ull);
    {   /* 00840586 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840588u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00840588 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084058au, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0084058a PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084058fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0084058f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00840591u, 5u, 0xffbdbad6e8ull, 0x0ull);
    {   /* 00840591 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x840596u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00840596u);
    s3_instruction(c, 0x00840596u, 3u, 0x875ffull, 0x0ull);
    {   /* 00840596 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840599u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00840599 MOV ECX,ESI */
    s3_instruction(c, 0x0084059bu, 5u, 0xebd48e8ull, 0x0ull);
    {   /* 0084059b CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8405a0u);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x008405a0u);
    s3_instruction(c, 0x008405a0u, 6u, 0x644be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x644u);  /* 008405a0 LEA EDI,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x008405a6u, 7u, 0x4d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x4u));  /* 008405a6 MOV dword ptr [EBP + -0x28],0x4 */
L_008405ad: ;
    s3_instruction(c, 0x008405adu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 008405ad LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x008405b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008405b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405b1u, 2u, 0x26aull, 0x0ull);
    {   /* 008405b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405b3u, 3u, 0xf04f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffff0u);  /* 008405b3 LEA ECX,dword ptr [EDI + -0x10] */
    s3_instruction(c, 0x008405b6u, 5u, 0xfff1710ae8ull, 0x0ull);
    {   /* 008405b6 CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8405bbu);
        recomp_call(c, 0x7576c5u);
    }
    s3_verify_return(c, 0x008405bbu);
    s3_instruction(c, 0x008405bbu, 3u, 0xaf458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffafu);  /* 008405bb LEA EAX,dword ptr [EBP + -0x51] */
    s3_instruction(c, 0x008405beu, 1u, 0x50ull, 0x0ull);
    {   /* 008405be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405bfu, 2u, 0x26aull, 0x0ull);
    {   /* 008405bf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405c1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008405c1 MOV ECX,EDI */
    s3_instruction(c, 0x008405c3u, 5u, 0xfff170fde8ull, 0x0ull);
    {   /* 008405c3 CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8405c8u);
        recomp_call(c, 0x7576c5u);
    }
    s3_verify_return(c, 0x008405c8u);
    s3_instruction(c, 0x008405c8u, 3u, 0x4c783ull, 0x0ull);
    {   /* 008405c8 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x008405cbu, 3u, 0xd84dffull, 0x0ull);
    {   /* 008405cb DEC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x008405ceu, 2u, 0xdd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008405ad; }  /* 008405ce JNE 0x8405ad */
    s3_instruction(c, 0x008405d0u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 008405d0 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x008405d5u, 1u, 0x57ull, 0x0ull);
    {   /* 008405d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405d6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008405d6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008405d9u, 5u, 0xffbc29a7e8ull, 0x0ull);
    {   /* 008405d9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8405deu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008405deu);
    s3_instruction(c, 0x008405deu, 1u, 0x57ull, 0x0ull);
    {   /* 008405de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405dfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008405df LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008405e2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008405e2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008405e5u, 5u, 0xffbc299be8ull, 0x0ull);
    {   /* 008405e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8405eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008405eau);
    s3_instruction(c, 0x008405eau, 1u, 0x53ull, 0x0ull);
    {   /* 008405ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008405eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405ecu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008405ec LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008405efu, 1u, 0x50ull, 0x0ull);
    {   /* 008405ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405f0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008405f0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008405f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008405f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008405f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405f5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008405f5 MOV EAX,ESP */
    s3_instruction(c, 0x008405f7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008405f7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008405fau, 5u, 0xca068ull, 0x0ull);
    {   /* 008405fa PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008405ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008405ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840600u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00840600 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00840604u, 5u, 0xfff5e1fce8ull, 0x0ull);
    {   /* 00840604 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840609u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840609u);
    s3_instruction(c, 0x00840609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840609 MOV ECX,EAX */
    s3_instruction(c, 0x0084060bu, 5u, 0xffbc5c82e8ull, 0x0ull);
    {   /* 0084060b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840610u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840610u);
    s3_instruction(c, 0x00840610u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840610 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840613u, 1u, 0x50ull, 0x0ull);
    {   /* 00840613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840614u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00840614 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00840618u, 5u, 0xffbc5e55e8ull, 0x0ull);
    {   /* 00840618 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x84061du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0084061du);
    s3_instruction(c, 0x0084061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084061d MOV ECX,EAX */
    s3_instruction(c, 0x0084061fu, 5u, 0xffbc205ce8ull, 0x0ull);
    {   /* 0084061f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x840624u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00840624u);
    s3_instruction(c, 0x00840624u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840624 MOV ECX,EAX */
    s3_instruction(c, 0x00840626u, 5u, 0xffbc3468e8ull, 0x0ull);
    {   /* 00840626 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84062bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0084062bu);
    s3_instruction(c, 0x0084062bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084062b MOV ECX,EAX */
    s3_instruction(c, 0x0084062du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084062d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00840631u, 5u, 0xffbc2c7ce8ull, 0x0ull);
    {   /* 00840631 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840636u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840636u);
    s3_instruction(c, 0x00840636u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00840636 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00840639u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840639 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084063cu, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 0084063c LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x00840642u, 1u, 0x50ull, 0x0ull);
    {   /* 00840642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840643u, 5u, 0xffbc4c65e8ull, 0x0ull);
    {   /* 00840643 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x840648u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00840648u);
    s3_instruction(c, 0x00840648u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840648 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084064au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840659; }  /* 0084064a JGE 0x840659 */
    s3_instruction(c, 0x0084064cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0084064c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00840651u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840659; }  /* 00840651 JE 0x840659 */
    s3_instruction(c, 0x00840653u, 1u, 0x50ull, 0x0ull);
    {   /* 00840653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840654u, 5u, 0x21f78be8ull, 0x0ull);
    {   /* 00840654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840659u);
L_00840659: ;
    s3_instruction(c, 0x00840659u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840659 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0084065cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084065c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084065du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084065d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00840661u, 5u, 0xffbc22b7e8ull, 0x0ull);
    {   /* 00840661 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840666u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840666u);
    s3_instruction(c, 0x00840666u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840666 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840668u, 1u, 0x59ull, 0x0ull);
    {   /* 00840668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840669u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840671; }  /* 00840669 JGE 0x840671 */
    s3_instruction(c, 0x0084066bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084066b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084066cu, 5u, 0x21f773e8ull, 0x0ull);
    {   /* 0084066c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840671u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840671u);
L_00840671: ;
    s3_instruction(c, 0x00840671u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00840671 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840675u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00840675 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840678u, 1u, 0x50ull, 0x0ull);
    {   /* 00840678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840679u, 5u, 0xffbc229fe8ull, 0x0ull);
    {   /* 00840679 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84067eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084067eu);
    s3_instruction(c, 0x0084067eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084067e CMP EAX,EBX */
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
    s3_instruction(c, 0x00840680u, 1u, 0x59ull, 0x0ull);
    {   /* 00840680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840681u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840689; }  /* 00840681 JGE 0x840689 */
    s3_instruction(c, 0x00840683u, 1u, 0x50ull, 0x0ull);
    {   /* 00840683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840684u, 5u, 0x21f75be8ull, 0x0ull);
    {   /* 00840684 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840689u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840689u);
L_00840689: ;
    s3_instruction(c, 0x00840689u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840689 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084068du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0084068d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840690u, 1u, 0x50ull, 0x0ull);
    {   /* 00840690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840691u, 5u, 0xffbc2287e8ull, 0x0ull);
    {   /* 00840691 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840696u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840696u);
    s3_instruction(c, 0x00840696u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840696 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840698u, 1u, 0x59ull, 0x0ull);
    {   /* 00840698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840699u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008406a1; }  /* 00840699 JGE 0x8406a1 */
    s3_instruction(c, 0x0084069bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084069b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084069cu, 5u, 0x21f743e8ull, 0x0ull);
    {   /* 0084069c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008406a1u);
L_008406a1: ;
    s3_instruction(c, 0x008406a1u, 1u, 0x57ull, 0x0ull);
    {   /* 008406a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406a2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008406a2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008406a5u, 5u, 0xffbc28dbe8ull, 0x0ull);
    {   /* 008406a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008406aau);
    s3_instruction(c, 0x008406aau, 1u, 0x57ull, 0x0ull);
    {   /* 008406aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406abu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008406ab LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008406aeu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 008406ae MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008406b5u, 5u, 0xffbc28cbe8ull, 0x0ull);
    {   /* 008406b5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406bau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008406bau);
    s3_instruction(c, 0x008406bau, 1u, 0x53ull, 0x0ull);
    {   /* 008406ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406bbu, 1u, 0x53ull, 0x0ull);
    {   /* 008406bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406bcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008406bc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008406bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008406bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406c0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008406c0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008406c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008406c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406c4u, 1u, 0x51ull, 0x0ull);
    {   /* 008406c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406c5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008406c5 MOV EAX,ESP */
    s3_instruction(c, 0x008406c7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008406c7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008406cau, 5u, 0x143068ull, 0x0ull);
    {   /* 008406ca PUSH 0x1430 */
        uint32_t v_ = 0x1430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008406cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406d0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008406d0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008406d4u, 5u, 0xfff5e12ce8ull, 0x0ull);
    {   /* 008406d4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406d9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008406d9u);
    s3_instruction(c, 0x008406d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008406d9 MOV ECX,EAX */
    s3_instruction(c, 0x008406dbu, 5u, 0xffbc5bb2e8ull, 0x0ull);
    {   /* 008406db CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406e0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008406e0u);
    s3_instruction(c, 0x008406e0u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008406e0 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008406e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008406e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008406e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008406e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008406e8u, 5u, 0xffbc5d85e8ull, 0x0ull);
    {   /* 008406e8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406edu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008406edu);
    s3_instruction(c, 0x008406edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008406ed MOV ECX,EAX */
    s3_instruction(c, 0x008406efu, 5u, 0xffbc1f8ce8ull, 0x0ull);
    {   /* 008406ef CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406f4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008406f4u);
    s3_instruction(c, 0x008406f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008406f4 MOV ECX,EAX */
    s3_instruction(c, 0x008406f6u, 5u, 0xffbc3398e8ull, 0x0ull);
    {   /* 008406f6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8406fbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008406fbu);
    s3_instruction(c, 0x008406fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008406fb MOV ECX,EAX */
    s3_instruction(c, 0x008406fdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008406fd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00840701u, 5u, 0xffbc2bace8ull, 0x0ull);
    {   /* 00840701 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840706u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840706u);
    s3_instruction(c, 0x00840706u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00840706 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00840709u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840709 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084070cu, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0084070c LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x00840712u, 1u, 0x50ull, 0x0ull);
    {   /* 00840712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840713u, 5u, 0xffbdde0fe8ull, 0x0ull);
    {   /* 00840713 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x840718u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00840718u);
    s3_instruction(c, 0x00840718u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840718 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084071au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840729; }  /* 0084071a JGE 0x840729 */
    s3_instruction(c, 0x0084071cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0084071c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00840721u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840729; }  /* 00840721 JE 0x840729 */
    s3_instruction(c, 0x00840723u, 1u, 0x50ull, 0x0ull);
    {   /* 00840723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840724u, 5u, 0x21f6bbe8ull, 0x0ull);
    {   /* 00840724 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840729u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840729u);
L_00840729: ;
    s3_instruction(c, 0x00840729u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840729 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0084072cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084072c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084072du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084072d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00840731u, 5u, 0xffbc21e7e8ull, 0x0ull);
    {   /* 00840731 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840736u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840736u);
    s3_instruction(c, 0x00840736u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840736 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840738u, 1u, 0x59ull, 0x0ull);
    {   /* 00840738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840739u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840741; }  /* 00840739 JGE 0x840741 */
    s3_instruction(c, 0x0084073bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084073b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084073cu, 5u, 0x21f6a3e8ull, 0x0ull);
    {   /* 0084073c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840741u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840741u);
L_00840741: ;
    s3_instruction(c, 0x00840741u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840741 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840744u, 1u, 0x50ull, 0x0ull);
    {   /* 00840744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840745u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00840745 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00840749u, 5u, 0xffbc21cfe8ull, 0x0ull);
    {   /* 00840749 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84074eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084074eu);
    s3_instruction(c, 0x0084074eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084074e CMP EAX,EBX */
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
    s3_instruction(c, 0x00840750u, 1u, 0x59ull, 0x0ull);
    {   /* 00840750 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840751u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840759; }  /* 00840751 JGE 0x840759 */
    s3_instruction(c, 0x00840753u, 1u, 0x50ull, 0x0ull);
    {   /* 00840753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840754u, 5u, 0x21f68be8ull, 0x0ull);
    {   /* 00840754 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840759u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840759u);
L_00840759: ;
    s3_instruction(c, 0x00840759u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840759 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084075du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084075d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840760u, 1u, 0x50ull, 0x0ull);
    {   /* 00840760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840761u, 5u, 0xffbc21b7e8ull, 0x0ull);
    {   /* 00840761 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840766u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840766u);
    s3_instruction(c, 0x00840766u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840766 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840768u, 1u, 0x59ull, 0x0ull);
    {   /* 00840768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840769u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840771; }  /* 00840769 JGE 0x840771 */
    s3_instruction(c, 0x0084076bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084076b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084076cu, 5u, 0x21f673e8ull, 0x0ull);
    {   /* 0084076c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840771u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840771u);
L_00840771: ;
    s3_instruction(c, 0x00840771u, 1u, 0x57ull, 0x0ull);
    {   /* 00840771 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840772u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00840772 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840775u, 5u, 0xffbc280be8ull, 0x0ull);
    {   /* 00840775 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84077au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084077au);
    s3_instruction(c, 0x0084077au, 1u, 0x57ull, 0x0ull);
    {   /* 0084077a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084077bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084077b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084077eu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0084077e MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00840785u, 5u, 0xffbc27fbe8ull, 0x0ull);
    {   /* 00840785 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84078au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084078au);
    s3_instruction(c, 0x0084078au, 1u, 0x53ull, 0x0ull);
    {   /* 0084078a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084078bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084078b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084078cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084078c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084078fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084078f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840790u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840790 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840793u, 1u, 0x50ull, 0x0ull);
    {   /* 00840793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840794u, 1u, 0x51ull, 0x0ull);
    {   /* 00840794 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840795u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840795 MOV EAX,ESP */
    s3_instruction(c, 0x00840797u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00840797 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084079au, 5u, 0x143168ull, 0x0ull);
    {   /* 0084079a PUSH 0x1431 */
        uint32_t v_ = 0x1431u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084079fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008407a0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008407a0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008407a4u, 5u, 0xfff5e05ce8ull, 0x0ull);
    {   /* 008407a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008407a9u);
    s3_instruction(c, 0x008407a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008407a9 MOV ECX,EAX */
    s3_instruction(c, 0x008407abu, 5u, 0xffbc5ae2e8ull, 0x0ull);
    {   /* 008407ab CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407b0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008407b0u);
    s3_instruction(c, 0x008407b0u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008407b0 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008407b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008407b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008407b4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008407b4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008407b8u, 5u, 0xffbc5cb5e8ull, 0x0ull);
    {   /* 008407b8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407bdu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008407bdu);
    s3_instruction(c, 0x008407bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008407bd MOV ECX,EAX */
    s3_instruction(c, 0x008407bfu, 5u, 0xffbc1ebce8ull, 0x0ull);
    {   /* 008407bf CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407c4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008407c4u);
    s3_instruction(c, 0x008407c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008407c4 MOV ECX,EAX */
    s3_instruction(c, 0x008407c6u, 5u, 0xffbc32c8e8ull, 0x0ull);
    {   /* 008407c6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407cbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008407cbu);
    s3_instruction(c, 0x008407cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008407cb MOV ECX,EAX */
    s3_instruction(c, 0x008407cdu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008407cd MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008407d1u, 5u, 0xffbc2adce8ull, 0x0ull);
    {   /* 008407d1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407d6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008407d6u);
    s3_instruction(c, 0x008407d6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008407d6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008407d9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008407d9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008407dcu, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 008407dc LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x008407e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008407e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008407e3u, 5u, 0xffbddd3fe8ull, 0x0ull);
    {   /* 008407e3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407e8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008407e8u);
    s3_instruction(c, 0x008407e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008407e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008407eau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008407f9; }  /* 008407ea JGE 0x8407f9 */
    s3_instruction(c, 0x008407ecu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008407ec CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008407f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008407f9; }  /* 008407f1 JE 0x8407f9 */
    s3_instruction(c, 0x008407f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008407f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008407f4u, 5u, 0x21f5ebe8ull, 0x0ull);
    {   /* 008407f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8407f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008407f9u);
L_008407f9: ;
    s3_instruction(c, 0x008407f9u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008407f9 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008407fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008407fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008407fdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008407fd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00840801u, 5u, 0xffbc2117e8ull, 0x0ull);
    {   /* 00840801 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840806u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840806u);
    s3_instruction(c, 0x00840806u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840806 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840808u, 1u, 0x59ull, 0x0ull);
    {   /* 00840808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840809u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840811; }  /* 00840809 JGE 0x840811 */
    s3_instruction(c, 0x0084080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084080cu, 5u, 0x21f5d3e8ull, 0x0ull);
    {   /* 0084080c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840811u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840811u);
L_00840811: ;
    s3_instruction(c, 0x00840811u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840811 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840814u, 1u, 0x50ull, 0x0ull);
    {   /* 00840814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840815u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00840815 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00840819u, 5u, 0xffbc20ffe8ull, 0x0ull);
    {   /* 00840819 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84081eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084081eu);
    s3_instruction(c, 0x0084081eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084081e CMP EAX,EBX */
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
    s3_instruction(c, 0x00840820u, 1u, 0x59ull, 0x0ull);
    {   /* 00840820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840821u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840829; }  /* 00840821 JGE 0x840829 */
    s3_instruction(c, 0x00840823u, 1u, 0x50ull, 0x0ull);
    {   /* 00840823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840824u, 5u, 0x21f5bbe8ull, 0x0ull);
    {   /* 00840824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840829u);
L_00840829: ;
    s3_instruction(c, 0x00840829u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840829 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084082du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084082d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840830u, 1u, 0x50ull, 0x0ull);
    {   /* 00840830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840831u, 5u, 0xffbc20e7e8ull, 0x0ull);
    {   /* 00840831 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840836u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840836u);
    s3_instruction(c, 0x00840836u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840836 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840838u, 1u, 0x59ull, 0x0ull);
    {   /* 00840838 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840839u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840841; }  /* 00840839 JGE 0x840841 */
    s3_instruction(c, 0x0084083bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084083b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084083cu, 5u, 0x21f5a3e8ull, 0x0ull);
    {   /* 0084083c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840841u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840841u);
L_00840841: ;
    s3_instruction(c, 0x00840841u, 1u, 0x57ull, 0x0ull);
    {   /* 00840841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840842u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00840842 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840845u, 5u, 0xffbc273be8ull, 0x0ull);
    {   /* 00840845 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84084au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084084au);
    s3_instruction(c, 0x0084084au, 1u, 0x57ull, 0x0ull);
    {   /* 0084084a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084084bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084084b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084084eu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0084084e MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00840855u, 5u, 0xffbc272be8ull, 0x0ull);
    {   /* 00840855 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84085au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084085au);
    s3_instruction(c, 0x0084085au, 1u, 0x53ull, 0x0ull);
    {   /* 0084085a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084085bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084085b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084085cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084085c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084085fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084085f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840860u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840860 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840863u, 1u, 0x50ull, 0x0ull);
    {   /* 00840863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840864u, 1u, 0x51ull, 0x0ull);
    {   /* 00840864 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840865u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840865 MOV EAX,ESP */
    s3_instruction(c, 0x00840867u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00840867 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084086au, 5u, 0x142a68ull, 0x0ull);
    {   /* 0084086a PUSH 0x142a */
        uint32_t v_ = 0x142au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084086fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084086f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840870u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00840870 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00840874u, 5u, 0xfff5df8ce8ull, 0x0ull);
    {   /* 00840874 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840879u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840879u);
    s3_instruction(c, 0x00840879u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840879 MOV ECX,EAX */
    s3_instruction(c, 0x0084087bu, 5u, 0xffbc5a12e8ull, 0x0ull);
    {   /* 0084087b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840880u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840880u);
    s3_instruction(c, 0x00840880u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840880 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840883u, 1u, 0x50ull, 0x0ull);
    {   /* 00840883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840884u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00840884 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00840888u, 5u, 0xffbc5be5e8ull, 0x0ull);
    {   /* 00840888 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x84088du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0084088du);
    s3_instruction(c, 0x0084088du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084088d MOV ECX,EAX */
    s3_instruction(c, 0x0084088fu, 5u, 0xffbc1dece8ull, 0x0ull);
    {   /* 0084088f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x840894u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00840894u);
    s3_instruction(c, 0x00840894u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840894 MOV ECX,EAX */
    s3_instruction(c, 0x00840896u, 5u, 0xffbc31f8e8ull, 0x0ull);
    {   /* 00840896 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84089bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0084089bu);
    s3_instruction(c, 0x0084089bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084089b MOV ECX,EAX */
    s3_instruction(c, 0x0084089du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084089d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008408a1u, 5u, 0xffbc2a0ce8ull, 0x0ull);
    {   /* 008408a1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8408a6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008408a6u);
    s3_instruction(c, 0x008408a6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008408a6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008408a9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008408a9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008408acu, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 008408ac LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x008408b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008408b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408b3u, 5u, 0xffbddc6fe8ull, 0x0ull);
    {   /* 008408b3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8408b8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008408b8u);
    s3_instruction(c, 0x008408b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008408b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008408bau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008408c9; }  /* 008408ba JGE 0x8408c9 */
    s3_instruction(c, 0x008408bcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008408bc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008408c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008408c9; }  /* 008408c1 JE 0x8408c9 */
    s3_instruction(c, 0x008408c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008408c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408c4u, 5u, 0x21f51be8ull, 0x0ull);
    {   /* 008408c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8408c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008408c9u);
L_008408c9: ;
    s3_instruction(c, 0x008408c9u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008408c9 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008408ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008408cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408cdu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008408cd MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008408d1u, 5u, 0xffbc2047e8ull, 0x0ull);
    {   /* 008408d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8408d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008408d6u);
    s3_instruction(c, 0x008408d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008408d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008408d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008408d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008408d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008408e1; }  /* 008408d9 JGE 0x8408e1 */
    s3_instruction(c, 0x008408dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008408db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408dcu, 5u, 0x21f503e8ull, 0x0ull);
    {   /* 008408dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8408e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008408e1u);
L_008408e1: ;
    s3_instruction(c, 0x008408e1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008408e1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008408e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008408e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408e5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008408e5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008408e9u, 5u, 0xffbc202fe8ull, 0x0ull);
    {   /* 008408e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8408eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008408eeu);
    s3_instruction(c, 0x008408eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 008408ee CMP EAX,EBX */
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
    s3_instruction(c, 0x008408f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008408f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008408f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008408f9; }  /* 008408f1 JGE 0x8408f9 */
    s3_instruction(c, 0x008408f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008408f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008408f4u, 5u, 0x21f4ebe8ull, 0x0ull);
    {   /* 008408f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8408f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008408f9u);
L_008408f9: ;
    s3_instruction(c, 0x008408f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008408f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008408fdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008408fd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840900u, 1u, 0x50ull, 0x0ull);
    {   /* 00840900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840901u, 5u, 0xffbc2017e8ull, 0x0ull);
    {   /* 00840901 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840906u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840906u);
    s3_instruction(c, 0x00840906u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840906 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840908u, 1u, 0x59ull, 0x0ull);
    {   /* 00840908 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840909u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840911; }  /* 00840909 JGE 0x840911 */
    s3_instruction(c, 0x0084090bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084090b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084090cu, 5u, 0x21f4d3e8ull, 0x0ull);
    {   /* 0084090c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840911u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840911u);
L_00840911: ;
    s3_instruction(c, 0x00840911u, 1u, 0x57ull, 0x0ull);
    {   /* 00840911 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840912u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00840912 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840915u, 5u, 0xffbc266be8ull, 0x0ull);
    {   /* 00840915 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84091au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084091au);
    s3_instruction(c, 0x0084091au, 1u, 0x57ull, 0x0ull);
    {   /* 0084091a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084091bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084091b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084091eu, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0084091e MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00840925u, 5u, 0xffbc265be8ull, 0x0ull);
    {   /* 00840925 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84092au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084092au);
    s3_instruction(c, 0x0084092au, 1u, 0x53ull, 0x0ull);
    {   /* 0084092a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084092bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084092b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084092cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084092c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084092fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084092f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840930u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840930 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840933u, 1u, 0x50ull, 0x0ull);
    {   /* 00840933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840934u, 1u, 0x51ull, 0x0ull);
    {   /* 00840934 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840935u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840935 MOV EAX,ESP */
    s3_instruction(c, 0x00840937u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00840937 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084093au, 5u, 0x142c68ull, 0x0ull);
    {   /* 0084093a PUSH 0x142c */
        uint32_t v_ = 0x142cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084093fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084093f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840940u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00840940 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00840944u, 5u, 0xfff5debce8ull, 0x0ull);
    {   /* 00840944 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840949u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840949u);
    s3_instruction(c, 0x00840949u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840949 MOV ECX,EAX */
    s3_instruction(c, 0x0084094bu, 5u, 0xffbc5942e8ull, 0x0ull);
    {   /* 0084094b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840950u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840950u);
    s3_instruction(c, 0x00840950u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840950 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840953u, 1u, 0x50ull, 0x0ull);
    {   /* 00840953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840954u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00840954 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00840958u, 5u, 0xffbc5b15e8ull, 0x0ull);
    {   /* 00840958 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x84095du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0084095du);
    s3_instruction(c, 0x0084095du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084095d MOV ECX,EAX */
    s3_instruction(c, 0x0084095fu, 5u, 0xffbc1d1ce8ull, 0x0ull);
    {   /* 0084095f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x840964u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00840964u);
    s3_instruction(c, 0x00840964u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840964 MOV ECX,EAX */
    s3_instruction(c, 0x00840966u, 5u, 0xffbc3128e8ull, 0x0ull);
    {   /* 00840966 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84096bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0084096bu);
    s3_instruction(c, 0x0084096bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084096b MOV ECX,EAX */
    s3_instruction(c, 0x0084096du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0084096d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00840971u, 5u, 0xffbc293ce8ull, 0x0ull);
    {   /* 00840971 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840976u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840976u);
    s3_instruction(c, 0x00840976u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00840976 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00840979u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840979 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084097cu, 6u, 0x6088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x608u);  /* 0084097c LEA ECX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x00840982u, 1u, 0x50ull, 0x0ull);
    {   /* 00840982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840983u, 5u, 0xffbddb9fe8ull, 0x0ull);
    {   /* 00840983 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x840988u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00840988u);
    s3_instruction(c, 0x00840988u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840988 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084098au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840999; }  /* 0084098a JGE 0x840999 */
    s3_instruction(c, 0x0084098cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0084098c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00840991u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840999; }  /* 00840991 JE 0x840999 */
    s3_instruction(c, 0x00840993u, 1u, 0x50ull, 0x0ull);
    {   /* 00840993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840994u, 5u, 0x21f44be8ull, 0x0ull);
    {   /* 00840994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840999u);
L_00840999: ;
    s3_instruction(c, 0x00840999u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840999 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0084099cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084099c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084099du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084099d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008409a1u, 5u, 0xffbc1f77e8ull, 0x0ull);
    {   /* 008409a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8409a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008409a6u);
    s3_instruction(c, 0x008409a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008409a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008409a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008409a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008409a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008409b1; }  /* 008409a9 JGE 0x8409b1 */
    s3_instruction(c, 0x008409abu, 1u, 0x50ull, 0x0ull);
    {   /* 008409ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409acu, 5u, 0x21f433e8ull, 0x0ull);
    {   /* 008409ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8409b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008409b1u);
L_008409b1: ;
    s3_instruction(c, 0x008409b1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008409b1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008409b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008409b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409b5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008409b5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008409b9u, 5u, 0xffbc1f5fe8ull, 0x0ull);
    {   /* 008409b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8409beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008409beu);
    s3_instruction(c, 0x008409beu, 2u, 0xc33bull, 0x0ull);
    {   /* 008409be CMP EAX,EBX */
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
    s3_instruction(c, 0x008409c0u, 1u, 0x59ull, 0x0ull);
    {   /* 008409c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008409c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008409c9; }  /* 008409c1 JGE 0x8409c9 */
    s3_instruction(c, 0x008409c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008409c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409c4u, 5u, 0x21f41be8ull, 0x0ull);
    {   /* 008409c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8409c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008409c9u);
L_008409c9: ;
    s3_instruction(c, 0x008409c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008409c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008409cdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008409cd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008409d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008409d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409d1u, 5u, 0xffbc1f47e8ull, 0x0ull);
    {   /* 008409d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8409d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008409d6u);
    s3_instruction(c, 0x008409d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008409d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008409d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008409d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008409d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008409e1; }  /* 008409d9 JGE 0x8409e1 */
    s3_instruction(c, 0x008409dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008409db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409dcu, 5u, 0x21f403e8ull, 0x0ull);
    {   /* 008409dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8409e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008409e1u);
L_008409e1: ;
    s3_instruction(c, 0x008409e1u, 2u, 0x686aull, 0x0ull);
    {   /* 008409e1 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008409e3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008409e3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008409e8u, 5u, 0xffbc2678e8ull, 0x0ull);
    {   /* 008409e8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8409edu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008409edu);
    TAIL_FN(008409ed); return;
}
void fn_008409ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008409edu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008409ed MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008409f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008409f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008409f2u, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 008409f2 MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008409f9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840a04; }  /* 008409f9 JE 0x840a04 */
    s3_instruction(c, 0x008409fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008409fb MOV ECX,EAX */
    s3_instruction(c, 0x008409fdu, 5u, 0xffc9cafde8ull, 0x0ull);
    {   /* 008409fd CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x840a02u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x00840a02u);
    s3_instruction(c, 0x00840a02u, 2u, 0x2ebull, 0x0ull);
    goto L_00840a06;  /* 00840a02 JMP 0x840a06 */
L_00840a04: ;
    s3_instruction(c, 0x00840a04u, 2u, 0xc033ull, 0x0ull);
    {   /* 00840a04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00840a06: ;
    s3_instruction(c, 0x00840a06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840a06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840a0au, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 00840a0a LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00840a10u, 1u, 0x50ull, 0x0ull);
    {   /* 00840a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a11u, 5u, 0xffbe7b37e8ull, 0x0ull);
    {   /* 00840a11 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x840a16u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x00840a16u);
    s3_instruction(c, 0x00840a16u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 00840a16 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00840a1cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00840a1c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00840a1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00840a1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a1fu, 5u, 0x12c68ull, 0x0ull);
    {   /* 00840a1f PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a24u, 2u, 0x186aull, 0x0ull);
    {   /* 00840a24 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a26u, 2u, 0x46aull, 0x0ull);
    {   /* 00840a26 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a28u, 2u, 0x16aull, 0x0ull);
    {   /* 00840a28 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a2au, 5u, 0x7d068ull, 0x0ull);
    {   /* 00840a2a PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00840a2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a30u, 3u, 0x850ffull, 0x0ull);
    {   /* 00840a30 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x840a33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840a33u);
    s3_instruction(c, 0x00840a33u, 1u, 0x57ull, 0x0ull);
    {   /* 00840a33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a34u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00840a34 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840a37u, 5u, 0xffbc2549e8ull, 0x0ull);
    {   /* 00840a37 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a3cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00840a3cu);
    s3_instruction(c, 0x00840a3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00840a3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a3du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00840a3d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840a40u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00840a40 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00840a47u, 5u, 0xffbc2539e8ull, 0x0ull);
    {   /* 00840a47 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a4cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00840a4cu);
    s3_instruction(c, 0x00840a4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00840a4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a4du, 1u, 0x53ull, 0x0ull);
    {   /* 00840a4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a4eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00840a4e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00840a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a52u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840a52 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840a55u, 1u, 0x50ull, 0x0ull);
    {   /* 00840a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a56u, 1u, 0x51ull, 0x0ull);
    {   /* 00840a56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a57u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840a57 MOV EAX,ESP */
    s3_instruction(c, 0x00840a59u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00840a59 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00840a5cu, 5u, 0x143268ull, 0x0ull);
    {   /* 00840a5c PUSH 0x1432 */
        uint32_t v_ = 0x1432u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00840a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a62u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00840a62 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00840a66u, 5u, 0xfff5dd9ae8ull, 0x0ull);
    {   /* 00840a66 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a6bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840a6bu);
    s3_instruction(c, 0x00840a6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840a6b MOV ECX,EAX */
    s3_instruction(c, 0x00840a6du, 5u, 0xffbc5820e8ull, 0x0ull);
    {   /* 00840a6d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a72u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840a72u);
    s3_instruction(c, 0x00840a72u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00840a72 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00840a78u, 1u, 0x50ull, 0x0ull);
    {   /* 00840a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840a79u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00840a79 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00840a7du, 5u, 0xffbc59f0e8ull, 0x0ull);
    {   /* 00840a7d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a82u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00840a82u);
    s3_instruction(c, 0x00840a82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840a82 MOV ECX,EAX */
    s3_instruction(c, 0x00840a84u, 5u, 0xffbc1bf7e8ull, 0x0ull);
    {   /* 00840a84 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a89u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00840a89u);
    s3_instruction(c, 0x00840a89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840a89 MOV ECX,EAX */
    s3_instruction(c, 0x00840a8bu, 5u, 0xffbc3003e8ull, 0x0ull);
    {   /* 00840a8b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a90u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00840a90u);
    s3_instruction(c, 0x00840a90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840a90 MOV ECX,EAX */
    s3_instruction(c, 0x00840a92u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00840a92 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00840a96u, 5u, 0xffbc2817e8ull, 0x0ull);
    {   /* 00840a96 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840a9bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840a9bu);
    s3_instruction(c, 0x00840a9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00840a9b CMP EAX,EBX */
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
    s3_instruction(c, 0x00840a9du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00840a9d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00840aa0u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00840aa0 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00840aa3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00840ac2); return; }  /* 00840aa3 JE 0x840ac2 */
    s3_instruction(c, 0x00840aa5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00840aa5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00840aa8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840aa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840aa9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00840aa9 LEA ECX,dword ptr [EBP + -0x50] */
    TAIL_FN(00840aac); return;
}
static void body_00840aac(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x840ac2u: goto L_00840ac2;
    default: break;
    }
    s3_instruction(c, 0x00840aacu, 5u, 0xffbc47fce8ull, 0x0ull);
    {   /* 00840aac CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x840ab1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00840ab1u);
    s3_instruction(c, 0x00840ab1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840ab1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840ab3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840ac2; }  /* 00840ab3 JGE 0x840ac2 */
    s3_instruction(c, 0x00840ab5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00840ab5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00840abau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840ac2; }  /* 00840aba JE 0x840ac2 */
    s3_instruction(c, 0x00840abcu, 1u, 0x50ull, 0x0ull);
    {   /* 00840abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840abdu, 5u, 0x21f322e8ull, 0x0ull);
    {   /* 00840abd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ac2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840ac2u);
L_00840ac2: ;
    s3_instruction(c, 0x00840ac2u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00840ac2 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00840ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ac9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00840ac9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00840acdu, 5u, 0xffbc1e4be8ull, 0x0ull);
    {   /* 00840acd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840ad2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840ad2u);
    s3_instruction(c, 0x00840ad2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840ad2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840ad4u, 1u, 0x59ull, 0x0ull);
    {   /* 00840ad4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840ad5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840add; }  /* 00840ad5 JGE 0x840add */
    s3_instruction(c, 0x00840ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ad8u, 5u, 0x21f307e8ull, 0x0ull);
    {   /* 00840ad8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840addu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840addu);
L_00840add: ;
    s3_instruction(c, 0x00840addu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00840add LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00840ae0u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ae1u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00840ae1 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00840ae5u, 5u, 0xffbc1e33e8ull, 0x0ull);
    {   /* 00840ae5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840aeau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840aeau);
    s3_instruction(c, 0x00840aeau, 2u, 0xc33bull, 0x0ull);
    {   /* 00840aea CMP EAX,EBX */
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
    s3_instruction(c, 0x00840aecu, 1u, 0x59ull, 0x0ull);
    {   /* 00840aec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840aedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840af5; }  /* 00840aed JGE 0x840af5 */
    s3_instruction(c, 0x00840aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00840aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840af0u, 5u, 0x21f2efe8ull, 0x0ull);
    {   /* 00840af0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840af5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840af5u);
L_00840af5: ;
    s3_instruction(c, 0x00840af5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00840af5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00840af8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840af9u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00840af9 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00840afdu, 5u, 0xffbc1e1be8ull, 0x0ull);
    {   /* 00840afd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840b02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840b02u);
    s3_instruction(c, 0x00840b02u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840b02 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840b04u, 1u, 0x59ull, 0x0ull);
    {   /* 00840b04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840b05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840b0d; }  /* 00840b05 JGE 0x840b0d */
    s3_instruction(c, 0x00840b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00840b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b08u, 5u, 0x21f2d7e8ull, 0x0ull);
    {   /* 00840b08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840b0du);
L_00840b0d: ;
    s3_instruction(c, 0x00840b0du, 1u, 0x57ull, 0x0ull);
    {   /* 00840b0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b0eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00840b0e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840b11u, 5u, 0xffbc246fe8ull, 0x0ull);
    {   /* 00840b11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00840b16u);
    s3_instruction(c, 0x00840b16u, 1u, 0x57ull, 0x0ull);
    {   /* 00840b16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b17u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00840b17 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00840b1au, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00840b1a MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00840b1eu, 5u, 0xffbc2462e8ull, 0x0ull);
    {   /* 00840b1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00840b23u);
    s3_instruction(c, 0x00840b23u, 1u, 0x53ull, 0x0ull);
    {   /* 00840b23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b24u, 1u, 0x53ull, 0x0ull);
    {   /* 00840b24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b25u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840b25 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00840b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b29u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00840b29 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00840b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00840b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b2du, 1u, 0x51ull, 0x0ull);
    {   /* 00840b2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b2eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840b2e MOV EAX,ESP */
    s3_instruction(c, 0x00840b30u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00840b30 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00840b33u, 5u, 0x143368ull, 0x0ull);
    {   /* 00840b33 PUSH 0x1433 */
        uint32_t v_ = 0x1433u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00840b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b39u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00840b39 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00840b3du, 5u, 0xfff5dcc3e8ull, 0x0ull);
    {   /* 00840b3d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b42u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840b42u);
    s3_instruction(c, 0x00840b42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840b42 MOV ECX,EAX */
    s3_instruction(c, 0x00840b44u, 5u, 0xffbc5749e8ull, 0x0ull);
    {   /* 00840b44 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b49u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840b49u);
    s3_instruction(c, 0x00840b49u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00840b49 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00840b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00840b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b50u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00840b50 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00840b54u, 5u, 0xffbc5919e8ull, 0x0ull);
    {   /* 00840b54 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b59u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00840b59u);
    s3_instruction(c, 0x00840b59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840b59 MOV ECX,EAX */
    s3_instruction(c, 0x00840b5bu, 5u, 0xffbc1b20e8ull, 0x0ull);
    {   /* 00840b5b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b60u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00840b60u);
    s3_instruction(c, 0x00840b60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840b60 MOV ECX,EAX */
    s3_instruction(c, 0x00840b62u, 5u, 0xffbc2f2ce8ull, 0x0ull);
    {   /* 00840b62 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b67u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00840b67u);
    s3_instruction(c, 0x00840b67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840b67 MOV ECX,EAX */
    TAIL_FN2(00840b69); return;
}
void fn_00840aac(X86 *RECOMP_CTX c) { body_00840aac(c, 0u); }
void fn_00840ac2(X86 *RECOMP_CTX c) { body_00840aac(c, 0x840ac2u); }
static void body_00840b69(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x840be6u: goto L_00840be6;
    default: break;
    }
    s3_instruction(c, 0x00840b69u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00840b69 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00840b6du, 5u, 0xffbc2740e8ull, 0x0ull);
    {   /* 00840b6d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b72u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840b72u);
    s3_instruction(c, 0x00840b72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840b72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840b74u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 00840b74 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x00840b77u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00840b77 MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00840b7au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840b99; }  /* 00840b7a JE 0x840b99 */
    s3_instruction(c, 0x00840b7cu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00840b7c LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00840b7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00840b7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b80u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00840b80 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00840b83u, 5u, 0xffbc4725e8ull, 0x0ull);
    {   /* 00840b83 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x840b88u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00840b88u);
    s3_instruction(c, 0x00840b88u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840b88 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840b8au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840b99; }  /* 00840b8a JGE 0x840b99 */
    s3_instruction(c, 0x00840b8cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00840b8c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00840b91u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840b99; }  /* 00840b91 JE 0x840b99 */
    s3_instruction(c, 0x00840b93u, 1u, 0x50ull, 0x0ull);
    {   /* 00840b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840b94u, 5u, 0x21f24be8ull, 0x0ull);
    {   /* 00840b94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840b99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840b99u);
L_00840b99: ;
    s3_instruction(c, 0x00840b99u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00840b99 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00840b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00840b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ba0u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00840ba0 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00840ba4u, 5u, 0xffbc1d74e8ull, 0x0ull);
    {   /* 00840ba4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840ba9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840ba9u);
    s3_instruction(c, 0x00840ba9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840ba9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840babu, 1u, 0x59ull, 0x0ull);
    {   /* 00840bab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840bacu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840bb4; }  /* 00840bac JGE 0x840bb4 */
    s3_instruction(c, 0x00840baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00840bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bafu, 5u, 0x21f230e8ull, 0x0ull);
    {   /* 00840baf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840bb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840bb4u);
L_00840bb4: ;
    s3_instruction(c, 0x00840bb4u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00840bb4 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00840bb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00840bb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bb8u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00840bb8 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00840bbcu, 5u, 0xffbc1d5ce8ull, 0x0ull);
    {   /* 00840bbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840bc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840bc1u);
    s3_instruction(c, 0x00840bc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840bc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840bc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00840bc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840bc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840bcc; }  /* 00840bc4 JGE 0x840bcc */
    s3_instruction(c, 0x00840bc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00840bc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bc7u, 5u, 0x21f218e8ull, 0x0ull);
    {   /* 00840bc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840bccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840bccu);
L_00840bcc: ;
    s3_instruction(c, 0x00840bccu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00840bcc LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00840bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00840bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bd0u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840bd0 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840bd4u, 5u, 0xffbc1d44e8ull, 0x0ull);
    {   /* 00840bd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840bd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840bd9u);
    s3_instruction(c, 0x00840bd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840bd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00840bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840bdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840be4; }  /* 00840bdc JGE 0x840be4 */
    s3_instruction(c, 0x00840bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00840bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bdfu, 5u, 0x21f200e8ull, 0x0ull);
    {   /* 00840bdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840be4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840be4u);
L_00840be4: ;
    s3_instruction(c, 0x00840be4u, 2u, 0xff33ull, 0x0ull);
    {   /* 00840be4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00840be6: ;
    s3_instruction(c, 0x00840be6u, 2u, 0x206aull, 0x0ull);
    {   /* 00840be6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840be8u, 1u, 0x58ull, 0x0ull);
    {   /* 00840be8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00840be9u, 5u, 0x2205a2e8ull, 0x0ull);
    {   /* 00840be9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x840beeu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00840beeu);
    s3_instruction(c, 0x00840beeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840bee MOV EAX,ESP */
    s3_instruction(c, 0x00840bf0u, 1u, 0x53ull, 0x0ull);
    {   /* 00840bf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bf1u, 1u, 0x53ull, 0x0ull);
    {   /* 00840bf1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00840bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bf3u, 1u, 0x57ull, 0x0ull);
    {   /* 00840bf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840bf4u, 5u, 0xffbe7aa9e8ull, 0x0ull);
    {   /* 00840bf4 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840bf9u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00840bf9u);
    s3_instruction(c, 0x00840bf9u, 1u, 0x59ull, 0x0ull);
    {   /* 00840bf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840bfau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00840bfa MOV ECX,ESP */
    s3_instruction(c, 0x00840bfcu, 3u, 0x986589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[4]));  /* 00840bfc MOV dword ptr [EBP + -0x68],ESP */
    s3_instruction(c, 0x00840bffu, 1u, 0x50ull, 0x0ull);
    {   /* 00840bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c00u, 5u, 0xffbe4ed8e8ull, 0x0ull);
    {   /* 00840c00 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x840c05u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00840c05u);
    s3_instruction(c, 0x00840c05u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00840c05 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00840c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00840c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c0cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00840c0c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00840c0fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840c0f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840c13u, 5u, 0xffbc1a23e8ull, 0x0ull);
    {   /* 00840c13 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x840c18u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00840c18u);
    s3_instruction(c, 0x00840c18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840c18 MOV ECX,EAX */
    s3_instruction(c, 0x00840c1au, 5u, 0xffbc2d16e8ull, 0x0ull);
    {   /* 00840c1a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c1fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00840c1fu);
    s3_instruction(c, 0x00840c1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840c1f MOV ECX,EAX */
    s3_instruction(c, 0x00840c21u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00840c21 MOV byte ptr [EBP + -0x4],0x26 */
    TAIL_FN2(00840c25); return;
}
void fn_00840b69(X86 *RECOMP_CTX c) { body_00840b69(c, 0u); }
void fn_00840be6(X86 *RECOMP_CTX c) { body_00840b69(c, 0x840be6u); }
void fn_00840c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840c25u, 5u, 0xffbc2688e8ull, 0x0ull);
    {   /* 00840c25 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c2au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840c2au);
    s3_instruction(c, 0x00840c2au, 2u, 0x206aull, 0x0ull);
    {   /* 00840c2a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c2cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00840c2c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00840c2fu, 1u, 0x58ull, 0x0ull);
    {   /* 00840c2f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00840c30u, 5u, 0x22055be8ull, 0x0ull);
    {   /* 00840c30 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c35u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00840c35u);
    s3_instruction(c, 0x00840c35u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840c35 MOV EAX,ESP */
    s3_instruction(c, 0x00840c37u, 1u, 0x53ull, 0x0ull);
    {   /* 00840c37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c38u, 1u, 0x53ull, 0x0ull);
    {   /* 00840c38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00840c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c3au, 1u, 0x57ull, 0x0ull);
    {   /* 00840c3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c3bu, 5u, 0xffbe7a62e8ull, 0x0ull);
    {   /* 00840c3b CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c40u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00840c40u);
    s3_instruction(c, 0x00840c40u, 1u, 0x59ull, 0x0ull);
    {   /* 00840c40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840c41u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00840c41 MOV ECX,ESP */
    s3_instruction(c, 0x00840c43u, 3u, 0x986589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[4]));  /* 00840c43 MOV dword ptr [EBP + -0x68],ESP */
    s3_instruction(c, 0x00840c46u, 1u, 0x50ull, 0x0ull);
    {   /* 00840c46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c47u, 5u, 0xffbe4e91e8ull, 0x0ull);
    {   /* 00840c47 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x840c4cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00840c4cu);
    s3_instruction(c, 0x00840c4cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840c4c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00840c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c50u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00840c50 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00840c53u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00840c53 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00840c57u, 5u, 0xffbc19dfe8ull, 0x0ull);
    {   /* 00840c57 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x840c5cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00840c5cu);
    s3_instruction(c, 0x00840c5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840c5c MOV ECX,EAX */
    s3_instruction(c, 0x00840c5eu, 5u, 0xffbc2cd2e8ull, 0x0ull);
    {   /* 00840c5e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c63u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00840c63u);
    s3_instruction(c, 0x00840c63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840c63 MOV ECX,EAX */
    s3_instruction(c, 0x00840c65u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00840c65 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00840c69u, 5u, 0xffbc2644e8ull, 0x0ull);
    {   /* 00840c69 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840c6eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00840c6eu);
    s3_instruction(c, 0x00840c6eu, 2u, 0x16aull, 0x0ull);
    {   /* 00840c6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c70u, 1u, 0x51ull, 0x0ull);
    {   /* 00840c70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c71u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00840c71 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00840c74u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840c74 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840c77u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00840c77 MOV ECX,ESP */
    s3_instruction(c, 0x00840c79u, 3u, 0x986589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[4]));  /* 00840c79 MOV dword ptr [EBP + -0x68],ESP */
    s3_instruction(c, 0x00840c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00840c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c7du, 5u, 0xffbe814ae8ull, 0x0ull);
    {   /* 00840c7d CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x840c82u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00840c82u);
    s3_instruction(c, 0x00840c82u, 1u, 0x51ull, 0x0ull);
    {   /* 00840c82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c83u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00840c83 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00840c86u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00840c86 MOV ECX,ESP */
    s3_instruction(c, 0x00840c88u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00840c88 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00840c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00840c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840c8cu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00840c8c MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00840c90u, 5u, 0xffbe8137e8ull, 0x0ull);
    {   /* 00840c90 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x840c95u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00840c95u);
    s3_instruction(c, 0x00840c95u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 00840c95 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00840c9bu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00840c9b MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00840c9fu, 5u, 0xffbe78a5e8ull, 0x0ull);
    {   /* 00840c9f CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ca4u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x00840ca4u);
    s3_instruction(c, 0x00840ca4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840ca4 MOV ECX,EAX */
    s3_instruction(c, 0x00840ca6u, 5u, 0xffc9d437e8ull, 0x0ull);
    {   /* 00840ca6 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840cabu);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x00840cabu);
    s3_instruction(c, 0x00840cabu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840cab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840caeu, 1u, 0x50ull, 0x0ull);
    {   /* 00840cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840cafu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00840caf MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00840cb3u, 5u, 0xffbc1c65e8ull, 0x0ull);
    {   /* 00840cb3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840cb8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840cb8u);
    s3_instruction(c, 0x00840cb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00840cb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840cb9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840cb9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840cbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840cc3; }  /* 00840cbb JGE 0x840cc3 */
    s3_instruction(c, 0x00840cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00840cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840cbeu, 5u, 0x21f121e8ull, 0x0ull);
    {   /* 00840cbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840cc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840cc3u);
L_00840cc3: ;
    s3_instruction(c, 0x00840cc3u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00840cc3 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00840cc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00840cc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ccau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840cca MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840cceu, 5u, 0xffbc1c4ae8ull, 0x0ull);
    {   /* 00840cce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840cd3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840cd3u);
    s3_instruction(c, 0x00840cd3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00840cd3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00840cd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00840cd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840cd6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840cde; }  /* 00840cd6 JGE 0x840cde */
    s3_instruction(c, 0x00840cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840cd9u, 5u, 0x21f106e8ull, 0x0ull);
    {   /* 00840cd9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840cdeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840cdeu);
L_00840cde: ;
    s3_instruction(c, 0x00840cdeu, 1u, 0x47ull, 0x0ull);
    {   /* 00840cde INC EDI */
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
    s3_instruction(c, 0x00840cdfu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 00840cdf CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00840ce2); return;
}
void fn_00840ce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840ce2u, 6u, 0xfffffefe8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00840be6); return; }  /* 00840ce2 JL 0x840be6 */
    s3_instruction(c, 0x00840ce8u, 6u, 0x5b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b4u));  /* 00840ce8 MOV EAX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00840ceeu, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 00840cee MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x00840cf5u, 7u, 0x323840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x32u));  /* 00840cf5 MOV dword ptr [EAX + 0x38],0x32 */
    s3_instruction(c, 0x00840cfcu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00840cfc LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00840cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00840cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d00u, 2u, 0x86aull, 0x0ull);
    {   /* 00840d00 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d02u, 1u, 0x5full, 0x0ull);
    {   /* 00840d02 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00840d03u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840d03 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840d09u, 1u, 0x57ull, 0x0ull);
    {   /* 00840d09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d0au, 5u, 0xffc2284ae8ull, 0x0ull);
    {   /* 00840d0a CALL 0x463559 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d0fu);
        recomp_call(c, 0x463559u);
    }
    s3_verify_return(c, 0x00840d0fu);
    s3_instruction(c, 0x00840d0fu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00840d0f MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00840d12u, 5u, 0x582bfull, 0x0ull);
    c->r[7] = 0x582u;  /* 00840d12 MOV EDI,0x582 */
L_00840d17: ;
    s3_instruction(c, 0x00840d17u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00840d17 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00840d1au, 1u, 0x57ull, 0x0ull);
    {   /* 00840d1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00840d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d1cu, 5u, 0xfff5dae4e8ull, 0x0ull);
    {   /* 00840d1c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d21u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840d21u);
    s3_instruction(c, 0x00840d21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840d21 MOV ECX,EAX */
    s3_instruction(c, 0x00840d23u, 5u, 0xffbc554ee8ull, 0x0ull);
    {   /* 00840d23 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d28u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00840d28u);
    s3_instruction(c, 0x00840d28u, 6u, 0x5fc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5fcu));  /* 00840d28 MOV ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840d2eu, 3u, 0x84d03ull, 0x0ull);
    {   /* 00840d2e ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00840d31u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00840d31 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00840d33u, 1u, 0x53ull, 0x0ull);
    {   /* 00840d33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d34u, 1u, 0x51ull, 0x0ull);
    {   /* 00840d34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00840d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d36u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00840d36 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00840d3au, 5u, 0xffc22931e8ull, 0x0ull);
    {   /* 00840d3a CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d3fu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00840d3fu);
    s3_instruction(c, 0x00840d3fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00840d3f ADD ESP,0xc */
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
    s3_instruction(c, 0x00840d42u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00840d42 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00840d45u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840d45 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840d49u, 5u, 0xffbc1910e8ull, 0x0ull);
    {   /* 00840d49 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x840d4eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00840d4eu);
    s3_instruction(c, 0x00840d4eu, 4u, 0x4084583ull, 0x0ull);
    {   /* 00840d4e ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00840d52u, 4u, 0x20087d83ull, 0x0ull);
    {   /* 00840d52 CMP dword ptr [EBP + 0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840d56u, 2u, 0xbf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00840d17; }  /* 00840d56 JL 0x840d17 */
    s3_instruction(c, 0x00840d58u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00840d58 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d5du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00840d5d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840d60u, 5u, 0xffbc2220e8ull, 0x0ull);
    {   /* 00840d60 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d65u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00840d65u);
    s3_instruction(c, 0x00840d65u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840d65 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00840d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d69u, 5u, 0xffff000068ull, 0x0ull);
    {   /* 00840d69 PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d6eu, 2u, 0xc6aull, 0x0ull);
    {   /* 00840d6e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d70u, 1u, 0x51ull, 0x0ull);
    {   /* 00840d70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d71u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840d71 MOV EAX,ESP */
    s3_instruction(c, 0x00840d73u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00840d73 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00840d76u, 5u, 0x1597bbull, 0x0ull);
    c->r[3] = 0x1597u;  /* 00840d76 MOV EBX,0x1597 */
    s3_instruction(c, 0x00840d7bu, 1u, 0x53ull, 0x0ull);
    {   /* 00840d7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00840d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d7du, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00840d7d MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00840d81u, 5u, 0xfff5da7fe8ull, 0x0ull);
    {   /* 00840d81 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d86u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840d86u);
    s3_instruction(c, 0x00840d86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840d86 MOV ECX,EAX */
    s3_instruction(c, 0x00840d88u, 5u, 0xffbc5505e8ull, 0x0ull);
    {   /* 00840d88 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d8du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840d8du);
    s3_instruction(c, 0x00840d8du, 2u, 0x26aull, 0x0ull);
    {   /* 00840d8d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840d8fu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840d8f LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840d95u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00840d95 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00840d99u, 5u, 0xffc22937e8ull, 0x0ull);
    {   /* 00840d99 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840d9eu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00840d9eu);
    s3_instruction(c, 0x00840d9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840d9e MOV ECX,EAX */
    TAIL_FN(00840da0); return;
}
void fn_00840da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840da0u, 5u, 0xffbe7703e8ull, 0x0ull);
    {   /* 00840da0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x840da5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00840da5u);
    s3_instruction(c, 0x00840da5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840da5 MOV ECX,EAX */
    s3_instruction(c, 0x00840da7u, 5u, 0xffc2266ee8ull, 0x0ull);
    {   /* 00840da7 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x840dacu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00840dacu);
    s3_instruction(c, 0x00840dacu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840dac LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840dafu, 1u, 0x50ull, 0x0ull);
    {   /* 00840daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840db0u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840db0 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840db4u, 5u, 0xffbc1b64e8ull, 0x0ull);
    {   /* 00840db4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840db9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840db9u);
    s3_instruction(c, 0x00840db9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840db9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840dbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00840dbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840dbcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840dc4; }  /* 00840dbc JGE 0x840dc4 */
    s3_instruction(c, 0x00840dbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00840dbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840dbfu, 5u, 0x21f020e8ull, 0x0ull);
    {   /* 00840dbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840dc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840dc4u);
L_00840dc4: ;
    s3_instruction(c, 0x00840dc4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840dc4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840dc7u, 5u, 0x58368ull, 0x0ull);
    {   /* 00840dc7 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840dccu, 1u, 0x50ull, 0x0ull);
    {   /* 00840dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840dcdu, 5u, 0xfff5da33e8ull, 0x0ull);
    {   /* 00840dcd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840dd2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840dd2u);
    s3_instruction(c, 0x00840dd2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840dd2 MOV ECX,EAX */
    s3_instruction(c, 0x00840dd4u, 5u, 0xffbc54b9e8ull, 0x0ull);
    {   /* 00840dd4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840dd9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840dd9u);
    s3_instruction(c, 0x00840dd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00840dd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ddau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00840dda LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840dddu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00840ddd MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00840de1u, 5u, 0xffc218cde8ull, 0x0ull);
    {   /* 00840de1 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x840de6u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00840de6u);
    s3_instruction(c, 0x00840de6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840de6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00840de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840deau, 5u, 0xffff000068ull, 0x0ull);
    {   /* 00840dea PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840defu, 2u, 0xc6aull, 0x0ull);
    {   /* 00840def PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840df1u, 1u, 0x51ull, 0x0ull);
    {   /* 00840df1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840df2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840df2 MOV EAX,ESP */
    s3_instruction(c, 0x00840df4u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00840df4 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00840df7u, 1u, 0x53ull, 0x0ull);
    {   /* 00840df7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840df8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840df8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840df9u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00840df9 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00840dfdu, 5u, 0xfff5da03e8ull, 0x0ull);
    {   /* 00840dfd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e02u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840e02u);
    s3_instruction(c, 0x00840e02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840e02 MOV ECX,EAX */
    s3_instruction(c, 0x00840e04u, 5u, 0xffbc5489e8ull, 0x0ull);
    {   /* 00840e04 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e09u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840e09u);
    s3_instruction(c, 0x00840e09u, 2u, 0x36aull, 0x0ull);
    {   /* 00840e09 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e0bu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840e0b LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840e11u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00840e11 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00840e15u, 5u, 0xffc228bbe8ull, 0x0ull);
    {   /* 00840e15 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e1au);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00840e1au);
    s3_instruction(c, 0x00840e1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840e1a MOV ECX,EAX */
    s3_instruction(c, 0x00840e1cu, 5u, 0xffbe7687e8ull, 0x0ull);
    {   /* 00840e1c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e21u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00840e21u);
    s3_instruction(c, 0x00840e21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840e21 MOV ECX,EAX */
    s3_instruction(c, 0x00840e23u, 5u, 0xffc225f2e8ull, 0x0ull);
    {   /* 00840e23 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x840e28u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00840e28u);
    s3_instruction(c, 0x00840e28u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840e28 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00840e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e2cu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00840e2c MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00840e30u, 5u, 0xffbc1ae8e8ull, 0x0ull);
    {   /* 00840e30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840e35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840e35u);
    s3_instruction(c, 0x00840e35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840e35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840e37u, 1u, 0x59ull, 0x0ull);
    {   /* 00840e37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840e38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840e40; }  /* 00840e38 JGE 0x840e40 */
    s3_instruction(c, 0x00840e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00840e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e3bu, 5u, 0x21efa4e8ull, 0x0ull);
    {   /* 00840e3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840e40u);
L_00840e40: ;
    s3_instruction(c, 0x00840e40u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00840e40 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840e43u, 2u, 0xc985ull, 0x0ull);
    {   /* 00840e43 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840e45u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840e45 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840e49u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840e50; }  /* 00840e49 JE 0x840e50 */
    s3_instruction(c, 0x00840e4bu, 5u, 0xffbc2055e8ull, 0x0ull);
    {   /* 00840e4b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e50u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00840e50u);
L_00840e50: ;
    s3_instruction(c, 0x00840e50u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840e50 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00840e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e54u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00840e54 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x840e5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840e5au);
    s3_instruction(c, 0x00840e5au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840e5a LEA EAX,dword ptr [EBP + -0x1c] */
    TAIL_FN(00840e5d); return;
}
void fn_00840e5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840e5du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00840e5d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00840e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e63u, 5u, 0xffbc1d24e8ull, 0x0ull);
    {   /* 00840e63 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x840e68u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00840e68u);
    s3_instruction(c, 0x00840e68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840e68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840e6au, 1u, 0x59ull, 0x0ull);
    {   /* 00840e6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840e6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00840e6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840e6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840e74; }  /* 00840e6c JGE 0x840e74 */
    s3_instruction(c, 0x00840e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00840e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e6fu, 5u, 0x21ef70e8ull, 0x0ull);
    {   /* 00840e6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840e74u);
L_00840e74: ;
    s3_instruction(c, 0x00840e74u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840e74 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840e77u, 1u, 0x50ull, 0x0ull);
    {   /* 00840e77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e78u, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 00840e78 PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e7du, 2u, 0xc6aull, 0x0ull);
    {   /* 00840e7d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00840e7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e80u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840e80 MOV EAX,ESP */
    s3_instruction(c, 0x00840e82u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00840e82 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00840e85u, 1u, 0x53ull, 0x0ull);
    {   /* 00840e85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00840e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e87u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00840e87 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00840e8bu, 5u, 0xfff5d975e8ull, 0x0ull);
    {   /* 00840e8b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e90u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840e90u);
    s3_instruction(c, 0x00840e90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840e90 MOV ECX,EAX */
    s3_instruction(c, 0x00840e92u, 5u, 0xffbc53fbe8ull, 0x0ull);
    {   /* 00840e92 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840e97u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840e97u);
    s3_instruction(c, 0x00840e97u, 2u, 0x46aull, 0x0ull);
    {   /* 00840e97 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840e99u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840e99 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840e9fu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00840e9f MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00840ea3u, 5u, 0xffc2282de8ull, 0x0ull);
    {   /* 00840ea3 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ea8u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00840ea8u);
    s3_instruction(c, 0x00840ea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840ea8 MOV ECX,EAX */
    s3_instruction(c, 0x00840eaau, 5u, 0xffbe75f9e8ull, 0x0ull);
    {   /* 00840eaa CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x840eafu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00840eafu);
    s3_instruction(c, 0x00840eafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840eaf MOV ECX,EAX */
    s3_instruction(c, 0x00840eb1u, 5u, 0xffc22564e8ull, 0x0ull);
    {   /* 00840eb1 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x840eb6u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00840eb6u);
    s3_instruction(c, 0x00840eb6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840eb6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00840eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ebau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840eba MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840ebeu, 5u, 0xffbc1a5ae8ull, 0x0ull);
    {   /* 00840ebe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840ec3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840ec3u);
    s3_instruction(c, 0x00840ec3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840ec3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840ec5u, 1u, 0x59ull, 0x0ull);
    {   /* 00840ec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840ec6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840ece; }  /* 00840ec6 JGE 0x840ece */
    s3_instruction(c, 0x00840ec8u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ec9u, 5u, 0x21ef16e8ull, 0x0ull);
    {   /* 00840ec9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840eceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840eceu);
L_00840ece: ;
    s3_instruction(c, 0x00840eceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840ece LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840ed1u, 5u, 0x58368ull, 0x0ull);
    {   /* 00840ed1 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ed7u, 5u, 0xfff5d929e8ull, 0x0ull);
    {   /* 00840ed7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840edcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840edcu);
    s3_instruction(c, 0x00840edcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840edc MOV ECX,EAX */
    s3_instruction(c, 0x00840edeu, 5u, 0xffbc53afe8ull, 0x0ull);
    {   /* 00840ede CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ee3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840ee3u);
    s3_instruction(c, 0x00840ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ee4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00840ee4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840ee7u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00840ee7 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00840eebu, 5u, 0xffc217c3e8ull, 0x0ull);
    {   /* 00840eeb CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ef0u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00840ef0u);
    s3_instruction(c, 0x00840ef0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840ef0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840ef3u, 1u, 0x50ull, 0x0ull);
    {   /* 00840ef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ef4u, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 00840ef4 PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ef9u, 2u, 0xc6aull, 0x0ull);
    {   /* 00840ef9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840efbu, 1u, 0x51ull, 0x0ull);
    {   /* 00840efb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840efcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840efc MOV EAX,ESP */
    s3_instruction(c, 0x00840efeu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00840efe MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00840f01u, 1u, 0x53ull, 0x0ull);
    {   /* 00840f01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f03u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00840f03 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00840f07u, 5u, 0xfff5d8f9e8ull, 0x0ull);
    {   /* 00840f07 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f0cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840f0cu);
    s3_instruction(c, 0x00840f0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840f0c MOV ECX,EAX */
    s3_instruction(c, 0x00840f0eu, 5u, 0xffbc537fe8ull, 0x0ull);
    {   /* 00840f0e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f13u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840f13u);
    s3_instruction(c, 0x00840f13u, 2u, 0x56aull, 0x0ull);
    {   /* 00840f13 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f15u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840f15 LEA ECX,dword ptr [ESI + 0x5fc] */
    TAIL_FN(00840f1b); return;
}
void fn_00840f1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840f1bu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00840f1b MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00840f1fu, 5u, 0xffc227b1e8ull, 0x0ull);
    {   /* 00840f1f CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f24u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00840f24u);
    s3_instruction(c, 0x00840f24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840f24 MOV ECX,EAX */
    s3_instruction(c, 0x00840f26u, 5u, 0xffbe757de8ull, 0x0ull);
    {   /* 00840f26 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f2bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00840f2bu);
    s3_instruction(c, 0x00840f2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840f2b MOV ECX,EAX */
    s3_instruction(c, 0x00840f2du, 5u, 0xffc224e8e8ull, 0x0ull);
    {   /* 00840f2d CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x840f32u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00840f32u);
    s3_instruction(c, 0x00840f32u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840f32 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840f35u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f36u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00840f36 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00840f3au, 5u, 0xffbc19dee8ull, 0x0ull);
    {   /* 00840f3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840f3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840f3fu);
    s3_instruction(c, 0x00840f3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00840f3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840f41u, 1u, 0x59ull, 0x0ull);
    {   /* 00840f41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840f42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840f4a; }  /* 00840f42 JGE 0x840f4a */
    s3_instruction(c, 0x00840f44u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f45u, 5u, 0x21ee9ae8ull, 0x0ull);
    {   /* 00840f45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840f4au);
L_00840f4a: ;
    s3_instruction(c, 0x00840f4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00840f4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00840f4du, 2u, 0xc985ull, 0x0ull);
    {   /* 00840f4d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840f4fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840f4f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840f53u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840f5a; }  /* 00840f53 JE 0x840f5a */
    s3_instruction(c, 0x00840f55u, 5u, 0xffbc1f4be8ull, 0x0ull);
    {   /* 00840f55 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f5au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00840f5au);
L_00840f5a: ;
    s3_instruction(c, 0x00840f5au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840f5a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00840f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f5eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00840f5e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x840f64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840f64u);
    s3_instruction(c, 0x00840f64u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840f64 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840f67u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00840f67 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00840f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f6du, 5u, 0xffbc1c1ae8ull, 0x0ull);
    {   /* 00840f6d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x840f72u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00840f72u);
    s3_instruction(c, 0x00840f72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840f72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840f74u, 1u, 0x59ull, 0x0ull);
    {   /* 00840f74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840f75u, 1u, 0x59ull, 0x0ull);
    {   /* 00840f75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840f76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840f7e; }  /* 00840f76 JGE 0x840f7e */
    s3_instruction(c, 0x00840f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f79u, 5u, 0x21ee66e8ull, 0x0ull);
    {   /* 00840f79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840f7eu);
L_00840f7e: ;
    s3_instruction(c, 0x00840f7eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840f7e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f82u, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 00840f82 PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f87u, 2u, 0xc6aull, 0x0ull);
    {   /* 00840f87 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f89u, 1u, 0x51ull, 0x0ull);
    {   /* 00840f89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f8au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00840f8a MOV EAX,ESP */
    s3_instruction(c, 0x00840f8cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00840f8c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00840f8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00840f8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00840f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840f91u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00840f91 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00840f95u, 5u, 0xfff5d86be8ull, 0x0ull);
    {   /* 00840f95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840f9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840f9au);
    s3_instruction(c, 0x00840f9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840f9a MOV ECX,EAX */
    s3_instruction(c, 0x00840f9cu, 5u, 0xffbc52f1e8ull, 0x0ull);
    {   /* 00840f9c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fa1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840fa1u);
    s3_instruction(c, 0x00840fa1u, 2u, 0x66aull, 0x0ull);
    {   /* 00840fa1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840fa3u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00840fa3 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00840fa9u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00840fa9 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00840fadu, 5u, 0xffc22723e8ull, 0x0ull);
    {   /* 00840fad CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fb2u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x00840fb2u);
    s3_instruction(c, 0x00840fb2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840fb2 MOV ECX,EAX */
    s3_instruction(c, 0x00840fb4u, 5u, 0xffbe74efe8ull, 0x0ull);
    {   /* 00840fb4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fb9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00840fb9u);
    s3_instruction(c, 0x00840fb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840fb9 MOV ECX,EAX */
    s3_instruction(c, 0x00840fbbu, 5u, 0xffc2245ae8ull, 0x0ull);
    {   /* 00840fbb CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x840fc0u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00840fc0u);
    s3_instruction(c, 0x00840fc0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840fc0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00840fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840fc4u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00840fc4 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00840fc8u, 5u, 0xffbc1950e8ull, 0x0ull);
    {   /* 00840fc8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x840fcdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00840fcdu);
    s3_instruction(c, 0x00840fcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00840fcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840fcfu, 1u, 0x59ull, 0x0ull);
    {   /* 00840fcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00840fd0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00840fd8; }  /* 00840fd0 JGE 0x840fd8 */
    s3_instruction(c, 0x00840fd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00840fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840fd3u, 5u, 0x21ee0ce8ull, 0x0ull);
    {   /* 00840fd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840fd8u);
L_00840fd8: ;
    s3_instruction(c, 0x00840fd8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00840fd8 LEA EAX,dword ptr [EBP + 0x8] */
    TAIL_FN(00840fdb); return;
}
void fn_00840fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840fdbu, 5u, 0x58368ull, 0x0ull);
    {   /* 00840fdb PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840fe0u, 1u, 0x50ull, 0x0ull);
    {   /* 00840fe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840fe1u, 5u, 0xfff5d81fe8ull, 0x0ull);
    {   /* 00840fe1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fe6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00840fe6u);
    s3_instruction(c, 0x00840fe6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840fe6 MOV ECX,EAX */
    s3_instruction(c, 0x00840fe8u, 5u, 0xffbc52a5e8ull, 0x0ull);
    {   /* 00840fe8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x840fedu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00840fedu);
    s3_instruction(c, 0x00840fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00840fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840feeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00840fee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840ff1u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00840ff1 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00840ff5u, 5u, 0xffc216b9e8ull, 0x0ull);
    {   /* 00840ff5 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x840ffau);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x00840ffau);
    s3_instruction(c, 0x00840ffau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00840ffa LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00840ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00840ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840ffeu, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 00840ffe PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841003u, 2u, 0xc6aull, 0x0ull);
    {   /* 00841003 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841005u, 1u, 0x51ull, 0x0ull);
    {   /* 00841005 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841006u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00841006 MOV EAX,ESP */
    s3_instruction(c, 0x00841008u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00841008 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0084100bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084100b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084100cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084100c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084100du, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0084100d MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00841011u, 5u, 0xfff5d7efe8ull, 0x0ull);
    {   /* 00841011 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841016u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841016u);
    s3_instruction(c, 0x00841016u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841016 MOV ECX,EAX */
    s3_instruction(c, 0x00841018u, 5u, 0xffbc5275e8ull, 0x0ull);
    {   /* 00841018 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84101du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084101du);
    s3_instruction(c, 0x0084101du, 2u, 0x76aull, 0x0ull);
    {   /* 0084101d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084101fu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0084101f LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00841025u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00841025 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00841029u, 5u, 0xffc226a7e8ull, 0x0ull);
    {   /* 00841029 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84102eu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0084102eu);
    s3_instruction(c, 0x0084102eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084102e MOV ECX,EAX */
    s3_instruction(c, 0x00841030u, 5u, 0xffbe7473e8ull, 0x0ull);
    {   /* 00841030 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x841035u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00841035u);
    s3_instruction(c, 0x00841035u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841035 MOV ECX,EAX */
    s3_instruction(c, 0x00841037u, 5u, 0xffc223dee8ull, 0x0ull);
    {   /* 00841037 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x84103cu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0084103cu);
    s3_instruction(c, 0x0084103cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084103c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084103fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084103f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841040u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00841040 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00841044u, 5u, 0xffbc18d4e8ull, 0x0ull);
    {   /* 00841044 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x841049u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00841049u);
    s3_instruction(c, 0x00841049u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841049 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084104bu, 1u, 0x59ull, 0x0ull);
    {   /* 0084104b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084104cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841054; }  /* 0084104c JGE 0x841054 */
    s3_instruction(c, 0x0084104eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084104e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084104fu, 5u, 0x21ed90e8ull, 0x0ull);
    {   /* 0084104f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x841054u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00841054u);
L_00841054: ;
    s3_instruction(c, 0x00841054u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00841054 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841057u, 2u, 0xc985ull, 0x0ull);
    {   /* 00841057 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841059u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841059 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0084105du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841064; }  /* 0084105d JE 0x841064 */
    s3_instruction(c, 0x0084105fu, 5u, 0xffbc1e41e8ull, 0x0ull);
    {   /* 0084105f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x841064u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00841064u);
L_00841064: ;
    s3_instruction(c, 0x00841064u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00841064 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841067u, 1u, 0x57ull, 0x0ull);
    {   /* 00841067 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841068u, 1u, 0x50ull, 0x0ull);
    {   /* 00841068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841069u, 5u, 0xfff5d797e8ull, 0x0ull);
    {   /* 00841069 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84106eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084106eu);
    s3_instruction(c, 0x0084106eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084106e MOV ECX,EAX */
    s3_instruction(c, 0x00841070u, 5u, 0xffbc5201e8ull, 0x0ull);
    {   /* 00841070 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x841075u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00841075u);
    s3_instruction(c, 0x00841075u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00841075 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00841077u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 00841077 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0084107du, 2u, 0x6aull, 0x0ull);
    {   /* 0084107d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084107fu, 1u, 0x51ull, 0x0ull);
    {   /* 0084107f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841080u, 1u, 0x50ull, 0x0ull);
    {   /* 00841080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841081u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00841081 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00841085u, 5u, 0xffc225e6e8ull, 0x0ull);
    {   /* 00841085 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x84108au);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0084108au);
    s3_instruction(c, 0x0084108au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084108a ADD ESP,0xc */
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
    s3_instruction(c, 0x0084108du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084108d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841090u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841090 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841094u, 5u, 0xffbc15c5e8ull, 0x0ull);
    {   /* 00841094 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x841099u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00841099u);
    TAIL_FN(00841099); return;
}
void fn_00841099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841099u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00841099 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084109cu, 1u, 0x57ull, 0x0ull);
    {   /* 0084109c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084109du, 1u, 0x50ull, 0x0ull);
    {   /* 0084109d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084109eu, 5u, 0xfff5d762e8ull, 0x0ull);
    {   /* 0084109e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008410a3u);
    s3_instruction(c, 0x008410a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008410a3 MOV ECX,EAX */
    s3_instruction(c, 0x008410a5u, 5u, 0xffbc51cce8ull, 0x0ull);
    {   /* 008410a5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410aau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008410aau);
    s3_instruction(c, 0x008410aau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008410aa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008410acu, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 008410ac LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x008410b2u, 2u, 0x6aull, 0x0ull);
    {   /* 008410b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410b4u, 1u, 0x51ull, 0x0ull);
    {   /* 008410b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008410b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410b6u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 008410b6 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x008410bau, 5u, 0xffc225b1e8ull, 0x0ull);
    {   /* 008410ba CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410bfu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x008410bfu);
    s3_instruction(c, 0x008410bfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008410bf ADD ESP,0xc */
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
    s3_instruction(c, 0x008410c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008410c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008410c5u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008410c5 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008410c9u, 5u, 0xffbc1590e8ull, 0x0ull);
    {   /* 008410c9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8410ceu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008410ceu);
    s3_instruction(c, 0x008410ceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008410ce LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008410d1u, 1u, 0x57ull, 0x0ull);
    {   /* 008410d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008410d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410d3u, 5u, 0xfff5d72de8ull, 0x0ull);
    {   /* 008410d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008410d8u);
    s3_instruction(c, 0x008410d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008410d8 MOV ECX,EAX */
    s3_instruction(c, 0x008410dau, 5u, 0xffbc5197e8ull, 0x0ull);
    {   /* 008410da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008410dfu);
    s3_instruction(c, 0x008410dfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008410df MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008410e1u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 008410e1 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x008410e7u, 2u, 0x6aull, 0x0ull);
    {   /* 008410e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410e9u, 1u, 0x51ull, 0x0ull);
    {   /* 008410e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410eau, 1u, 0x50ull, 0x0ull);
    {   /* 008410ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008410ebu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 008410eb MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x008410efu, 5u, 0xffc2257ce8ull, 0x0ull);
    {   /* 008410ef CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x8410f4u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x008410f4u);
    s3_instruction(c, 0x008410f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008410f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x008410f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008410f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008410fau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008410fa MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008410feu, 5u, 0xffbc155be8ull, 0x0ull);
    {   /* 008410fe CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x841103u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00841103u);
    s3_instruction(c, 0x00841103u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00841103 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841106u, 1u, 0x57ull, 0x0ull);
    {   /* 00841106 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841107u, 1u, 0x50ull, 0x0ull);
    {   /* 00841107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841108u, 5u, 0xfff5d6f8e8ull, 0x0ull);
    {   /* 00841108 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84110du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084110du);
    s3_instruction(c, 0x0084110du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084110d MOV ECX,EAX */
    s3_instruction(c, 0x0084110fu, 5u, 0xffbc5162e8ull, 0x0ull);
    {   /* 0084110f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x841114u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00841114u);
    s3_instruction(c, 0x00841114u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00841114 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00841116u, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 00841116 LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0084111cu, 2u, 0x6aull, 0x0ull);
    {   /* 0084111c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084111eu, 1u, 0x51ull, 0x0ull);
    {   /* 0084111e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084111fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084111f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841120u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00841120 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00841124u, 5u, 0xffc22547e8ull, 0x0ull);
    {   /* 00841124 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x841129u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00841129u);
    s3_instruction(c, 0x00841129u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00841129 ADD ESP,0xc */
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
    s3_instruction(c, 0x0084112cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084112c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084112fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0084112f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841133u, 5u, 0xffbc1526e8ull, 0x0ull);
    {   /* 00841133 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x841138u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00841138u);
    s3_instruction(c, 0x00841138u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841138 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084113bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084113b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084113cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0084113c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x841142u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00841142u);
    s3_instruction(c, 0x00841142u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841142 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841145u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00841145 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084114au, 1u, 0x50ull, 0x0ull);
    {   /* 0084114a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084114bu, 5u, 0xffbc1a3ce8ull, 0x0ull);
    {   /* 0084114b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x841150u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00841150u);
    s3_instruction(c, 0x00841150u, 1u, 0x59ull, 0x0ull);
    {   /* 00841150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00841151u, 1u, 0x59ull, 0x0ull);
    {   /* 00841151 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00841152u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841152 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841154u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0084115c); return; }  /* 00841154 JGE 0x84115c */
    s3_instruction(c, 0x00841156u, 1u, 0x50ull, 0x0ull);
    {   /* 00841156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00841157); return;
}
static void body_00841157(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84115cu: goto L_0084115c;
    default: break;
    }
    s3_instruction(c, 0x00841157u, 5u, 0x21ec88e8ull, 0x0ull);
    {   /* 00841157 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84115cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084115cu);
L_0084115c: ;
    s3_instruction(c, 0x0084115cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084115c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084115fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084115f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841160u, 5u, 0xff66666668ull, 0x0ull);
    {   /* 00841160 PUSH 0xff666666 */
        uint32_t v_ = 0xff666666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841165u, 2u, 0xc6aull, 0x0ull);
    {   /* 00841165 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841167u, 1u, 0x51ull, 0x0ull);
    {   /* 00841167 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841168u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00841168 MOV EAX,ESP */
    s3_instruction(c, 0x0084116au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0084116a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0084116du, 1u, 0x53ull, 0x0ull);
    {   /* 0084116d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084116eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084116e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084116fu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0084116f MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00841173u, 5u, 0xfff5d68de8ull, 0x0ull);
    {   /* 00841173 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841178u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841178u);
    s3_instruction(c, 0x00841178u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841178 MOV ECX,EAX */
    s3_instruction(c, 0x0084117au, 5u, 0xffbc5113e8ull, 0x0ull);
    {   /* 0084117a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84117fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084117fu);
    s3_instruction(c, 0x0084117fu, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 0084117f LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x00841185u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00841185 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00841189u, 5u, 0xffbe731ae8ull, 0x0ull);
    {   /* 00841189 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84118eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084118eu);
    s3_instruction(c, 0x0084118eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084118e MOV ECX,EAX */
    s3_instruction(c, 0x00841190u, 5u, 0xffc22285e8ull, 0x0ull);
    {   /* 00841190 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x841195u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00841195u);
    s3_instruction(c, 0x00841195u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841195 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841198u, 1u, 0x50ull, 0x0ull);
    {   /* 00841198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841199u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841199 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0084119du, 5u, 0xffbc177be8ull, 0x0ull);
    {   /* 0084119d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8411a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008411a2u);
    s3_instruction(c, 0x008411a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008411a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008411a4u, 1u, 0x59ull, 0x0ull);
    {   /* 008411a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008411a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008411ad; }  /* 008411a5 JGE 0x8411ad */
    s3_instruction(c, 0x008411a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008411a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411a8u, 5u, 0x21ec37e8ull, 0x0ull);
    {   /* 008411a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008411adu);
L_008411ad: ;
    s3_instruction(c, 0x008411adu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008411ad LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008411b0u, 5u, 0x58368ull, 0x0ull);
    {   /* 008411b0 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008411b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411b6u, 5u, 0xfff5d64ae8ull, 0x0ull);
    {   /* 008411b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008411bbu);
    s3_instruction(c, 0x008411bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008411bb MOV ECX,EAX */
    s3_instruction(c, 0x008411bdu, 5u, 0xffbc50d0e8ull, 0x0ull);
    {   /* 008411bd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411c2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008411c2u);
    s3_instruction(c, 0x008411c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008411c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411c3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008411c3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008411c6u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 008411c6 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x008411cau, 5u, 0xffc214e4e8ull, 0x0ull);
    {   /* 008411ca CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411cfu);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x008411cfu);
    s3_instruction(c, 0x008411cfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008411cf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008411d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008411d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411d3u, 5u, 0xff66666668ull, 0x0ull);
    {   /* 008411d3 PUSH 0xff666666 */
        uint32_t v_ = 0xff666666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411d8u, 2u, 0xc6aull, 0x0ull);
    {   /* 008411d8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411dau, 1u, 0x51ull, 0x0ull);
    {   /* 008411da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411dbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008411db MOV EAX,ESP */
    s3_instruction(c, 0x008411ddu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008411dd MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008411e0u, 1u, 0x53ull, 0x0ull);
    {   /* 008411e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008411e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008411e2u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 008411e2 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x008411e6u, 5u, 0xfff5d61ae8ull, 0x0ull);
    {   /* 008411e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008411ebu);
    s3_instruction(c, 0x008411ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008411eb MOV ECX,EAX */
    s3_instruction(c, 0x008411edu, 5u, 0xffbc50a0e8ull, 0x0ull);
    {   /* 008411ed CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8411f2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008411f2u);
    s3_instruction(c, 0x008411f2u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 008411f2 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x008411f8u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 008411f8 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x008411fcu, 5u, 0xffbe72a7e8ull, 0x0ull);
    {   /* 008411fc CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x841201u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00841201u);
    s3_instruction(c, 0x00841201u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841201 MOV ECX,EAX */
    s3_instruction(c, 0x00841203u, 5u, 0xffc22212e8ull, 0x0ull);
    {   /* 00841203 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x841208u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00841208u);
    s3_instruction(c, 0x00841208u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841208 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084120bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084120b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084120cu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 0084120c MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00841210u, 5u, 0xffbc1708e8ull, 0x0ull);
    {   /* 00841210 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x841215u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00841215u);
    s3_instruction(c, 0x00841215u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841215 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00841217); return;
}
void fn_00841157(X86 *RECOMP_CTX c) { body_00841157(c, 0u); }
void fn_0084115c(X86 *RECOMP_CTX c) { body_00841157(c, 0x84115cu); }
void fn_00841217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841217u, 1u, 0x59ull, 0x0ull);
    {   /* 00841217 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00841218u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841220; }  /* 00841218 JGE 0x841220 */
    s3_instruction(c, 0x0084121au, 1u, 0x50ull, 0x0ull);
    {   /* 0084121a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084121bu, 5u, 0x21ebc4e8ull, 0x0ull);
    {   /* 0084121b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x841220u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00841220u);
L_00841220: ;
    s3_instruction(c, 0x00841220u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00841220 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841223u, 2u, 0xc985ull, 0x0ull);
    {   /* 00841223 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841225u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841225 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841229u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841230; }  /* 00841229 JE 0x841230 */
    s3_instruction(c, 0x0084122bu, 5u, 0xffbc1c75e8ull, 0x0ull);
    {   /* 0084122b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x841230u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00841230u);
L_00841230: ;
    s3_instruction(c, 0x00841230u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841230 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841233u, 1u, 0x50ull, 0x0ull);
    {   /* 00841233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841234u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00841234 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x84123au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084123au);
    s3_instruction(c, 0x0084123au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084123a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084123du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084123d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841242u, 1u, 0x50ull, 0x0ull);
    {   /* 00841242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841243u, 5u, 0xffbc1944e8ull, 0x0ull);
    {   /* 00841243 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x841248u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00841248u);
    s3_instruction(c, 0x00841248u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841248 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084124au, 1u, 0x59ull, 0x0ull);
    {   /* 0084124a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084124bu, 1u, 0x59ull, 0x0ull);
    {   /* 0084124b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084124cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841254; }  /* 0084124c JGE 0x841254 */
    s3_instruction(c, 0x0084124eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084124e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084124fu, 5u, 0x21eb90e8ull, 0x0ull);
    {   /* 0084124f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x841254u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00841254u);
L_00841254: ;
    s3_instruction(c, 0x00841254u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841254 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841257u, 1u, 0x50ull, 0x0ull);
    {   /* 00841257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841258u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 00841258 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084125du, 2u, 0xc6aull, 0x0ull);
    {   /* 0084125d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084125fu, 1u, 0x51ull, 0x0ull);
    {   /* 0084125f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841260u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00841260 MOV EAX,ESP */
    s3_instruction(c, 0x00841262u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00841262 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00841265u, 1u, 0x53ull, 0x0ull);
    {   /* 00841265 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841266u, 1u, 0x50ull, 0x0ull);
    {   /* 00841266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841267u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00841267 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0084126bu, 5u, 0xfff5d595e8ull, 0x0ull);
    {   /* 0084126b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841270u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841270u);
    s3_instruction(c, 0x00841270u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841270 MOV ECX,EAX */
    s3_instruction(c, 0x00841272u, 5u, 0xffbc501be8ull, 0x0ull);
    {   /* 00841272 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x841277u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00841277u);
    s3_instruction(c, 0x00841277u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 00841277 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0084127du, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0084127d MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00841281u, 5u, 0xffbe7222e8ull, 0x0ull);
    {   /* 00841281 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x841286u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00841286u);
    s3_instruction(c, 0x00841286u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841286 MOV ECX,EAX */
    s3_instruction(c, 0x00841288u, 5u, 0xffc2218de8ull, 0x0ull);
    {   /* 00841288 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x84128du);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0084128du);
    s3_instruction(c, 0x0084128du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084128d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841290u, 1u, 0x50ull, 0x0ull);
    {   /* 00841290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841291u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841291 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841295u, 5u, 0xffbc1683e8ull, 0x0ull);
    {   /* 00841295 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84129au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084129au);
    s3_instruction(c, 0x0084129au, 2u, 0xc085ull, 0x0ull);
    {   /* 0084129a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084129cu, 1u, 0x59ull, 0x0ull);
    {   /* 0084129c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084129du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008412a5; }  /* 0084129d JGE 0x8412a5 */
    s3_instruction(c, 0x0084129fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084129f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412a0u, 5u, 0x21eb3fe8ull, 0x0ull);
    {   /* 008412a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008412a5u);
L_008412a5: ;
    s3_instruction(c, 0x008412a5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008412a5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008412a8u, 5u, 0x58368ull, 0x0ull);
    {   /* 008412a8 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412adu, 1u, 0x50ull, 0x0ull);
    {   /* 008412ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412aeu, 5u, 0xfff5d552e8ull, 0x0ull);
    {   /* 008412ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008412b3u);
    s3_instruction(c, 0x008412b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008412b3 MOV ECX,EAX */
    s3_instruction(c, 0x008412b5u, 5u, 0xffbc4fd8e8ull, 0x0ull);
    {   /* 008412b5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412bau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008412bau);
    s3_instruction(c, 0x008412bau, 1u, 0x50ull, 0x0ull);
    {   /* 008412ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412bbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008412bb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008412beu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 008412be MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x008412c2u, 5u, 0xffc213ece8ull, 0x0ull);
    {   /* 008412c2 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412c7u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x008412c7u);
    s3_instruction(c, 0x008412c7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008412c7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008412cau, 1u, 0x50ull, 0x0ull);
    {   /* 008412ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412cbu, 5u, 0xff00000068ull, 0x0ull);
    {   /* 008412cb PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412d0u, 2u, 0xc6aull, 0x0ull);
    {   /* 008412d0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412d2u, 1u, 0x51ull, 0x0ull);
    {   /* 008412d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008412d3 MOV EAX,ESP */
    TAIL_FN(008412d5); return;
}
void fn_008412d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008412d5u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008412d5 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008412d8u, 1u, 0x53ull, 0x0ull);
    {   /* 008412d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008412d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008412dau, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 008412da MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x008412deu, 5u, 0xfff5d522e8ull, 0x0ull);
    {   /* 008412de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008412e3u);
    s3_instruction(c, 0x008412e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008412e3 MOV ECX,EAX */
    s3_instruction(c, 0x008412e5u, 5u, 0xffbc4fa8e8ull, 0x0ull);
    {   /* 008412e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008412eau);
    s3_instruction(c, 0x008412eau, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 008412ea LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008412f0u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 008412f0 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x008412f4u, 5u, 0xffbe71afe8ull, 0x0ull);
    {   /* 008412f4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8412f9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008412f9u);
    s3_instruction(c, 0x008412f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008412f9 MOV ECX,EAX */
    s3_instruction(c, 0x008412fbu, 5u, 0xffc2211ae8ull, 0x0ull);
    {   /* 008412fb CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x841300u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00841300u);
    s3_instruction(c, 0x00841300u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841300 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841303u, 1u, 0x50ull, 0x0ull);
    {   /* 00841303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841304u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00841304 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00841308u, 5u, 0xffbc1610e8ull, 0x0ull);
    {   /* 00841308 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84130du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084130du);
    s3_instruction(c, 0x0084130du, 2u, 0xc085ull, 0x0ull);
    {   /* 0084130d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084130fu, 1u, 0x59ull, 0x0ull);
    {   /* 0084130f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00841310u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841318; }  /* 00841310 JGE 0x841318 */
    s3_instruction(c, 0x00841312u, 1u, 0x50ull, 0x0ull);
    {   /* 00841312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841313u, 5u, 0x21eacce8ull, 0x0ull);
    {   /* 00841313 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x841318u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00841318u);
L_00841318: ;
    s3_instruction(c, 0x00841318u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00841318 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084131bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0084131b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084131du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0084131d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841321u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841328; }  /* 00841321 JE 0x841328 */
    s3_instruction(c, 0x00841323u, 5u, 0xffbc1b7de8ull, 0x0ull);
    {   /* 00841323 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x841328u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00841328u);
L_00841328: ;
    s3_instruction(c, 0x00841328u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00841328 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084132bu, 1u, 0x57ull, 0x0ull);
    {   /* 0084132b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084132cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084132c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084132du, 5u, 0xfff5d4d3e8ull, 0x0ull);
    {   /* 0084132d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841332u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841332u);
    s3_instruction(c, 0x00841332u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841332 MOV ECX,EAX */
    s3_instruction(c, 0x00841334u, 5u, 0xffbc4f3de8ull, 0x0ull);
    {   /* 00841334 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x841339u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00841339u);
    s3_instruction(c, 0x00841339u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00841339 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084133bu, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0084133b LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x00841341u, 2u, 0x6aull, 0x0ull);
    {   /* 00841341 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841343u, 1u, 0x51ull, 0x0ull);
    {   /* 00841343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841344u, 1u, 0x50ull, 0x0ull);
    {   /* 00841344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841345u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00841345 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00841349u, 5u, 0xffc22322e8ull, 0x0ull);
    {   /* 00841349 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x84134eu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0084134eu);
    s3_instruction(c, 0x0084134eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084134e ADD ESP,0xc */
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
    s3_instruction(c, 0x00841351u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00841351 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841354u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841354 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841358u, 5u, 0xffbc1301e8ull, 0x0ull);
    {   /* 00841358 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84135du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084135du);
    s3_instruction(c, 0x0084135du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084135d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841360u, 1u, 0x57ull, 0x0ull);
    {   /* 00841360 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841361u, 1u, 0x50ull, 0x0ull);
    {   /* 00841361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841362u, 5u, 0xfff5d49ee8ull, 0x0ull);
    {   /* 00841362 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841367u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841367u);
    s3_instruction(c, 0x00841367u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841367 MOV ECX,EAX */
    s3_instruction(c, 0x00841369u, 5u, 0xffbc4f08e8ull, 0x0ull);
    {   /* 00841369 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84136eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084136eu);
    s3_instruction(c, 0x0084136eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084136e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00841370u, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 00841370 LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00841376u, 2u, 0x6aull, 0x0ull);
    {   /* 00841376 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841378u, 1u, 0x51ull, 0x0ull);
    {   /* 00841378 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841379u, 1u, 0x50ull, 0x0ull);
    {   /* 00841379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084137au, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 0084137a MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x0084137eu, 5u, 0xffc222ede8ull, 0x0ull);
    {   /* 0084137e CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x841383u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x00841383u);
    s3_instruction(c, 0x00841383u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00841383 ADD ESP,0xc */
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
    s3_instruction(c, 0x00841386u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00841386 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00841389u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00841389 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0084138du, 5u, 0xffbc12cce8ull, 0x0ull);
    {   /* 0084138d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x841392u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00841392u);
    s3_instruction(c, 0x00841392u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00841392 LEA EAX,dword ptr [EBP + 0x8] */
    TAIL_FN(00841395); return;
}
void fn_00841395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841395u, 1u, 0x57ull, 0x0ull);
    {   /* 00841395 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841396u, 1u, 0x50ull, 0x0ull);
    {   /* 00841396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841397u, 5u, 0xfff5d469e8ull, 0x0ull);
    {   /* 00841397 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84139cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084139cu);
    s3_instruction(c, 0x0084139cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084139c MOV ECX,EAX */
    s3_instruction(c, 0x0084139eu, 5u, 0xffbc4ed3e8ull, 0x0ull);
    {   /* 0084139e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8413a3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008413a3u);
    s3_instruction(c, 0x008413a3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008413a3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008413a5u, 2u, 0x6aull, 0x0ull);
    {   /* 008413a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413a7u, 6u, 0x614be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x614u);  /* 008413a7 LEA EDI,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x008413adu, 1u, 0x57ull, 0x0ull);
    {   /* 008413ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008413ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413afu, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 008413af MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x008413b3u, 5u, 0xffc222b8e8ull, 0x0ull);
    {   /* 008413b3 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x8413b8u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x008413b8u);
    s3_instruction(c, 0x008413b8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008413b8 ADD ESP,0xc */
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
    s3_instruction(c, 0x008413bbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008413bb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008413beu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008413be MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008413c2u, 5u, 0xffbc1297e8ull, 0x0ull);
    {   /* 008413c2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8413c7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008413c7u);
    s3_instruction(c, 0x008413c7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008413c7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008413cau, 5u, 0x58368ull, 0x0ull);
    {   /* 008413ca PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008413cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413d0u, 5u, 0xfff5d430e8ull, 0x0ull);
    {   /* 008413d0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8413d5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008413d5u);
    s3_instruction(c, 0x008413d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008413d5 MOV ECX,EAX */
    s3_instruction(c, 0x008413d7u, 5u, 0xffbc4eb6e8ull, 0x0ull);
    {   /* 008413d7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8413dcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008413dcu);
    s3_instruction(c, 0x008413dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008413dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413ddu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008413dd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008413e0u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008413e0 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008413e4u, 5u, 0xffc212cae8ull, 0x0ull);
    {   /* 008413e4 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8413e9u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x008413e9u);
    s3_instruction(c, 0x008413e9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008413e9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008413ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008413ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413edu, 5u, 0xff33333368ull, 0x0ull);
    {   /* 008413ed PUSH 0xff333333 */
        uint32_t v_ = 0xff333333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413f2u, 2u, 0xc6aull, 0x0ull);
    {   /* 008413f2 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008413f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413f5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008413f5 MOV EAX,ESP */
    s3_instruction(c, 0x008413f7u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008413f7 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008413fau, 1u, 0x53ull, 0x0ull);
    {   /* 008413fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008413fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008413fcu, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 008413fc MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00841400u, 5u, 0xfff5d400e8ull, 0x0ull);
    {   /* 00841400 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841405u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841405u);
    s3_instruction(c, 0x00841405u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841405 MOV ECX,EAX */
    s3_instruction(c, 0x00841407u, 5u, 0xffbc4e86e8ull, 0x0ull);
    {   /* 00841407 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84140cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084140cu);
    s3_instruction(c, 0x0084140cu, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 0084140c MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00841410u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 00841410 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x00841416u, 5u, 0xffbe708de8ull, 0x0ull);
    {   /* 00841416 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84141bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084141bu);
    s3_instruction(c, 0x0084141bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084141b MOV ECX,EAX */
    s3_instruction(c, 0x0084141du, 5u, 0xffc21ff8e8ull, 0x0ull);
    {   /* 0084141d CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x841422u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00841422u);
    s3_instruction(c, 0x00841422u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00841422 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841425u, 1u, 0x50ull, 0x0ull);
    {   /* 00841425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841426u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00841426 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x0084142au, 5u, 0xffbc14eee8ull, 0x0ull);
    {   /* 0084142a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84142fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084142fu);
    s3_instruction(c, 0x0084142fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084142f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841431u, 1u, 0x59ull, 0x0ull);
    {   /* 00841431 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00841432u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084143a; }  /* 00841432 JGE 0x84143a */
    s3_instruction(c, 0x00841434u, 1u, 0x50ull, 0x0ull);
    {   /* 00841434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841435u, 5u, 0x21e9aae8ull, 0x0ull);
    {   /* 00841435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84143au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084143au);
L_0084143a: ;
    s3_instruction(c, 0x0084143au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0084143a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084143du, 2u, 0xc985ull, 0x0ull);
    {   /* 0084143d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084143fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0084143f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841443u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084144a; }  /* 00841443 JE 0x84144a */
    s3_instruction(c, 0x00841445u, 5u, 0xffbc1a5be8ull, 0x0ull);
    {   /* 00841445 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84144au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0084144au);
L_0084144a: ;
    s3_instruction(c, 0x0084144au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084144a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084144du, 5u, 0x58368ull, 0x0ull);
    {   /* 0084144d PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841452u, 1u, 0x50ull, 0x0ull);
    {   /* 00841452 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00841453); return;
}
void fn_00841453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841453u, 5u, 0xfff5d3ade8ull, 0x0ull);
    {   /* 00841453 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841458u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841458u);
    s3_instruction(c, 0x00841458u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841458 MOV ECX,EAX */
    s3_instruction(c, 0x0084145au, 5u, 0xffbc4e33e8ull, 0x0ull);
    {   /* 0084145a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84145fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084145fu);
    s3_instruction(c, 0x0084145fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084145f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841460u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00841460 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841463u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00841463 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00841467u, 5u, 0xffc21247e8ull, 0x0ull);
    {   /* 00841467 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84146cu);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0084146cu);
    s3_instruction(c, 0x0084146cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084146c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084146fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084146f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841470u, 5u, 0xff346e8068ull, 0x0ull);
    {   /* 00841470 PUSH 0xff346e80 */
        uint32_t v_ = 0xff346e80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841475u, 2u, 0xc6aull, 0x0ull);
    {   /* 00841475 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841477u, 1u, 0x51ull, 0x0ull);
    {   /* 00841477 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841478u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00841478 MOV EAX,ESP */
    s3_instruction(c, 0x0084147au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0084147a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0084147du, 1u, 0x53ull, 0x0ull);
    {   /* 0084147d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084147eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084147e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084147fu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 0084147f MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00841483u, 5u, 0xfff5d37de8ull, 0x0ull);
    {   /* 00841483 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841488u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841488u);
    s3_instruction(c, 0x00841488u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841488 MOV ECX,EAX */
    s3_instruction(c, 0x0084148au, 5u, 0xffbc4e03e8ull, 0x0ull);
    {   /* 0084148a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84148fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084148fu);
    s3_instruction(c, 0x0084148fu, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 0084148f LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00841495u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00841495 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00841499u, 5u, 0xffbe700ae8ull, 0x0ull);
    {   /* 00841499 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84149eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084149eu);
    s3_instruction(c, 0x0084149eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084149e MOV ECX,EAX */
    s3_instruction(c, 0x008414a0u, 5u, 0xffc21f75e8ull, 0x0ull);
    {   /* 008414a0 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x8414a5u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x008414a5u);
    s3_instruction(c, 0x008414a5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008414a5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008414a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008414a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414a9u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 008414a9 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x008414adu, 5u, 0xffbc146be8ull, 0x0ull);
    {   /* 008414ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8414b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008414b2u);
    s3_instruction(c, 0x008414b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008414b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008414b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008414b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008414b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008414bd; }  /* 008414b5 JGE 0x8414bd */
    s3_instruction(c, 0x008414b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008414b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414b8u, 5u, 0x21e927e8ull, 0x0ull);
    {   /* 008414b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8414bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008414bdu);
L_008414bd: ;
    s3_instruction(c, 0x008414bdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008414bd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008414c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 008414c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008414c2u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008414c2 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008414c6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008414cd; }  /* 008414c6 JE 0x8414cd */
    s3_instruction(c, 0x008414c8u, 5u, 0xffbc19d8e8ull, 0x0ull);
    {   /* 008414c8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8414cdu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008414cdu);
L_008414cd: ;
    s3_instruction(c, 0x008414cdu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008414cd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008414d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008414d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414d1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008414d1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8414d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008414d7u);
    s3_instruction(c, 0x008414d7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008414d7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008414dau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008414da PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008414df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414e0u, 5u, 0xffbc16a7e8ull, 0x0ull);
    {   /* 008414e0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8414e5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008414e5u);
    s3_instruction(c, 0x008414e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008414e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008414e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008414e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008414e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008414e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008414e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008414f1; }  /* 008414e9 JGE 0x8414f1 */
    s3_instruction(c, 0x008414ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008414eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414ecu, 5u, 0x21e8f3e8ull, 0x0ull);
    {   /* 008414ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8414f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008414f1u);
L_008414f1: ;
    s3_instruction(c, 0x008414f1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008414f1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008414f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008414f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414f5u, 5u, 0xff99999968ull, 0x0ull);
    {   /* 008414f5 PUSH 0xff999999 */
        uint32_t v_ = 0xff999999u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414fau, 2u, 0xb6aull, 0x0ull);
    {   /* 008414fa PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414fcu, 1u, 0x51ull, 0x0ull);
    {   /* 008414fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008414fdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008414fd MOV EAX,ESP */
    s3_instruction(c, 0x008414ffu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008414ff MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00841502u, 5u, 0x67e68ull, 0x0ull);
    {   /* 00841502 PUSH 0x67e */
        uint32_t v_ = 0x67eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841507u, 1u, 0x50ull, 0x0ull);
    {   /* 00841507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841508u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00841508 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x0084150cu, 5u, 0xfff5d2f4e8ull, 0x0ull);
    {   /* 0084150c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x841511u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00841511u);
    s3_instruction(c, 0x00841511u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841511 MOV ECX,EAX */
    TAIL_FN(00841513); return;
}
void fn_00841513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841513u, 5u, 0xffbc4d7ae8ull, 0x0ull);
    {   /* 00841513 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x841518u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00841518u);
    s3_instruction(c, 0x00841518u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00841518 MOV ECX,EDI */
    s3_instruction(c, 0x0084151au, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 0084151a MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x0084151eu, 5u, 0xffbe6f85e8ull, 0x0ull);
    {   /* 0084151e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x841523u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00841523u);
    s3_instruction(c, 0x00841523u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841523 MOV ECX,EAX */
    s3_instruction(c, 0x00841525u, 5u, 0xffc21ef0e8ull, 0x0ull);
    {   /* 00841525 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x84152au);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0084152au);
    s3_instruction(c, 0x0084152au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084152a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084152du, 1u, 0x50ull, 0x0ull);
    {   /* 0084152d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084152eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0084152e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00841532u, 5u, 0xffbc13e6e8ull, 0x0ull);
    {   /* 00841532 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x841537u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00841537u);
    s3_instruction(c, 0x00841537u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841537 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841539u, 1u, 0x59ull, 0x0ull);
    {   /* 00841539 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084153au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841542; }  /* 0084153a JGE 0x841542 */
    s3_instruction(c, 0x0084153cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084153c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084153du, 5u, 0x21e8a2e8ull, 0x0ull);
    {   /* 0084153d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x841542u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00841542u);
L_00841542: ;
    s3_instruction(c, 0x00841542u, 2u, 0x746aull, 0x0ull);
    {   /* 00841542 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841544u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00841544 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00841549u, 5u, 0xffbc1b17e8ull, 0x0ull);
    {   /* 00841549 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84154eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084154eu);
    s3_instruction(c, 0x0084154eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0084154e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00841551u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841551 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841553u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00841553 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00841557u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841562; }  /* 00841557 JE 0x841562 */
    s3_instruction(c, 0x00841559u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00841559 MOV ECX,EAX */
    s3_instruction(c, 0x0084155bu, 5u, 0xffc95773e8ull, 0x0ull);
    {   /* 0084155b CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x841560u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00841560u);
    s3_instruction(c, 0x00841560u, 2u, 0x2ebull, 0x0ull);
    goto L_00841564;  /* 00841560 JMP 0x841564 */
L_00841562: ;
    s3_instruction(c, 0x00841562u, 2u, 0xc033ull, 0x0ull);
    {   /* 00841562 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00841564: ;
    s3_instruction(c, 0x00841564u, 1u, 0x50ull, 0x0ull);
    {   /* 00841564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841565u, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 00841565 LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0084156bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0084156b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0084156fu, 5u, 0xffbe7023e8ull, 0x0ull);
    {   /* 0084156f CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x841574u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00841574u);
    s3_instruction(c, 0x00841574u, 6u, 0x5bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5bcu));  /* 00841574 MOV ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0084157au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084157a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084157cu, 2u, 0x6aull, 0x0ull);
    {   /* 0084157c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084157eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0084157e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841580u, 2u, 0x306aull, 0x0ull);
    {   /* 00841580 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841582u, 5u, 0xef68ull, 0x0ull);
    {   /* 00841582 PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841587u, 2u, 0x36aull, 0x0ull);
    {   /* 00841587 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841589u, 2u, 0x16aull, 0x0ull);
    {   /* 00841589 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084158bu, 5u, 0x7d168ull, 0x0ull);
    {   /* 0084158b PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841590u, 1u, 0x56ull, 0x0ull);
    {   /* 00841590 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841591u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00841591 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x841594u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00841594u);
    s3_instruction(c, 0x00841594u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 00841594 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0084159au, 7u, 0xeb3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xebu));  /* 0084159a MOV dword ptr [EAX + 0x34],0xeb */
    s3_instruction(c, 0x008415a1u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 008415a1 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008415a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008415a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008415a9u, 2u, 0xe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008415b9; }  /* 008415a9 JL 0x8415b9 */
    s3_instruction(c, 0x008415abu, 3u, 0x4f883ull, 0x0ull);
    {   /* 008415ab CMP EAX,0x4 */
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
    s3_instruction(c, 0x008415aeu, 2u, 0x97full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008415b9; }  /* 008415ae JG 0x8415b9 */
    s3_instruction(c, 0x008415b0u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 008415b0 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x008415b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008415b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008415b7u, 2u, 0x8ebull, 0x0ull);
    goto L_008415c1;  /* 008415b7 JMP 0x8415c1 */
L_008415b9: ;
    s3_instruction(c, 0x008415b9u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 008415b9 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x008415bfu, 2u, 0x646aull, 0x0ull);
    {   /* 008415bf PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008415c1: ;
    s3_instruction(c, 0x008415c1u, 5u, 0xffc9cedbe8ull, 0x0ull);
    {   /* 008415c1 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8415c6u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x008415c6u);
    s3_instruction(c, 0x008415c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008415c6 MOV ECX,ESI */
    s3_instruction(c, 0x008415c8u, 5u, 0xe15e8ull, 0x0ull);
    {   /* 008415c8 CALL 0x8423e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8415cdu);
        recomp_call(c, 0x8423e2u);
    }
    s3_verify_return(c, 0x008415cdu);
    s3_instruction(c, 0x008415cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008415cd MOV ECX,ESI */
    TAIL_FN(008415cf); return;
}
void fn_008415cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008415cfu, 5u, 0x24bfe8ull, 0x0ull);
    {   /* 008415cf CALL 0x843a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8415d4u);
        recomp_call(c, 0x843a93u);
    }
    s3_verify_return(c, 0x008415d4u);
    s3_instruction(c, 0x008415d4u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008415d4 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008415d9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008415d9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008415dbu, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 008415db LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x008415e1u, 5u, 0xfffc075be8ull, 0x0ull);
    {   /* 008415e1 CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x8415e6u);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x008415e6u);
    s3_instruction(c, 0x008415e6u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008415e6 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x008415e8u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 008415e8 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008415ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 008415eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008415edu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008415ed MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008415f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008415f9; }  /* 008415f1 JE 0x8415f9 */
    s3_instruction(c, 0x008415f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008415f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008415f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008415f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008415f6u, 3u, 0x851ffull, 0x0ull);
    {   /* 008415f6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8415f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008415f9u);
L_008415f9: ;
    s3_instruction(c, 0x008415f9u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 008415f9 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008415fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008415fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841600u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841602u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084160a; }  /* 00841602 JE 0x84160a */
    s3_instruction(c, 0x00841604u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00841604 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00841606u, 1u, 0x50ull, 0x0ull);
    {   /* 00841606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841607u, 3u, 0x851ffull, 0x0ull);
    {   /* 00841607 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84160au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084160au);
L_0084160a: ;
    s3_instruction(c, 0x0084160au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084160a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084160du, 6u, 0xffffff48a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff48u);  /* 0084160d LEA ESP,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00841613u, 1u, 0x5full, 0x0ull);
    {   /* 00841613 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00841614u, 1u, 0x5eull, 0x0ull);
    {   /* 00841614 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00841615u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00841615 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084161cu, 1u, 0x5bull, 0x0ull);
    {   /* 0084161c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084161du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084161d LEAVE */
    s3_instruction(c, 0x0084161eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084161e RET 0x4 */
}
void fn_00841621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841621u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00841621 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00841625u, 5u, 0x7d02dull, 0x0ull);
    {   /* 00841625 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0084162au, 1u, 0x56ull, 0x0ull);
    {   /* 0084162a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084162bu, 1u, 0x57ull, 0x0ull);
    {   /* 0084162b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084162cu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 0084162c MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00841630u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00841630 MOV ESI,ECX */
    s3_instruction(c, 0x00841632u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841663; }  /* 00841632 JE 0x841663 */
    s3_instruction(c, 0x00841634u, 1u, 0x48ull, 0x0ull);
    {   /* 00841634 DEC EAX */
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
    s3_instruction(c, 0x00841635u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084164e; }  /* 00841635 JNE 0x84164e */
    s3_instruction(c, 0x00841637u, 6u, 0x12cff81ull, 0x0ull);
    {   /* 00841637 CMP EDI,0x12c */
        uint32_t a_ = c->r[7], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084163du, 2u, 0xf72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084164e; }  /* 0084163d JB 0x84164e */
    s3_instruction(c, 0x0084163fu, 6u, 0x130ff81ull, 0x0ull);
    {   /* 0084163f CMP EDI,0x130 */
        uint32_t a_ = c->r[7], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841645u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0084164e; }  /* 00841645 JA 0x84164e */
    s3_instruction(c, 0x00841647u, 2u, 0x6aull, 0x0ull);
    {   /* 00841647 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841649u, 5u, 0x19ee7be8ull, 0x0ull);
    {   /* 00841649 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84164eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0084164eu);
L_0084164e: ;
    s3_instruction(c, 0x0084164eu, 3u, 0x64ff83ull, 0x0ull);
    {   /* 0084164e CMP EDI,0x64 */
        uint32_t a_ = c->r[7], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841651u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084165e; }  /* 00841651 JNE 0x84165e */
    s3_instruction(c, 0x00841653u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00841653 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841657u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00841657 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00841659u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00841659 MOV ECX,ESI */
    s3_instruction(c, 0x0084165bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084165b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84165eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084165eu);
L_0084165e: ;
    s3_instruction(c, 0x0084165eu, 1u, 0x5full, 0x0ull);
    {   /* 0084165e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084165fu, 1u, 0x5eull, 0x0ull);
    {   /* 0084165f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00841660u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00841660 RET 0xc */
L_00841663: ;
    s3_instruction(c, 0x00841663u, 6u, 0x1f4ff81ull, 0x0ull);
    {   /* 00841663 CMP EDI,0x1f4 */
        uint32_t a_ = c->r[7], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841669u, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084164e; }  /* 00841669 JNE 0x84164e */
    s3_instruction(c, 0x0084166bu, 4u, 0x142474ffull, 0x0ull);
    {   /* 0084166b PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084166fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084166f MOV ECX,ESI */
    s3_instruction(c, 0x00841671u, 5u, 0x46be8ull, 0x0ull);
    {   /* 00841671 CALL 0x841ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x841676u);
        CALL_FN(00841ae1);
    }
    s3_verify_return(c, 0x00841676u);
    s3_instruction(c, 0x00841676u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084165e;  /* 00841676 JMP 0x84165e */
}
void fn_00841ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841ae1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00841ae1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00841ae5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841ae5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841ae7u, 1u, 0x56ull, 0x0ull);
    {   /* 00841ae7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841ae8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00841ae8 MOV ESI,ECX */
    s3_instruction(c, 0x00841aeau, 6u, 0x5c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c4u));  /* 00841aea MOV ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x00841af0u, 6u, 0x5c08689ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[0]));  /* 00841af0 MOV dword ptr [ESI + 0x5c0],EAX */
    s3_instruction(c, 0x00841af6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841afb; }  /* 00841af6 JE 0x841afb */
    s3_instruction(c, 0x00841af8u, 1u, 0x48ull, 0x0ull);
    {   /* 00841af8 DEC EAX */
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
    s3_instruction(c, 0x00841af9u, 2u, 0x3ebull, 0x0ull);
    goto L_00841afe;  /* 00841af9 JMP 0x841afe */
L_00841afb: ;
    s3_instruction(c, 0x00841afbu, 2u, 0x646aull, 0x0ull);
    {   /* 00841afb PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841afdu, 1u, 0x58ull, 0x0ull);
    {   /* 00841afd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00841afe: ;
    s3_instruction(c, 0x00841afeu, 2u, 0xc83bull, 0x0ull);
    {   /* 00841afe CMP ECX,EAX */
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
    s3_instruction(c, 0x00841b00u, 6u, 0x5c48689ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[0]));  /* 00841b00 MOV dword ptr [ESI + 0x5c4],EAX */
    s3_instruction(c, 0x00841b06u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841b0f; }  /* 00841b06 JE 0x841b0f */
    s3_instruction(c, 0x00841b08u, 7u, 0xff000005c88e83ull, 0x0ull);
    {   /* 00841b08 OR dword ptr [ESI + 0x5c8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00841b0f: ;
    s3_instruction(c, 0x00841b0fu, 2u, 0x16aull, 0x0ull);
    {   /* 00841b0f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841b11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00841b11 MOV ECX,ESI */
    s3_instruction(c, 0x00841b13u, 5u, 0x1dc7e8ull, 0x0ull);
    {   /* 00841b13 CALL 0x8438df */
        c->r[4] -= 4; wr32(c->r[4], 0x841b18u);
        recomp_call(c, 0x8438dfu);
    }
    s3_verify_return(c, 0x00841b18u);
    s3_instruction(c, 0x00841b18u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 00841b18 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x00841b1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00841b1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841b20u, 2u, 0xc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00841b2e; }  /* 00841b20 JL 0x841b2e */
    s3_instruction(c, 0x00841b22u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00841b22 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00841b25u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00841b2e; }  /* 00841b25 JG 0x841b2e */
    s3_instruction(c, 0x00841b27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00841b27 MOV ECX,ESI */
    s3_instruction(c, 0x00841b29u, 5u, 0x1adae8ull, 0x0ull);
    {   /* 00841b29 CALL 0x843608 */
        c->r[4] -= 4; wr32(c->r[4], 0x841b2eu);
        CALL_FN(00843608);
    }
    s3_verify_return(c, 0x00841b2eu);
L_00841b2e: ;
    s3_instruction(c, 0x00841b2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00841b2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00841b2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00841b2f RET 0x4 */
}
void fn_00843608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00843608u, 5u, 0xac5390b8ull, 0x0ull);
    c->r[0] = 0xac5390u;  /* 00843608 MOV EAX,0xac5390 */
    s3_instruction(c, 0x0084360du, 5u, 0x21d586e8ull, 0x0ull);
    {   /* 0084360d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x843612u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00843612u);
    s3_instruction(c, 0x00843612u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00843612 SUB ESP,0xc */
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
    s3_instruction(c, 0x00843615u, 1u, 0x53ull, 0x0ull);
    {   /* 00843615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843616u, 1u, 0x56ull, 0x0ull);
    {   /* 00843616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843617u, 1u, 0x57ull, 0x0ull);
    {   /* 00843617 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843618u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00843618 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084361au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084361a MOV ESI,ECX */
    s3_instruction(c, 0x0084361cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0084361c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084361e: ;
    s3_instruction(c, 0x0084361eu, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0084361e MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x00843624u, 7u, 0x618868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x618u));  /* 00843624 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x0084362bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084362b CMP ECX,EBX */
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
    s3_instruction(c, 0x0084362du, 7u, 0x61886848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x618u);  /* 0084362d LEA EAX,dword ptr [ESI + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x00843634u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008436b4; }  /* 00843634 JE 0x8436b4 */
    s3_instruction(c, 0x00843636u, 3u, 0xfc793bull, 0x0ull);
    {   /* 00843636 CMP EDI,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x00843639u, 2u, 0x7973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008436b4; }  /* 00843639 JAE 0x8436b4 */
    s3_instruction(c, 0x0084363bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0084363b MOV EAX,ECX */
    s3_instruction(c, 0x0084363du, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 0084363d LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00843640u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00843640 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00843643u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00843643 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00843646u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00843646 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00843649u, 5u, 0x2071e8ull, 0x0ull);
    {   /* 00843649 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x84364eu);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x0084364eu);
    s3_instruction(c, 0x0084364eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0084364e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00843651u, 1u, 0x51ull, 0x0ull);
    {   /* 00843651 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843652u, 1u, 0x51ull, 0x0ull);
    {   /* 00843652 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843653u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00843653 MOV ECX,ESP */
    s3_instruction(c, 0x00843655u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00843655 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00843658u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00843658 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0084365bu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0084365b MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0084365eu, 5u, 0x205ce8ull, 0x0ull);
    {   /* 0084365e CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x843663u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00843663u);
    s3_instruction(c, 0x00843663u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843663 MOV ECX,ESI */
    s3_instruction(c, 0x00843665u, 5u, 0x23ce8ull, 0x0ull);
    {   /* 00843665 CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84366au);
        recomp_call(c, 0x8438a6u);
    }
    s3_verify_return(c, 0x0084366au);
    s3_instruction(c, 0x0084366au, 2u, 0xc33bull, 0x0ull);
    {   /* 0084366a CMP EAX,EBX */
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
    s3_instruction(c, 0x0084366cu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843686; }  /* 0084366c JE 0x843686 */
    s3_instruction(c, 0x0084366eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084366e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843672u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00843672 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00843675u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843683; }  /* 00843675 JE 0x843683 */
    s3_instruction(c, 0x00843677u, 1u, 0x53ull, 0x0ull);
    {   /* 00843677 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843678u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00843678 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084367bu, 5u, 0x20eee8ull, 0x0ull);
    {   /* 0084367b CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x843680u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00843680u);
    s3_instruction(c, 0x00843680u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00843680 MOV dword ptr [EBP + -0x14],EBX */
L_00843683: ;
    s3_instruction(c, 0x00843683u, 1u, 0x47ull, 0x0ull);
    {   /* 00843683 INC EDI */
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
    s3_instruction(c, 0x00843684u, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084361e;  /* 00843684 JMP 0x84361e */
L_00843686: ;
    s3_instruction(c, 0x00843686u, 2u, 0xc033ull, 0x0ull);
    {   /* 00843686 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843688u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00843688 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084368bu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0084368b MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0084368eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084368e MOV ECX,ESI */
    s3_instruction(c, 0x00843690u, 1u, 0x50ull, 0x0ull);
    {   /* 00843690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843691u, 6u, 0x5c4b6ffull, 0x0ull);
    {   /* 00843691 PUSH dword ptr [ESI + 0x5c4] */
        uint32_t v_ = rd32((c->r[6] + 0x5c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843697u, 5u, 0x29e8ull, 0x0ull);
    {   /* 00843697 CALL 0x8436c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84369cu);
        recomp_call(c, 0x8436c5u);
    }
    s3_verify_return(c, 0x0084369cu);
    s3_instruction(c, 0x0084369cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084369c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008436a0u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 008436a0 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008436a3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008436a3 MOV ESI,EAX */
    s3_instruction(c, 0x008436a5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008436b0; }  /* 008436a5 JE 0x8436b0 */
    s3_instruction(c, 0x008436a7u, 1u, 0x53ull, 0x0ull);
    {   /* 008436a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008436a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008436a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008436abu, 5u, 0x20bee8ull, 0x0ull);
    {   /* 008436ab CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8436b0u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008436b0u);
L_008436b0: ;
    s3_instruction(c, 0x008436b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008436b0 MOV EAX,ESI */
    s3_instruction(c, 0x008436b2u, 2u, 0x2ebull, 0x0ull);
    goto L_008436b6;  /* 008436b2 JMP 0x8436b6 */
L_008436b4: ;
    s3_instruction(c, 0x008436b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008436b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008436b6: ;
    s3_instruction(c, 0x008436b6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008436b6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008436b9u, 1u, 0x5full, 0x0ull);
    {   /* 008436b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008436bau, 1u, 0x5eull, 0x0ull);
    {   /* 008436ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008436bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008436bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008436c2u, 1u, 0x5bull, 0x0ull);
    {   /* 008436c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008436c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008436c3 LEAVE */
    s3_instruction(c, 0x008436c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008436c4 RET */
}
static void body_00843bf6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x844858u: goto L_00844858;
    default: break;
    }
    s3_instruction(c, 0x00843bf6u, 5u, 0xac5642b8ull, 0x0ull);
    c->r[0] = 0xac5642u;  /* 00843bf6 MOV EAX,0xac5642 */
    s3_instruction(c, 0x00843bfbu, 5u, 0x21cf98e8ull, 0x0ull);
    {   /* 00843bfb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x843c00u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00843c00u);
    s3_instruction(c, 0x00843c00u, 6u, 0x1fcec81ull, 0x0ull);
    {   /* 00843c00 SUB ESP,0x1fc */
        uint32_t a_ = c->r[4], b_ = 0x1fcu;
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
    s3_instruction(c, 0x00843c06u, 1u, 0x53ull, 0x0ull);
    {   /* 00843c06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c07u, 1u, 0x56ull, 0x0ull);
    {   /* 00843c07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c08u, 1u, 0x57ull, 0x0ull);
    {   /* 00843c08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c09u, 3u, 0x875ffull, 0x0ull);
    {   /* 00843c09 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c0cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00843c0c MOV EBX,ECX */
    s3_instruction(c, 0x00843c0eu, 5u, 0x19c8efe8ull, 0x0ull);
    {   /* 00843c0e CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x843c13u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00843c13u);
    s3_instruction(c, 0x00843c13u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00843c13 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00843c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c17u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00843c17 MOV ECX,EBX */
    s3_instruction(c, 0x00843c19u, 5u, 0xffbe202ee8ull, 0x0ull);
    {   /* 00843c19 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x843c1eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00843c1eu);
    s3_instruction(c, 0x00843c1eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00843c1e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843c20u, 6u, 0x6008b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x600u);  /* 00843c20 LEA ECX,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00843c26u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00843c26 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00843c29u, 5u, 0xffbf080ee8ull, 0x0ull);
    {   /* 00843c29 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x843c2eu);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x00843c2eu);
    s3_instruction(c, 0x00843c2eu, 6u, 0x5bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5bcu));  /* 00843c2e MOV EAX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x00843c34u, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 00843c34 MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00843c37u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00843c37 MOV EDX,ECX */
    s3_instruction(c, 0x00843c39u, 6u, 0x5d89339ull, 0x0ull);
    {   /* 00843c39 CMP dword ptr [EBX + 0x5d8],EDX */
        uint32_t ad_ = (c->r[3] + 0x5d8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843c3fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00843c3f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00843c42u, 6u, 0x5d88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5d8u);  /* 00843c42 LEA ECX,dword ptr [EBX + 0x5d8] */
    s3_instruction(c, 0x00843c48u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843c64; }  /* 00843c48 JE 0x843c64 */
    s3_instruction(c, 0x00843c4au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00843c4a MOV EAX,EDX */
    s3_instruction(c, 0x00843c4cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00843c4c MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00843c4eu, 2u, 0xf633ull, 0x0ull);
    {   /* 00843c4e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00843c50: ;
    s3_instruction(c, 0x00843c50u, 1u, 0x56ull, 0x0ull);
    {   /* 00843c50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c51u, 6u, 0x5c4b3ffull, 0x0ull);
    {   /* 00843c51 PUSH dword ptr [EBX + 0x5c4] */
        uint32_t v_ = rd32((c->r[3] + 0x5c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c57u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00843c57 MOV ECX,EBX */
    s3_instruction(c, 0x00843c59u, 5u, 0x1898e8ull, 0x0ull);
    {   /* 00843c59 CALL 0x8454f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x843c5eu);
        recomp_call(c, 0x8454f6u);
    }
    s3_verify_return(c, 0x00843c5eu);
    s3_instruction(c, 0x00843c5eu, 1u, 0x46ull, 0x0ull);
    {   /* 00843c5e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843c5fu, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00843c5f CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843c62u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00843c50; }  /* 00843c62 JL 0x843c50 */
L_00843c64: ;
    s3_instruction(c, 0x00843c64u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00843c64 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00843c67u, 2u, 0x16aull, 0x0ull);
    {   /* 00843c67 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c69u, 1u, 0x50ull, 0x0ull);
    {   /* 00843c69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c6au, 5u, 0x146a98e8ull, 0x0ull);
    {   /* 00843c6a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x843c6fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00843c6fu);
    s3_instruction(c, 0x00843c6fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00843c6f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00843c72u, 2u, 0x246aull, 0x0ull);
    {   /* 00843c72 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00843c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843c75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00843c75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00843c79u, 5u, 0x146a89e8ull, 0x0ull);
    {   /* 00843c79 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x843c7eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00843c7eu);
    s3_instruction(c, 0x00843c7eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00843c7e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00843c81u, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 00843c81 MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00843c87u, 2u, 0xc73bull, 0x0ull);
    {   /* 00843c87 CMP EAX,EDI */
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
    s3_instruction(c, 0x00843c89u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00843c89 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00843c8du, 6u, 0x10d68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00844d69; }  /* 00843c8d JL 0x844d69 */
    s3_instruction(c, 0x00843c93u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00843c93 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00843c96u, 6u, 0x6ed8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00844389; }  /* 00843c96 JLE 0x844389 */
    s3_instruction(c, 0x00843c9cu, 3u, 0x64f883ull, 0x0ull);
    {   /* 00843c9c CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843c9fu, 6u, 0x10c4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00844d69; }  /* 00843c9f JNE 0x844d69 */
    s3_instruction(c, 0x00843ca5u, 6u, 0x628838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x628u));  /* 00843ca5 MOV EAX,dword ptr [EBX + 0x628] */
    s3_instruction(c, 0x00843cabu, 2u, 0xc73bull, 0x0ull);
    {   /* 00843cab CMP EAX,EDI */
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
    s3_instruction(c, 0x00843cadu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00843cb4; }  /* 00843cad JNE 0x843cb4 */
    s3_instruction(c, 0x00843cafu, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 00843caf MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x00843cb2u, 2u, 0x6ebull, 0x0ull);
    goto L_00843cba;  /* 00843cb2 JMP 0x843cba */
L_00843cb4: ;
    s3_instruction(c, 0x00843cb4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00843cb4 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00843cb7u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00843cb7 MOV dword ptr [EBP + -0x40],EAX */
L_00843cba: ;
    s3_instruction(c, 0x00843cbau, 2u, 0x36aull, 0x0ull);
    {   /* 00843cba PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843cbcu, 5u, 0xff68ull, 0x0ull);
    {   /* 00843cbc PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843cc1u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00843cc1 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00843cc7u, 5u, 0xffbbf2dfe8ull, 0x0ull);
    {   /* 00843cc7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x843cccu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00843cccu);
    s3_instruction(c, 0x00843cccu, 6u, 0x604838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x604u));  /* 00843ccc MOV EAX,dword ptr [EBX + 0x604] */
    s3_instruction(c, 0x00843cd2u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00843cd2 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00843cd5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843cd5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843cd8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00843cd8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00843cdau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00843cda MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00843cdeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00843ced; }  /* 00843cde JNE 0x843ced */
    s3_instruction(c, 0x00843ce0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00843ce0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ce5u, 5u, 0x21c0fae8ull, 0x0ull);
    {   /* 00843ce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843ceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843ceau);
    s3_instruction(c, 0x00843ceau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843cea MOV EAX,dword ptr [EBP + -0x10] */
L_00843ced: ;
    s3_instruction(c, 0x00843cedu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00843ced MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00843cefu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00843cef SUB ESP,0x10 */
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
    s3_instruction(c, 0x00843cf2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00843cf2 MOV EDI,ESP */
    s3_instruction(c, 0x00843cf4u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00843cf4 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843cf7u, 6u, 0xfffffe88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe88u);  /* 00843cf7 LEA ESI,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00843cfdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843cfd MOVSD */
    s3_instruction(c, 0x00843cfeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843cfe MOVSD */
    s3_instruction(c, 0x00843cffu, 2u, 0x2d6aull, 0x0ull);
    {   /* 00843cff PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d01u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843d01 MOVSD */
    s3_instruction(c, 0x00843d02u, 2u, 0x36aull, 0x0ull);
    {   /* 00843d02 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d05u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00843d05 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00843d08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843d08 MOVSD */
    s3_instruction(c, 0x00843d09u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00843d09 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x843d0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00843d0fu);
    s3_instruction(c, 0x00843d0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00843d0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843d11u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843d21; }  /* 00843d11 JGE 0x843d21 */
    s3_instruction(c, 0x00843d13u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00843d13 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d18u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00843d18 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00843d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d1cu, 5u, 0x21c0d1e8ull, 0x0ull);
    {   /* 00843d1c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d21u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00843d21u);
L_00843d21: ;
    s3_instruction(c, 0x00843d21u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00843d21 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00843d27u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d28u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00843d28 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00843d2cu, 5u, 0xffbbebece8ull, 0x0ull);
    {   /* 00843d2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x843d31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00843d31u);
    s3_instruction(c, 0x00843d31u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843d31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843d33u, 1u, 0x59ull, 0x0ull);
    {   /* 00843d33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00843d34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843d3c; }  /* 00843d34 JGE 0x843d3c */
    s3_instruction(c, 0x00843d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d37u, 5u, 0x21c0a8e8ull, 0x0ull);
    {   /* 00843d37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843d3cu);
L_00843d3c: ;
    s3_instruction(c, 0x00843d3cu, 4u, 0xd46583ull, 0x0ull);
    {   /* 00843d3c AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843d40u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00843d40 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00843d43u, 5u, 0x14b468ull, 0x0ull);
    {   /* 00843d43 PUSH 0x14b4 */
        uint32_t v_ = 0x14b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d48u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d49u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00843d49 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00843d4du, 5u, 0xfff5aab3e8ull, 0x0ull);
    {   /* 00843d4d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d52u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00843d52u);
    s3_instruction(c, 0x00843d52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00843d52 MOV ECX,EAX */
    s3_instruction(c, 0x00843d54u, 5u, 0xffbc26fce8ull, 0x0ull);
    {   /* 00843d54 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d59u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00843d59u);
    s3_instruction(c, 0x00843d59u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00843d59 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00843d5bu, 3u, 0xc075ffull, 0x0ull);
    {   /* 00843d5b PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d5eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00843d5e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00843d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d63u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00843d63 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00843d66u, 1u, 0x50ull, 0x0ull);
    {   /* 00843d66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d67u, 5u, 0xffc01ddfe8ull, 0x0ull);
    {   /* 00843d67 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x843d6cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00843d6cu);
    s3_instruction(c, 0x00843d6cu, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00843d6c MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00843d6fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00843d6f ADD ESP,0xc */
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
    s3_instruction(c, 0x00843d72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843d72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843d74u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00843d74 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00843d78u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843d84; }  /* 00843d78 JE 0x843d84 */
    s3_instruction(c, 0x00843d7au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00843d7a ADD EAX,-0xc */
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
    s3_instruction(c, 0x00843d7du, 1u, 0x50ull, 0x0ull);
    {   /* 00843d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d7eu, 5u, 0xffbe4f90e8ull, 0x0ull);
    {   /* 00843d7e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d83u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00843d83u);
    s3_instruction(c, 0x00843d83u, 1u, 0x59ull, 0x0ull);
    {   /* 00843d83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00843d84: ;
    s3_instruction(c, 0x00843d84u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00843d84 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00843d89u, 1u, 0x56ull, 0x0ull);
    {   /* 00843d89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d8au, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00843d8a LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00843d90u, 5u, 0xffbbf1f0e8ull, 0x0ull);
    {   /* 00843d90 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x843d95u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00843d95u);
    s3_instruction(c, 0x00843d95u, 1u, 0x56ull, 0x0ull);
    {   /* 00843d95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843d96u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00843d96 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00843d9cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00843d9c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00843da0u, 5u, 0xffbbf1e0e8ull, 0x0ull);
    {   /* 00843da0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x843da5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00843da5u);
    s3_instruction(c, 0x00843da5u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00843da5 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00843dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00843dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843dacu, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00843dac LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00843db2u, 1u, 0x50ull, 0x0ull);
    {   /* 00843db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843db3u, 6u, 0x60c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x60cu);  /* 00843db3 LEA ECX,dword ptr [EBX + 0x60c] */
    s3_instruction(c, 0x00843db9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00843db9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00843dbdu, 5u, 0xffbe46e3e8ull, 0x0ull);
    {   /* 00843dbd CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x843dc2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00843dc2u);
    s3_instruction(c, 0x00843dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00843dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843dc3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00843dc3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00843dc6u, 5u, 0xffbe445be8ull, 0x0ull);
    {   /* 00843dc6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x843dcbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00843dcbu);
    s3_instruction(c, 0x00843dcbu, 1u, 0x51ull, 0x0ull);
    {   /* 00843dcb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843dccu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00843dcc MOV ECX,ESP */
    s3_instruction(c, 0x00843dceu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00843dce MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00843dd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00843dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843dd2u, 5u, 0xffbe1d06e8ull, 0x0ull);
    {   /* 00843dd2 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x843dd7u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00843dd7u);
    s3_instruction(c, 0x00843dd7u, 2u, 0x396aull, 0x0ull);
    {   /* 00843dd7 PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843dd9u, 2u, 0x3a6aull, 0x0ull);
    {   /* 00843dd9 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ddbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00843ddb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843ddeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00843dde MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00843de2u, 5u, 0xffbd078fe8ull, 0x0ull);
    {   /* 00843de2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x843de7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00843de7u);
    s3_instruction(c, 0x00843de7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00843de7 MOV ECX,EAX */
    s3_instruction(c, 0x00843de9u, 5u, 0xffbe39bfe8ull, 0x0ull);
    {   /* 00843de9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x843deeu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00843deeu);
    s3_instruction(c, 0x00843deeu, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00843dee LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00843df4u, 1u, 0x50ull, 0x0ull);
    {   /* 00843df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843df5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00843df5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00843df9u, 5u, 0xffbbeb1fe8ull, 0x0ull);
    {   /* 00843df9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x843dfeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00843dfeu);
    s3_instruction(c, 0x00843dfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00843dfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843e00u, 1u, 0x59ull, 0x0ull);
    {   /* 00843e00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00843e01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843e09; }  /* 00843e01 JGE 0x843e09 */
    s3_instruction(c, 0x00843e03u, 1u, 0x50ull, 0x0ull);
    {   /* 00843e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e04u, 5u, 0x21bfdbe8ull, 0x0ull);
    {   /* 00843e04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843e09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843e09u);
L_00843e09: ;
    s3_instruction(c, 0x00843e09u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00843e09 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00843e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00843e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e10u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00843e10 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00843e14u, 5u, 0xffbbeb04e8ull, 0x0ull);
    {   /* 00843e14 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x843e19u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00843e19u);
    s3_instruction(c, 0x00843e19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843e19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843e1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00843e1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00843e1cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843e24; }  /* 00843e1c JGE 0x843e24 */
    s3_instruction(c, 0x00843e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00843e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e1fu, 5u, 0x21bfc0e8ull, 0x0ull);
    {   /* 00843e1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843e24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843e24u);
L_00843e24: ;
    s3_instruction(c, 0x00843e24u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00843e24 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00843e27u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00843e27 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00843e2au, 7u, 0x65e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x65u));  /* 00843e2a MOV dword ptr [EBP + -0x18],0x65 */
    s3_instruction(c, 0x00843e31u, 2u, 0x8ebull, 0x0ull);
    goto L_00843e3b;  /* 00843e31 JMP 0x843e3b */
L_00843e33: ;
    s3_instruction(c, 0x00843e33u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00843e33 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00843e36u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00843e36 MOV ESI,0xbf6300 */
L_00843e3b: ;
    s3_instruction(c, 0x00843e3bu, 3u, 0xc0453bull, 0x0ull);
    {   /* 00843e3b CMP EAX,dword ptr [EBP + -0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843e3eu, 6u, 0x5328d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844376; }  /* 00843e3e JGE 0x844376 */
    s3_instruction(c, 0x00843e44u, 6u, 0x6288b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x628u));  /* 00843e44 MOV ECX,dword ptr [EBX + 0x628] */
    s3_instruction(c, 0x00843e4au, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 00843e4a LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x00843e4du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00843e4d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00843e50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00843e50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00843e53u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00843e53 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00843e56u, 5u, 0x1864e8ull, 0x0ull);
    {   /* 00843e56 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x843e5bu);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00843e5bu);
    s3_instruction(c, 0x00843e5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00843e5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e5cu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00843e5c LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00843e62u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00843e62 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00843e66u, 5u, 0xffbbf11ae8ull, 0x0ull);
    {   /* 00843e66 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x843e6bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00843e6bu);
    s3_instruction(c, 0x00843e6bu, 6u, 0x608838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x608u));  /* 00843e6b MOV EAX,dword ptr [EBX + 0x608] */
    s3_instruction(c, 0x00843e71u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00843e71 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00843e74u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843e74 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843e77u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843e77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843e79u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00843e79 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00843e7du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00843e8c; }  /* 00843e7d JNE 0x843e8c */
    s3_instruction(c, 0x00843e7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00843e7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e84u, 5u, 0x21bf5be8ull, 0x0ull);
    {   /* 00843e84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843e89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843e89u);
    s3_instruction(c, 0x00843e89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843e89 MOV EAX,dword ptr [EBP + -0x10] */
L_00843e8c: ;
    s3_instruction(c, 0x00843e8cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00843e8c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00843e8fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00843e8f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00843e91u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00843e91 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00843e94u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00843e94 MOV EDI,ESP */
    s3_instruction(c, 0x00843e96u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00843e96 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843e99u, 6u, 0xfffffe28b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe28u);  /* 00843e99 LEA ESI,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00843e9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843e9f MOVSD */
    s3_instruction(c, 0x00843ea0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843ea0 MOVSD */
    s3_instruction(c, 0x00843ea1u, 3u, 0xfbc183ull, 0x0ull);
    {   /* 00843ea1 ADD ECX,-0x5 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00843ea4u, 1u, 0x51ull, 0x0ull);
    {   /* 00843ea4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ea5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843ea5 MOVSD */
    s3_instruction(c, 0x00843ea6u, 2u, 0x76aull, 0x0ull);
    {   /* 00843ea6 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 00843ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ea9u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00843ea9 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00843eacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843eac MOVSD */
    s3_instruction(c, 0x00843eadu, 6u, 0x8092ffull, 0x0ull);
    {   /* 00843ead CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x843eb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00843eb3u);
    s3_instruction(c, 0x00843eb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843eb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843eb5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843ec5; }  /* 00843eb5 JGE 0x843ec5 */
    s3_instruction(c, 0x00843eb7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00843eb7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ebcu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00843ebc PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 00843ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ec0u, 5u, 0x21bf2de8ull, 0x0ull);
    {   /* 00843ec0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x843ec5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00843ec5u);
L_00843ec5: ;
    s3_instruction(c, 0x00843ec5u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 00843ec5 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00843ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00843ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843eccu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00843ecc MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00843ed0u, 5u, 0xffbbea48e8ull, 0x0ull);
    {   /* 00843ed0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x843ed5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00843ed5u);
    s3_instruction(c, 0x00843ed5u, 2u, 0xf633ull, 0x0ull);
    {   /* 00843ed5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843ed7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00843ed7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00843ed9u, 1u, 0x59ull, 0x0ull);
    {   /* 00843ed9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00843edau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843ee2; }  /* 00843eda JGE 0x843ee2 */
    s3_instruction(c, 0x00843edcu, 1u, 0x50ull, 0x0ull);
    {   /* 00843edc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843eddu, 5u, 0x21bf02e8ull, 0x0ull);
    {   /* 00843edd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843ee2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843ee2u);
L_00843ee2: ;
    s3_instruction(c, 0x00843ee2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00843ee2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00843ee5u, 3u, 0x347039ull, 0x0ull);
    {   /* 00843ee5 CMP dword ptr [EAX + 0x34],ESI */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    s3_instruction(c, 0x00843ee8u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843f28; }  /* 00843ee8 JE 0x843f28 */
    s3_instruction(c, 0x00843eeau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00843eea MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00843eedu, 1u, 0x56ull, 0x0ull);
    {   /* 00843eed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 00843eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843eefu, 1u, 0x56ull, 0x0ull);
    {   /* 00843eef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef0u, 1u, 0x56ull, 0x0ull);
    {   /* 00843ef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef1u, 1u, 0x56ull, 0x0ull);
    {   /* 00843ef1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef2u, 1u, 0x56ull, 0x0ull);
    {   /* 00843ef2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef3u, 3u, 0x22c083ull, 0x0ull);
    {   /* 00843ef3 ADD EAX,0x22 */
        uint32_t a_ = c->r[0], b_ = 0x22u;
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
    s3_instruction(c, 0x00843ef6u, 1u, 0x50ull, 0x0ull);
    {   /* 00843ef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef7u, 2u, 0xf6aull, 0x0ull);
    {   /* 00843ef7 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ef9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00843ef9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00843efcu, 5u, 0x16b7e8ull, 0x0ull);
    {   /* 00843efc CALL 0x8455b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x843f01u);
        recomp_call(c, 0x8455b8u);
    }
    s3_verify_return(c, 0x00843f01u);
    s3_instruction(c, 0x00843f01u, 3u, 0x3470ffull, 0x0ull);
    {   /* 00843f01 PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f04u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00843f04 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843f07u, 1u, 0x51ull, 0x0ull);
    {   /* 00843f07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f08u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00843f08 MOV ECX,ESP */
    s3_instruction(c, 0x00843f0au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00843f0a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00843f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00843f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f0eu, 5u, 0xffbe42cae8ull, 0x0ull);
    {   /* 00843f0e CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x843f13u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00843f13u);
    s3_instruction(c, 0x00843f13u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00843f13 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00843f17u, 5u, 0xffbe44dce8ull, 0x0ull);
    {   /* 00843f17 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x843f1cu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x00843f1cu);
    s3_instruction(c, 0x00843f1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00843f1c MOV ECX,EAX */
    s3_instruction(c, 0x00843f1eu, 5u, 0xffd92535e8ull, 0x0ull);
    {   /* 00843f1e CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x843f23u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x00843f23u);
    s3_instruction(c, 0x00843f23u, 5u, 0x83e9ull, 0x0ull);
    goto L_00843fab;  /* 00843f23 JMP 0x843fab */
L_00843f28: ;
    s3_instruction(c, 0x00843f28u, 2u, 0x36aull, 0x0ull);
    {   /* 00843f28 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f2au, 5u, 0xff68ull, 0x0ull);
    {   /* 00843f2a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f2fu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00843f2f LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00843f35u, 5u, 0xffbbf071e8ull, 0x0ull);
    {   /* 00843f35 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x843f3au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00843f3au);
    s3_instruction(c, 0x00843f3au, 6u, 0x5e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e4u));  /* 00843f3a MOV EAX,dword ptr [EBX + 0x5e4] */
    s3_instruction(c, 0x00843f40u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00843f40 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00843f43u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843f43 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00843f46u, 2u, 0xc63bull, 0x0ull);
    {   /* 00843f46 CMP EAX,ESI */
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
    s3_instruction(c, 0x00843f48u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00843f48 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00843f4cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00843f5b; }  /* 00843f4c JNE 0x843f5b */
    s3_instruction(c, 0x00843f4eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00843f4e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f53u, 5u, 0x21be8ce8ull, 0x0ull);
    {   /* 00843f53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843f58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843f58u);
    s3_instruction(c, 0x00843f58u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00843f58 MOV EAX,dword ptr [EBP + -0x10] */
L_00843f5b: ;
    s3_instruction(c, 0x00843f5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00843f5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00843f5du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00843f5d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00843f60u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00843f60 MOV EDI,ESP */
    s3_instruction(c, 0x00843f62u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00843f62 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f65u, 6u, 0xfffffea8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffea8u);  /* 00843f65 LEA ESI,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00843f6bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00843f6b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843f6e MOVSD */
    s3_instruction(c, 0x00843f6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843f6f MOVSD */
    s3_instruction(c, 0x00843f70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843f70 MOVSD */
    s3_instruction(c, 0x00843f71u, 2u, 0xd6aull, 0x0ull);
    {   /* 00843f71 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00843f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f74u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00843f74 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00843f77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00843f77 MOVSD */
    s3_instruction(c, 0x00843f78u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00843f78 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x843f7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00843f7eu);
    s3_instruction(c, 0x00843f7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00843f7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843f80u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843f90; }  /* 00843f80 JGE 0x843f90 */
    s3_instruction(c, 0x00843f82u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00843f82 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f87u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00843f87 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00843f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f8bu, 5u, 0x21be62e8ull, 0x0ull);
    {   /* 00843f8b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x843f90u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00843f90u);
L_00843f90: ;
    s3_instruction(c, 0x00843f90u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 00843f90 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00843f96u, 1u, 0x50ull, 0x0ull);
    {   /* 00843f96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843f97u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00843f97 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00843f9bu, 5u, 0xffbbe97de8ull, 0x0ull);
    {   /* 00843f9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x843fa0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00843fa0u);
    s3_instruction(c, 0x00843fa0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843fa0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fa2u, 1u, 0x59ull, 0x0ull);
    {   /* 00843fa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00843fa3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00843fab; }  /* 00843fa3 JGE 0x843fab */
    s3_instruction(c, 0x00843fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00843fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843fa6u, 5u, 0x21be39e8ull, 0x0ull);
    {   /* 00843fa6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x843fabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00843fabu);
L_00843fab: ;
    s3_instruction(c, 0x00843fabu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00843fab MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00843faeu, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00843fae MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00843fb1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843fb1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fb3u, 6u, 0x1b8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00844171; }  /* 00843fb3 JE 0x844171 */
    s3_instruction(c, 0x00843fb9u, 6u, 0x5dc833bull, 0x0ull);
    {   /* 00843fb9 CMP EAX,dword ptr [EBX + 0x5dc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5dcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fbfu, 6u, 0x1ac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00844171; }  /* 00843fbf JNE 0x844171 */
    s3_instruction(c, 0x00843fc5u, 6u, 0x600838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x600u));  /* 00843fc5 MOV EAX,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00843fcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00843fcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fcdu, 6u, 0x600bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x600u);  /* 00843fcd LEA EDI,dword ptr [EBX + 0x600] */
    s3_instruction(c, 0x00843fd3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00843fd9; }  /* 00843fd3 JNE 0x843fd9 */
    s3_instruction(c, 0x00843fd5u, 2u, 0xf633ull, 0x0ull);
    {   /* 00843fd5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fd7u, 2u, 0x3ebull, 0x0ull);
    goto L_00843fdc;  /* 00843fd7 JMP 0x843fdc */
L_00843fd9: ;
    s3_instruction(c, 0x00843fd9u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00843fd9 MOV ESI,dword ptr [EAX + -0x4] */
L_00843fdc: ;
    s3_instruction(c, 0x00843fdcu, 4u, 0xcc6583ull, 0x0ull);
    {   /* 00843fdc AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843fe0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00843fe0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00843fe3u, 5u, 0x143168ull, 0x0ull);
    {   /* 00843fe3 PUSH 0x1431 */
        uint32_t v_ = 0x1431u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843fe8u, 1u, 0x50ull, 0x0ull);
    {   /* 00843fe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843fe9u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00843fe9 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00843fedu, 5u, 0xfff5a813e8ull, 0x0ull);
    {   /* 00843fed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x843ff2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00843ff2u);
    s3_instruction(c, 0x00843ff2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00843ff2 MOV ECX,EAX */
    s3_instruction(c, 0x00843ff4u, 5u, 0xffbc227de8ull, 0x0ull);
    {   /* 00843ff4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x843ff9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00843ff9u);
    s3_instruction(c, 0x00843ff9u, 1u, 0x50ull, 0x0ull);
    {   /* 00843ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843ffau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00843ffa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00843ffdu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00843ffd MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00844001u, 5u, 0xffbd8f8de8ull, 0x0ull);
    {   /* 00844001 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x844006u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00844006u);
    s3_instruction(c, 0x00844006u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00844006 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00844009u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844009 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084400bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084400b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084400fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084401b; }  /* 0084400f JE 0x84401b */
    s3_instruction(c, 0x00844011u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00844011 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00844014u, 1u, 0x50ull, 0x0ull);
    {   /* 00844014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844015u, 5u, 0xffbbf38de8ull, 0x0ull);
    {   /* 00844015 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84401au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084401au);
    s3_instruction(c, 0x0084401au, 1u, 0x59ull, 0x0ull);
    {   /* 0084401a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084401b: ;
    s3_instruction(c, 0x0084401bu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0084401b LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0084401eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084401e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084401fu, 2u, 0x6aull, 0x0ull);
    {   /* 0084401f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844021u, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 00844021 LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x00844024u, 1u, 0x50ull, 0x0ull);
    {   /* 00844024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844025u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00844025 MOV ECX,EDI */
    s3_instruction(c, 0x00844027u, 5u, 0xffbf044ce8ull, 0x0ull);
    {   /* 00844027 CALL 0x434478 */
        c->r[4] -= 4; wr32(c->r[4], 0x84402cu);
        recomp_call(c, 0x434478u);
    }
    s3_verify_return(c, 0x0084402cu);
    s3_instruction(c, 0x0084402cu, 2u, 0x6aull, 0x0ull);
    {   /* 0084402c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084402eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0084402e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844033u, 2u, 0x16aull, 0x0ull);
    {   /* 00844033 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844035u, 1u, 0x51ull, 0x0ull);
    {   /* 00844035 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844036u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00844036 MOV EAX,ESP */
    s3_instruction(c, 0x00844038u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844038 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0084403bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084403b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084403cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084403c MOV ECX,EBX */
    s3_instruction(c, 0x0084403eu, 5u, 0xffbe25c1e8ull, 0x0ull);
    {   /* 0084403e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x844043u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00844043u);
    s3_instruction(c, 0x00844043u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00844043 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844046u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00844046 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00844049u, 2u, 0xd6aull, 0x0ull);
    {   /* 00844049 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084404bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084404b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084404cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084404c MOV ECX,EBX */
    s3_instruction(c, 0x0084404eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084404e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00844052u, 5u, 0xffbe25ade8ull, 0x0ull);
    {   /* 00844052 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x844057u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00844057u);
    s3_instruction(c, 0x00844057u, 1u, 0x51ull, 0x0ull);
    {   /* 00844057 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844058u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844058 MOV ECX,ESP */
    s3_instruction(c, 0x0084405au, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 0084405a MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x0084405du, 1u, 0x51ull, 0x0ull);
    {   /* 0084405d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084405eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084405e MOV ECX,EAX */
    s3_instruction(c, 0x00844060u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00844060 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00844064u, 5u, 0xffbe4192e8ull, 0x0ull);
    {   /* 00844064 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x844069u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00844069u);
    s3_instruction(c, 0x00844069u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844069 MOV ECX,EAX */
    s3_instruction(c, 0x0084406bu, 5u, 0xffbfcbe4e8ull, 0x0ull);
    {   /* 0084406b CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x844070u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x00844070u);
    s3_instruction(c, 0x00844070u, 2u, 0x6aull, 0x0ull);
    {   /* 00844070 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844072u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00844072 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00844075u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00844075 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00844079u, 5u, 0xffbd060ee8ull, 0x0ull);
    {   /* 00844079 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x84407eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0084407eu);
    s3_instruction(c, 0x0084407eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084407e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084407fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0084407f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00844082u, 1u, 0x50ull, 0x0ull);
    {   /* 00844082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844083u, 5u, 0xffbfa7e7e8ull, 0x0ull);
    {   /* 00844083 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x844088u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00844088u);
    s3_instruction(c, 0x00844088u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00844088 SHL ESI,0x2 */
    s3_instruction(c, 0x0084408bu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0084408b ADD ESP,0x28 */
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
    s3_instruction(c, 0x0084408eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0084408e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844090u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844090 MOV ECX,ESI */
    s3_instruction(c, 0x00844092u, 2u, 0xf03ull, 0x0ull);
    {   /* 00844092 ADD ECX,dword ptr [EDI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x00844094u, 5u, 0xffbe4679e8ull, 0x0ull);
    {   /* 00844094 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x844099u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00844099u);
    s3_instruction(c, 0x00844099u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00844099 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0084409cu, 5u, 0xffbd1624e8ull, 0x0ull);
    {   /* 0084409c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8440a1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008440a1u);
    s3_instruction(c, 0x008440a1u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 008440a1 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008440a4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008440a4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008440a8u, 5u, 0xffbd1618e8ull, 0x0ull);
    {   /* 008440a8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8440adu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008440adu);
    s3_instruction(c, 0x008440adu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008440ad PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008440b2u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 008440b2 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008440b8u, 5u, 0xffbbeec8e8ull, 0x0ull);
    {   /* 008440b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8440bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008440bdu);
    s3_instruction(c, 0x008440bdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008440bd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008440c2u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 008440c2 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x008440c8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008440c8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008440ccu, 5u, 0xffbbeeb4e8ull, 0x0ull);
    {   /* 008440cc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8440d1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008440d1u);
    s3_instruction(c, 0x008440d1u, 2u, 0x3703ull, 0x0ull);
    {   /* 008440d1 ADD ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x008440d3u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008440d3 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008440d7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008440d7 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008440dau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008440e6; }  /* 008440da JNE 0x8440e6 */
    s3_instruction(c, 0x008440dcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008440dc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008440e1u, 5u, 0x21bcfee8ull, 0x0ull);
    {   /* 008440e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8440e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008440e6u);
L_008440e6: ;
    s3_instruction(c, 0x008440e6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008440e6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008440e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008440e8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008440ebu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008440eb MOV EDI,ESP */
    s3_instruction(c, 0x008440edu, 6u, 0xfffffef8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef8u);  /* 008440ed LEA ESI,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008440f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008440f3 MOVSD */
    s3_instruction(c, 0x008440f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008440f4 MOVSD */
    s3_instruction(c, 0x008440f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008440f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008440f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008440f7 MOVSD */
    s3_instruction(c, 0x008440f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008440f8 MOVSD */
    s3_instruction(c, 0x008440f9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008440f9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008440fcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008440fc MOV EDI,ESP */
    s3_instruction(c, 0x008440feu, 6u, 0xfffffe48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe48u);  /* 008440fe LEA ESI,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00844104u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844104 MOVSD */
    s3_instruction(c, 0x00844105u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844105 MOVSD */
    s3_instruction(c, 0x00844106u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844106 MOVSD */
    s3_instruction(c, 0x00844107u, 2u, 0x206aull, 0x0ull);
    {   /* 00844107 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844109u, 1u, 0x50ull, 0x0ull);
    {   /* 00844109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084410au, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0084410a MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0084410du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084410d MOVSD */
    s3_instruction(c, 0x0084410eu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0084410e CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x844114u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844114u);
    s3_instruction(c, 0x00844114u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844114 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844116u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844126; }  /* 00844116 JGE 0x844126 */
    s3_instruction(c, 0x00844118u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00844118 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084411du, 3u, 0xc875ffull, 0x0ull);
    {   /* 0084411d PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844120u, 1u, 0x50ull, 0x0ull);
    {   /* 00844120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844121u, 5u, 0x21bccce8ull, 0x0ull);
    {   /* 00844121 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x844126u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00844126u);
L_00844126: ;
    s3_instruction(c, 0x00844126u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 00844126 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x0084412cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084412c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084412du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0084412d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00844131u, 5u, 0xffbbe7e7e8ull, 0x0ull);
    {   /* 00844131 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844136u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844136u);
    s3_instruction(c, 0x00844136u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844136 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844138u, 1u, 0x59ull, 0x0ull);
    {   /* 00844138 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844139u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844141; }  /* 00844139 JGE 0x844141 */
    s3_instruction(c, 0x0084413bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084413b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084413cu, 5u, 0x21bca3e8ull, 0x0ull);
    {   /* 0084413c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844141u);
L_00844141: ;
    s3_instruction(c, 0x00844141u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00844141 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00844147u, 1u, 0x50ull, 0x0ull);
    {   /* 00844147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844148u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00844148 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084414cu, 5u, 0xffbbe7cce8ull, 0x0ull);
    {   /* 0084414c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844151u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844151u);
    s3_instruction(c, 0x00844151u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844151 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844153u, 1u, 0x59ull, 0x0ull);
    {   /* 00844153 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844154u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084415c; }  /* 00844154 JGE 0x84415c */
    s3_instruction(c, 0x00844156u, 1u, 0x50ull, 0x0ull);
    {   /* 00844156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844157u, 5u, 0x21bc88e8ull, 0x0ull);
    {   /* 00844157 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84415cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084415cu);
L_0084415c: ;
    s3_instruction(c, 0x0084415cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0084415c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0084415fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084415f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844161u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00844161 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00844165u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844171; }  /* 00844165 JE 0x844171 */
    s3_instruction(c, 0x00844167u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00844167 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084416au, 1u, 0x50ull, 0x0ull);
    {   /* 0084416a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084416bu, 5u, 0xffbbf237e8ull, 0x0ull);
    {   /* 0084416b CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x844170u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00844170u);
    s3_instruction(c, 0x00844170u, 1u, 0x59ull, 0x0ull);
    {   /* 00844170 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00844171: ;
    s3_instruction(c, 0x00844171u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844171 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844174u, 4u, 0xd86583ull, 0x0ull);
    {   /* 00844174 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844178u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00844178 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0084417bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084417b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084417cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0084417c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084417fu, 5u, 0xffbd4045e8ull, 0x0ull);
    {   /* 0084417f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844184u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00844184u);
    s3_instruction(c, 0x00844184u, 5u, 0xaabfull, 0x0ull);
    c->r[7] = 0xaau;  /* 00844184 MOV EDI,0xaa */
    s3_instruction(c, 0x00844189u, 1u, 0x57ull, 0x0ull);
    {   /* 00844189 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084418au, 1u, 0x51ull, 0x0ull);
    {   /* 0084418a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084418bu, 6u, 0x610838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x610u);  /* 0084418b LEA EAX,dword ptr [EBX + 0x610] */
    s3_instruction(c, 0x00844191u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844191 MOV ECX,ESP */
    s3_instruction(c, 0x00844193u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844193 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844196u, 1u, 0x50ull, 0x0ull);
    {   /* 00844196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844197u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00844197 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0084419bu, 5u, 0xffbe42dde8ull, 0x0ull);
    {   /* 0084419b CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x8441a0u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x008441a0u);
    s3_instruction(c, 0x008441a0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008441a0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008441a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008441a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441a4u, 5u, 0x144b4ae8ull, 0x0ull);
    {   /* 008441a4 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8441a9u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x008441a9u);
    s3_instruction(c, 0x008441a9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008441a9 ADD ESP,0xc */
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
    s3_instruction(c, 0x008441acu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008441ac MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008441b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008441b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441b2u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 008441b2 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x008441b8u, 5u, 0xffbbedc8e8ull, 0x0ull);
    {   /* 008441b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8441bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008441bdu);
    s3_instruction(c, 0x008441bdu, 1u, 0x56ull, 0x0ull);
    {   /* 008441bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441beu, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 008441be LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x008441c4u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008441c4 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008441c8u, 5u, 0xffbbedb8e8ull, 0x0ull);
    {   /* 008441c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8441cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008441cdu);
    s3_instruction(c, 0x008441cdu, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 008441cd LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x008441d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008441d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441d4u, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 008441d4 LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x008441dau, 1u, 0x50ull, 0x0ull);
    {   /* 008441da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441dbu, 6u, 0x6108b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x610u);  /* 008441db LEA ECX,dword ptr [EBX + 0x610] */
    s3_instruction(c, 0x008441e1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008441e1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008441e5u, 5u, 0xffbe42bbe8ull, 0x0ull);
    {   /* 008441e5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8441eau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008441eau);
    s3_instruction(c, 0x008441eau, 1u, 0x50ull, 0x0ull);
    {   /* 008441ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441ebu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008441eb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008441eeu, 5u, 0xffbe4033e8ull, 0x0ull);
    {   /* 008441ee CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8441f3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008441f3u);
    s3_instruction(c, 0x008441f3u, 1u, 0x51ull, 0x0ull);
    {   /* 008441f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008441f4 MOV ECX,ESP */
    s3_instruction(c, 0x008441f6u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008441f6 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008441f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008441f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008441fau, 5u, 0xffbe18dee8ull, 0x0ull);
    {   /* 008441fa CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8441ffu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008441ffu);
    s3_instruction(c, 0x008441ffu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008441ff MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844202u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00844202 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00844205u, 1u, 0x50ull, 0x0ull);
    {   /* 00844205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844206u, 2u, 0x376aull, 0x0ull);
    {   /* 00844206 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844208u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00844208 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084420bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0084420b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0084420fu, 5u, 0xffbd0362e8ull, 0x0ull);
    {   /* 0084420f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x844214u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00844214u);
    s3_instruction(c, 0x00844214u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844214 MOV ECX,EAX */
    s3_instruction(c, 0x00844216u, 5u, 0xffbe3592e8ull, 0x0ull);
    {   /* 00844216 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x84421bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0084421bu);
    s3_instruction(c, 0x0084421bu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 0084421b LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00844221u, 1u, 0x50ull, 0x0ull);
    {   /* 00844221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844222u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00844222 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00844226u, 5u, 0xffbbe6f2e8ull, 0x0ull);
    {   /* 00844226 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84422bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084422bu);
    s3_instruction(c, 0x0084422bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084422b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084422du, 1u, 0x59ull, 0x0ull);
    {   /* 0084422d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084422eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844236; }  /* 0084422e JGE 0x844236 */
    s3_instruction(c, 0x00844230u, 1u, 0x50ull, 0x0ull);
    {   /* 00844230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844231u, 5u, 0x21bbaee8ull, 0x0ull);
    {   /* 00844231 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844236u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844236u);
L_00844236: ;
    s3_instruction(c, 0x00844236u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00844236 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0084423cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084423c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084423du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0084423d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00844241u, 5u, 0xffbbe6d7e8ull, 0x0ull);
    {   /* 00844241 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844246u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844246u);
    s3_instruction(c, 0x00844246u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844246 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844248u, 1u, 0x59ull, 0x0ull);
    {   /* 00844248 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844249u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844251; }  /* 00844249 JGE 0x844251 */
    s3_instruction(c, 0x0084424bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084424b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084424cu, 5u, 0x21bb93e8ull, 0x0ull);
    {   /* 0084424c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844251u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844251u);
L_00844251: ;
    s3_instruction(c, 0x00844251u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844251 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844254u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00844254 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844258u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00844258 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x0084425bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084425b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084425cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084425c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084425fu, 5u, 0xffbd3f65e8ull, 0x0ull);
    {   /* 0084425f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844264u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00844264u);
    s3_instruction(c, 0x00844264u, 1u, 0x57ull, 0x0ull);
    {   /* 00844264 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844265u, 1u, 0x51ull, 0x0ull);
    {   /* 00844265 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844266u, 6u, 0x614bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x614u);  /* 00844266 LEA EDI,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x0084426cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084426c MOV ECX,ESP */
    s3_instruction(c, 0x0084426eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0084426e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844271u, 1u, 0x57ull, 0x0ull);
    {   /* 00844271 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844272u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00844272 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00844276u, 5u, 0xffbe4202e8ull, 0x0ull);
    {   /* 00844276 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x84427bu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0084427bu);
    s3_instruction(c, 0x0084427bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084427b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084427eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084427e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084427fu, 5u, 0x144a6fe8ull, 0x0ull);
    {   /* 0084427f CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x844284u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00844284u);
    s3_instruction(c, 0x00844284u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00844284 ADD ESP,0xc */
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
    s3_instruction(c, 0x00844287u, 1u, 0x56ull, 0x0ull);
    {   /* 00844287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844288u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00844288 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x0084428eu, 5u, 0xffbbecf2e8ull, 0x0ull);
    {   /* 0084428e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x844293u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00844293u);
    s3_instruction(c, 0x00844293u, 1u, 0x56ull, 0x0ull);
    {   /* 00844293 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844294u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00844294 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0084429au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0084429a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0084429eu, 5u, 0xffbbece2e8ull, 0x0ull);
    {   /* 0084429e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8442a3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008442a3u);
    s3_instruction(c, 0x008442a3u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 008442a3 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x008442a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008442a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442aau, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 008442aa LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x008442b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008442b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442b1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008442b1 MOV ECX,EDI */
    s3_instruction(c, 0x008442b3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008442b3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008442b7u, 5u, 0xffbe41e9e8ull, 0x0ull);
    {   /* 008442b7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8442bcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008442bcu);
    s3_instruction(c, 0x008442bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008442bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442bdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008442bd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008442c0u, 5u, 0xffbe3f61e8ull, 0x0ull);
    {   /* 008442c0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8442c5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008442c5u);
    s3_instruction(c, 0x008442c5u, 1u, 0x51ull, 0x0ull);
    {   /* 008442c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008442c6 MOV ECX,ESP */
    s3_instruction(c, 0x008442c8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008442c8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008442cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008442cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442ccu, 5u, 0xffbe180ce8ull, 0x0ull);
    {   /* 008442cc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8442d1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008442d1u);
    s3_instruction(c, 0x008442d1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008442d1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008442d4u, 3u, 0x16c083ull, 0x0ull);
    {   /* 008442d4 ADD EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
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
    s3_instruction(c, 0x008442d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008442d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442d8u, 2u, 0x376aull, 0x0ull);
    {   /* 008442d8 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008442da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008442ddu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008442dd MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008442e1u, 5u, 0xffbd0290e8ull, 0x0ull);
    {   /* 008442e1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8442e6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008442e6u);
    s3_instruction(c, 0x008442e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008442e6 MOV ECX,EAX */
    s3_instruction(c, 0x008442e8u, 5u, 0xffbe34c0e8ull, 0x0ull);
    {   /* 008442e8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8442edu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008442edu);
    s3_instruction(c, 0x008442edu, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 008442ed LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x008442f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008442f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008442f4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008442f4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008442f8u, 5u, 0xffbbe620e8ull, 0x0ull);
    {   /* 008442f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8442fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008442fdu);
    s3_instruction(c, 0x008442fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008442fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008442ffu, 1u, 0x59ull, 0x0ull);
    {   /* 008442ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844300u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844308; }  /* 00844300 JGE 0x844308 */
    s3_instruction(c, 0x00844302u, 1u, 0x50ull, 0x0ull);
    {   /* 00844302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844303u, 5u, 0x21badce8ull, 0x0ull);
    {   /* 00844303 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844308u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844308u);
L_00844308: ;
    s3_instruction(c, 0x00844308u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00844308 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x0084430eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084430e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084430fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0084430f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00844313u, 5u, 0xffbbe605e8ull, 0x0ull);
    {   /* 00844313 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844318u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844318u);
    s3_instruction(c, 0x00844318u, 2u, 0xff33ull, 0x0ull);
    {   /* 00844318 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084431au, 2u, 0xc73bull, 0x0ull);
    {   /* 0084431a CMP EAX,EDI */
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
    s3_instruction(c, 0x0084431cu, 1u, 0x59ull, 0x0ull);
    {   /* 0084431c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084431du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844325; }  /* 0084431d JGE 0x844325 */
    s3_instruction(c, 0x0084431fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084431f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844320u, 5u, 0x21babfe8ull, 0x0ull);
    {   /* 00844320 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844325u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844325u);
L_00844325: ;
    s3_instruction(c, 0x00844325u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00844325 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844328u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00844328 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084432bu, 3u, 0xfb468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffbu);  /* 0084432b LEA EAX,dword ptr [ESI + -0x5] */
    s3_instruction(c, 0x0084432eu, 3u, 0x384189ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[0]));  /* 0084432e MOV dword ptr [ECX + 0x38],EAX */
    s3_instruction(c, 0x00844331u, 3u, 0x31c683ull, 0x0ull);
    {   /* 00844331 ADD ESI,0x31 */
        uint32_t a_ = c->r[6], b_ = 0x31u;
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
    s3_instruction(c, 0x00844334u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844334 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844337u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00844337 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0084433au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0084433a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0084433eu, 5u, 0xffbc1f9ce8ull, 0x0ull);
    {   /* 0084433e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844343u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844343u);
    s3_instruction(c, 0x00844343u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00844343 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00844346u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00844346 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084434au, 5u, 0xffbc1f90e8ull, 0x0ull);
    {   /* 0084434a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84434fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084434fu);
    s3_instruction(c, 0x0084434fu, 3u, 0xe07d39ull, 0x0ull);
    {   /* 0084434f CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00844352u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00844352 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00844356u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844364; }  /* 00844356 JE 0x844364 */
    s3_instruction(c, 0x00844358u, 1u, 0x57ull, 0x0ull);
    {   /* 00844358 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844359u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00844359 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0084435cu, 5u, 0x140de8ull, 0x0ull);
    {   /* 0084435c CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x844361u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00844361u);
    s3_instruction(c, 0x00844361u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00844361 MOV dword ptr [EBP + -0x20],EDI */
L_00844364: ;
    s3_instruction(c, 0x00844364u, 3u, 0xb045ffull, 0x0ull);
    {   /* 00844364 INC dword ptr [EBP + -0x50] */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x00844367u, 3u, 0xfbc683ull, 0x0ull);
    {   /* 00844367 ADD ESI,-0x5 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x0084436au, 6u, 0x152fe81ull, 0x0ull);
    {   /* 0084436a CMP ESI,0x152 */
        uint32_t a_ = c->r[6], b_ = 0x152u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844370u, 6u, 0xfffffabd8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00843e33; }  /* 00844370 JL 0x843e33 */
L_00844376: ;
    s3_instruction(c, 0x00844376u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00844376 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00844379u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00844379 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084437du, 5u, 0xffbc1f5de8ull, 0x0ull);
    {   /* 0084437d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844382u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844382u);
    s3_instruction(c, 0x00844382u, 2u, 0xff33ull, 0x0ull);
    {   /* 00844382 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844384u, 5u, 0x9e0e9ull, 0x0ull);
    goto L_00844d69;  /* 00844384 JMP 0x844d69 */
L_00844389: ;
    s3_instruction(c, 0x00844389u, 7u, 0x61883848dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] * 4u + 0x618u);  /* 00844389 LEA EAX,dword ptr [EBX + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x00844390u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00844390 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00844392u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844392 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844394u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084439b; }  /* 00844394 JNE 0x84439b */
    s3_instruction(c, 0x00844396u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 00844396 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x00844399u, 2u, 0x6ebull, 0x0ull);
    goto L_008443a1;  /* 00844399 JMP 0x8443a1 */
L_0084439b: ;
    s3_instruction(c, 0x0084439bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0084439b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0084439eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0084439e MOV dword ptr [EBP + -0x38],EAX */
L_008443a1: ;
    s3_instruction(c, 0x008443a1u, 6u, 0x5bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5bcu));  /* 008443a1 MOV EAX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x008443a7u, 3u, 0x38708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x38u));  /* 008443a7 MOV ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x008443aau, 2u, 0x36aull, 0x0ull);
    {   /* 008443aa PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443acu, 2u, 0x16aull, 0x0ull);
    {   /* 008443ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443aeu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 008443ae LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x008443b4u, 3u, 0x847589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[6]));  /* 008443b4 MOV dword ptr [EBP + -0x7c],ESI */
    s3_instruction(c, 0x008443b7u, 5u, 0xffbbebefe8ull, 0x0ull);
    {   /* 008443b7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8443bcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008443bcu);
    s3_instruction(c, 0x008443bcu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008443bc CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008443bfu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008443bf MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008443c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008443cf; }  /* 008443c3 JNE 0x8443cf */
    s3_instruction(c, 0x008443c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008443c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443cau, 5u, 0x21ba15e8ull, 0x0ull);
    {   /* 008443ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8443cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008443cfu);
L_008443cf: ;
    s3_instruction(c, 0x008443cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008443cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008443d2u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 008443d2 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x008443d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008443d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443d9u, 5u, 0x12368ull, 0x0ull);
    {   /* 008443d9 PUSH 0x123 */
        uint32_t v_ = 0x123u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443deu, 5u, 0xe668ull, 0x0ull);
    {   /* 008443de PUSH 0xe6 */
        uint32_t v_ = 0xe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443e3u, 2u, 0x306aull, 0x0ull);
    {   /* 008443e3 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443e5u, 2u, 0x76aull, 0x0ull);
    {   /* 008443e5 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443e7u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 008443e7 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x008443edu, 1u, 0x50ull, 0x0ull);
    {   /* 008443ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443eeu, 5u, 0xffd79769e8ull, 0x0ull);
    {   /* 008443ee CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x8443f3u);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x008443f3u);
    s3_instruction(c, 0x008443f3u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 008443f3 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x008443f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008443f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008443fau, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008443fa MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008443feu, 5u, 0xffbbe51ae8ull, 0x0ull);
    {   /* 008443fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844403u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844403u);
    s3_instruction(c, 0x00844403u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844403 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844405u, 1u, 0x59ull, 0x0ull);
    {   /* 00844405 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844406u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084440e; }  /* 00844406 JGE 0x84440e */
    s3_instruction(c, 0x00844408u, 1u, 0x50ull, 0x0ull);
    {   /* 00844408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844409u, 5u, 0x21b9d6e8ull, 0x0ull);
    {   /* 00844409 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84440eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084440eu);
L_0084440e: ;
    s3_instruction(c, 0x0084440eu, 7u, 0x30c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x30u));  /* 0084440e MOV dword ptr [EBP + -0x3c],0x30 */
    s3_instruction(c, 0x00844415u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 00844415 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x00844418u, 7u, 0x4bd845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x4bu));  /* 00844418 MOV dword ptr [EBP + -0x28],0x4b */
    s3_instruction(c, 0x0084441fu, 7u, 0x38d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x38u));  /* 0084441f MOV dword ptr [EBP + -0x2c],0x38 */
    s3_instruction(c, 0x00844426u, 7u, 0x35bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x35u));  /* 00844426 MOV dword ptr [EBP + -0x44],0x35 */
    s3_instruction(c, 0x0084442du, 7u, 0x57d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x57u));  /* 0084442d MOV dword ptr [EBP + -0x30],0x57 */
    s3_instruction(c, 0x00844434u, 7u, 0x33b845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x33u));  /* 00844434 MOV dword ptr [EBP + -0x48],0x33 */
    s3_instruction(c, 0x0084443bu, 7u, 0x34b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x34u));  /* 0084443b MOV dword ptr [EBP + -0x4c],0x34 */
L_00844442: ;
    s3_instruction(c, 0x00844442u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00844442 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00844445u, 3u, 0xc8453bull, 0x0ull);
    {   /* 00844445 CMP EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844448u, 6u, 0x9008d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844d4e; }  /* 00844448 JGE 0x844d4e */
    s3_instruction(c, 0x0084444eu, 6u, 0x5c48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5c4u));  /* 0084444e MOV ECX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00844454u, 7u, 0x6188b8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[1] * 4u + 0x618u));  /* 00844454 MOV ECX,dword ptr [EBX + ECX*0x4 + 0x618] */
    s3_instruction(c, 0x0084445bu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 0084445b LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0084445eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0084445e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00844461u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00844461 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00844464u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00844464 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00844467u, 5u, 0x1253e8ull, 0x0ull);
    {   /* 00844467 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x84446cu);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x0084446cu);
    s3_instruction(c, 0x0084446cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0084446c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084446fu, 1u, 0x51ull, 0x0ull);
    {   /* 0084446f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844470u, 1u, 0x51ull, 0x0ull);
    {   /* 00844470 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844471u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844471 MOV ECX,ESP */
    s3_instruction(c, 0x00844473u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00844473 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00844477u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844477 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0084447au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0084447a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0084447du, 5u, 0x123de8ull, 0x0ull);
    {   /* 0084447d CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x844482u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00844482u);
    s3_instruction(c, 0x00844482u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00844482 MOV ECX,EBX */
    s3_instruction(c, 0x00844484u, 5u, 0xfffff41de8ull, 0x0ull);
    {   /* 00844484 CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x844489u);
        recomp_call(c, 0x8438a6u);
    }
    s3_verify_return(c, 0x00844489u);
    s3_instruction(c, 0x00844489u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844489 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084448bu, 6u, 0x3f9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084488a; }  /* 0084448b JE 0x84488a */
    s3_instruction(c, 0x00844491u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844491 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844494u, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 00844494 MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x00844497u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00844497 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084449au, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0084449a MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x0084449du, 2u, 0xc73bull, 0x0ull);
    {   /* 0084449d CMP EAX,EDI */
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
    s3_instruction(c, 0x0084449fu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0084449f MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008444a3u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008444f5; }  /* 008444a3 JNE 0x8444f5 */
    s3_instruction(c, 0x008444a5u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008444a5 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008444abu, 5u, 0x14b668ull, 0x0ull);
    {   /* 008444ab PUSH 0x14b6 */
        uint32_t v_ = 0x14b6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008444b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444b1u, 5u, 0xfff5a34fe8ull, 0x0ull);
    {   /* 008444b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8444b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008444b6u);
    s3_instruction(c, 0x008444b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008444b6 MOV ECX,EAX */
    s3_instruction(c, 0x008444b8u, 5u, 0xffbc1f98e8ull, 0x0ull);
    {   /* 008444b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8444bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008444bdu);
    s3_instruction(c, 0x008444bdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008444bd MOV ESI,EAX */
    s3_instruction(c, 0x008444bfu, 1u, 0x57ull, 0x0ull);
    {   /* 008444bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444c0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008444c0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008444c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008444c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444c4u, 6u, 0x6548b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x654u);  /* 008444c4 LEA ECX,dword ptr [EBX + 0x654] */
    s3_instruction(c, 0x008444cau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008444ca MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008444ceu, 5u, 0xffca421de8ull, 0x0ull);
    {   /* 008444ce CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8444d3u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x008444d3u);
    s3_instruction(c, 0x008444d3u, 3u, 0xc70ffull, 0x0ull);
    {   /* 008444d3 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444d6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008444d6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008444d9u, 2u, 0x36ffull, 0x0ull);
    {   /* 008444d9 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444dbu, 5u, 0xb39aec68ull, 0x0ull);
    {   /* 008444db PUSH 0xb39aec */
        uint32_t v_ = 0xb39aecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008444e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008444e1u, 5u, 0xffc01665e8ull, 0x0ull);
    {   /* 008444e1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8444e6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008444e6u);
    s3_instruction(c, 0x008444e6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008444e6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008444e9u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008444e9 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008444edu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 008444ed LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008444f3u, 2u, 0x4debull, 0x0ull);
    goto L_00844542;  /* 008444f3 JMP 0x844542 */
L_008444f5: ;
    s3_instruction(c, 0x008444f5u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008444f5 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008444f8u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844547; }  /* 008444f8 JNE 0x844547 */
    s3_instruction(c, 0x008444fau, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008444fa LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008444fdu, 5u, 0x14b568ull, 0x0ull);
    {   /* 008444fd PUSH 0x14b5 */
        uint32_t v_ = 0x14b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844502u, 1u, 0x50ull, 0x0ull);
    {   /* 00844502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844503u, 5u, 0xfff5a2fde8ull, 0x0ull);
    {   /* 00844503 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x844508u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00844508u);
    s3_instruction(c, 0x00844508u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844508 MOV ECX,EAX */
    s3_instruction(c, 0x0084450au, 5u, 0xffbc1f46e8ull, 0x0ull);
    {   /* 0084450a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x84450fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0084450fu);
    s3_instruction(c, 0x0084450fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084450f MOV ESI,EAX */
    s3_instruction(c, 0x00844511u, 1u, 0x57ull, 0x0ull);
    {   /* 00844511 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844512u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00844512 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844515u, 1u, 0x50ull, 0x0ull);
    {   /* 00844515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844516u, 6u, 0x6548b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x654u);  /* 00844516 LEA ECX,dword ptr [EBX + 0x654] */
    s3_instruction(c, 0x0084451cu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0084451c MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00844520u, 5u, 0xffca41cbe8ull, 0x0ull);
    {   /* 00844520 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x844525u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00844525u);
    s3_instruction(c, 0x00844525u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00844525 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844528u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00844528 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0084452bu, 2u, 0x36ffull, 0x0ull);
    {   /* 0084452b PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084452du, 5u, 0xb39aec68ull, 0x0ull);
    {   /* 0084452d PUSH 0xb39aec */
        uint32_t v_ = 0xb39aecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844532u, 1u, 0x50ull, 0x0ull);
    {   /* 00844532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844533u, 5u, 0xffc01613e8ull, 0x0ull);
    {   /* 00844533 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x844538u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00844538u);
    s3_instruction(c, 0x00844538u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00844538 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0084453bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0084453b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0084453fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0084453f LEA ECX,dword ptr [EBP + -0x64] */
L_00844542: ;
    s3_instruction(c, 0x00844542u, 5u, 0xffbc1d98e8ull, 0x0ull);
    {   /* 00844542 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844547u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844547u);
L_00844547: ;
    s3_instruction(c, 0x00844547u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00844547 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084454au, 3u, 0x84453bull, 0x0ull);
    {   /* 0084454a CMP EAX,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084454du, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844567; }  /* 0084454d JE 0x844567 */
    s3_instruction(c, 0x0084454fu, 2u, 0x26aull, 0x0ull);
    {   /* 0084454f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844551u, 1u, 0x58ull, 0x0ull);
    {   /* 00844551 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00844552u, 3u, 0xc44501ull, 0x0ull);
    {   /* 00844552 ADD dword ptr [EBP + -0x3c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x00844555u, 3u, 0xb44501ull, 0x0ull);
    {   /* 00844555 ADD dword ptr [EBP + -0x4c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00844558u, 3u, 0xb84501ull, 0x0ull);
    {   /* 00844558 ADD dword ptr [EBP + -0x48],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x0084455bu, 3u, 0xd04501ull, 0x0ull);
    {   /* 0084455b ADD dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x0084455eu, 3u, 0xbc4501ull, 0x0ull);
    {   /* 0084455e ADD dword ptr [EBP + -0x44],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00844561u, 3u, 0xd44501ull, 0x0ull);
    {   /* 00844561 ADD dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00844564u, 3u, 0xd84501ull, 0x0ull);
    {   /* 00844564 ADD dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
L_00844567: ;
    s3_instruction(c, 0x00844567u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00844567 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0084456au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844576; }  /* 0084456a JNE 0x844576 */
    s3_instruction(c, 0x0084456cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084456c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844571u, 5u, 0x21b86ee8ull, 0x0ull);
    {   /* 00844571 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844576u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844576u);
L_00844576: ;
    s3_instruction(c, 0x00844576u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00844576 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844579u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00844579 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084457bu, 5u, 0xff9fb5ce68ull, 0x0ull);
    {   /* 0084457b PUSH 0xff9fb5ce */
        uint32_t v_ = 0xff9fb5ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844580u, 2u, 0x126aull, 0x0ull);
    {   /* 00844580 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844582u, 5u, 0xe668ull, 0x0ull);
    {   /* 00844582 PUSH 0xe6 */
        uint32_t v_ = 0xe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844587u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00844587 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084458au, 2u, 0x76aull, 0x0ull);
    {   /* 0084458a PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084458cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084458c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084458du, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0084458d CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x844593u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844593u);
    s3_instruction(c, 0x00844593u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844593 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844595u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008445a3; }  /* 00844595 JGE 0x8445a3 */
    s3_instruction(c, 0x00844597u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00844597 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084459cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084459c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084459du, 1u, 0x50ull, 0x0ull);
    {   /* 0084459d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084459eu, 5u, 0x21b84fe8ull, 0x0ull);
    {   /* 0084459e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445a3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008445a3u);
L_008445a3: ;
    s3_instruction(c, 0x008445a3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008445a3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008445a8u, 1u, 0x56ull, 0x0ull);
    {   /* 008445a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445a9u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 008445a9 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x008445afu, 5u, 0xffbbe9d1e8ull, 0x0ull);
    {   /* 008445af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008445b4u);
    s3_instruction(c, 0x008445b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008445b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445b5u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 008445b5 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x008445bbu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008445bb MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008445bfu, 5u, 0xffbbe9c1e8ull, 0x0ull);
    {   /* 008445bf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445c4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008445c4u);
    s3_instruction(c, 0x008445c4u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 008445c4 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x008445cau, 1u, 0x50ull, 0x0ull);
    {   /* 008445ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445cbu, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 008445cb LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x008445d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008445d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445d2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008445d2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008445d5u, 1u, 0x57ull, 0x0ull);
    {   /* 008445d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008445d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445d7u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008445d7 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008445dbu, 5u, 0x146127e8ull, 0x0ull);
    {   /* 008445db CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445e0u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008445e0u);
    s3_instruction(c, 0x008445e0u, 1u, 0x59ull, 0x0ull);
    {   /* 008445e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008445e1u, 1u, 0x59ull, 0x0ull);
    {   /* 008445e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008445e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008445e2 MOV ECX,EAX */
    s3_instruction(c, 0x008445e4u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008445e4 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008445e8u, 5u, 0xffbe3eb8e8ull, 0x0ull);
    {   /* 008445e8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445edu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008445edu);
    s3_instruction(c, 0x008445edu, 1u, 0x50ull, 0x0ull);
    {   /* 008445ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445eeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008445ee LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008445f1u, 5u, 0xffbe3c30e8ull, 0x0ull);
    {   /* 008445f1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8445f6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008445f6u);
    s3_instruction(c, 0x008445f6u, 1u, 0x51ull, 0x0ull);
    {   /* 008445f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445f7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008445f7 MOV ECX,ESP */
    s3_instruction(c, 0x008445f9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008445f9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008445fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008445fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008445fdu, 5u, 0xffbe14dbe8ull, 0x0ull);
    {   /* 008445fd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x844602u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00844602u);
    s3_instruction(c, 0x00844602u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00844602 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844605u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00844605 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844608u, 2u, 0x1d6aull, 0x0ull);
    {   /* 00844608 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084460au, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0084460a MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0084460eu, 5u, 0xffbcff63e8ull, 0x0ull);
    {   /* 0084460e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x844613u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00844613u);
    s3_instruction(c, 0x00844613u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844613 MOV ECX,EAX */
    s3_instruction(c, 0x00844615u, 5u, 0xffbe3193e8ull, 0x0ull);
    {   /* 00844615 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x84461au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0084461au);
    s3_instruction(c, 0x0084461au, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 0084461a MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0084461du, 2u, 0xc73bull, 0x0ull);
    {   /* 0084461d CMP EAX,EDI */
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
    s3_instruction(c, 0x0084461fu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0084461f MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00844623u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084462b; }  /* 00844623 JE 0x84462b */
    s3_instruction(c, 0x00844625u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00844625 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00844627u, 1u, 0x50ull, 0x0ull);
    {   /* 00844627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844628u, 3u, 0x851ffull, 0x0ull);
    {   /* 00844628 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84462bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084462bu);
L_0084462b: ;
    s3_instruction(c, 0x0084462bu, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 0084462b LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00844631u, 1u, 0x50ull, 0x0ull);
    {   /* 00844631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844632u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00844632 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00844636u, 5u, 0xffbbe2e2e8ull, 0x0ull);
    {   /* 00844636 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84463bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084463bu);
    s3_instruction(c, 0x0084463bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0084463b CMP EAX,EDI */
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
    s3_instruction(c, 0x0084463du, 1u, 0x59ull, 0x0ull);
    {   /* 0084463d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084463eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844646; }  /* 0084463e JGE 0x844646 */
    s3_instruction(c, 0x00844640u, 1u, 0x50ull, 0x0ull);
    {   /* 00844640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844641u, 5u, 0x21b79ee8ull, 0x0ull);
    {   /* 00844641 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844646u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844646u);
L_00844646: ;
    s3_instruction(c, 0x00844646u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 00844646 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x0084464cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084464c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084464du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0084464d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00844651u, 5u, 0xffbbe2c7e8ull, 0x0ull);
    {   /* 00844651 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844656u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844656u);
    s3_instruction(c, 0x00844656u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844656 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844658u, 1u, 0x59ull, 0x0ull);
    {   /* 00844658 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844659u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844661; }  /* 00844659 JGE 0x844661 */
    s3_instruction(c, 0x0084465bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084465b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084465cu, 5u, 0x21b783e8ull, 0x0ull);
    {   /* 0084465c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844661u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844661u);
L_00844661: ;
    s3_instruction(c, 0x00844661u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00844661 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844664u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00844664 MOV ECX,EBX */
    s3_instruction(c, 0x00844666u, 6u, 0x5c4b3ffull, 0x0ull);
    {   /* 00844666 PUSH dword ptr [EBX + 0x5c4] */
        uint32_t v_ = rd32((c->r[3] + 0x5c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084466cu, 5u, 0xe38e8ull, 0x0ull);
    {   /* 0084466c CALL 0x8454a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844671u);
        recomp_call(c, 0x8454a9u);
    }
    s3_verify_return(c, 0x00844671u);
    s3_instruction(c, 0x00844671u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844671 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844673u, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 00844673 MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00844679u, 6u, 0xeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084476a; }  /* 00844679 JE 0x84476a */
    s3_instruction(c, 0x0084467fu, 7u, 0x64483948bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[0] * 4u + 0x644u));  /* 0084467f MOV EDX,dword ptr [EBX + EAX*0x4 + 0x644] */
    s3_instruction(c, 0x00844686u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00844686 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844689u, 4u, 0x4ca7c39ull, 0x0ull);
    {   /* 00844689 CMP dword ptr [EDX + ECX*0x8 + 0x4],EDI */
        uint32_t ad_ = (c->r[2] + c->r[1] * 8u + 0x4u);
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
    s3_instruction(c, 0x0084468du, 6u, 0x1c5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00844858; }  /* 0084468d JNE 0x844858 */
    s3_instruction(c, 0x00844693u, 7u, 0xfa088b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u + 0xfa0u);  /* 00844693 LEA ESI,dword ptr [EAX + ECX*0x4 + 0xfa0] */
    s3_instruction(c, 0x0084469au, 6u, 0xffffff74bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[7]));  /* 0084469a MOV dword ptr [EBP + -0x8c],EDI */
    s3_instruction(c, 0x008446a0u, 10u, 0x1ffffff6885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(0x1u));  /* 008446a0 MOV dword ptr [EBP + -0x98],0x1 */
    s3_instruction(c, 0x008446aau, 6u, 0xffffff6cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[7]));  /* 008446aa MOV dword ptr [EBP + -0x94],EDI */
    s3_instruction(c, 0x008446b0u, 6u, 0xffffff70bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[7]));  /* 008446b0 MOV dword ptr [EBP + -0x90],EDI */
    s3_instruction(c, 0x008446b6u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 008446b6 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x008446bcu, 5u, 0x4ee68ull, 0x0ull);
    {   /* 008446bc PUSH 0x4ee */
        uint32_t v_ = 0x4eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008446c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008446c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008446c2u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008446c2 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008446c6u, 5u, 0xfff5a13ae8ull, 0x0ull);
    {   /* 008446c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8446cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008446cbu);
    s3_instruction(c, 0x008446cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008446cb MOV ECX,EAX */
    s3_instruction(c, 0x008446cdu, 5u, 0xffbc1ba4e8ull, 0x0ull);
    {   /* 008446cd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8446d2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008446d2u);
    s3_instruction(c, 0x008446d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008446d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008446d3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 008446d3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008446d9u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008446d9 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008446ddu, 5u, 0xffbd88b1e8ull, 0x0ull);
    {   /* 008446dd CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8446e2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008446e2u);
    s3_instruction(c, 0x008446e2u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 008446e2 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x008446e8u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008446e8 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008446ecu, 5u, 0xffbbdf6de8ull, 0x0ull);
    {   /* 008446ec CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8446f1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008446f1u);
    s3_instruction(c, 0x008446f1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008446f1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008446f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008446f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008446fbu, 5u, 0xffbbe965e8ull, 0x0ull);
    {   /* 008446fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x844700u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00844700u);
    TAIL_FN2(00844700); return;
L_0084476a: ;
    s3_instruction(c, 0x0084476au, 7u, 0x63483948bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[0] * 4u + 0x634u));  /* 0084476a MOV EDX,dword ptr [EBX + EAX*0x4 + 0x634] */
    s3_instruction(c, 0x00844771u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00844771 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844774u, 4u, 0x4ca7c39ull, 0x0ull);
    {   /* 00844774 CMP dword ptr [EDX + ECX*0x8 + 0x4],EDI */
        uint32_t ad_ = (c->r[2] + c->r[1] * 8u + 0x4u);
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
    s3_instruction(c, 0x00844778u, 6u, 0xda850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00844858; }  /* 00844778 JNE 0x844858 */
    s3_instruction(c, 0x0084477eu, 7u, 0xbb888b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u + 0xbb8u);  /* 0084477e LEA ESI,dword ptr [EAX + ECX*0x4 + 0xbb8] */
    s3_instruction(c, 0x00844785u, 6u, 0xffffff64bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[7]));  /* 00844785 MOV dword ptr [EBP + -0x9c],EDI */
    s3_instruction(c, 0x0084478bu, 10u, 0x1ffffff5885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(0x1u));  /* 0084478b MOV dword ptr [EBP + -0xa8],0x1 */
    s3_instruction(c, 0x00844795u, 6u, 0xffffff5cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[7]));  /* 00844795 MOV dword ptr [EBP + -0xa4],EDI */
    s3_instruction(c, 0x0084479bu, 6u, 0xffffff60bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[7]));  /* 0084479b MOV dword ptr [EBP + -0xa0],EDI */
    s3_instruction(c, 0x008447a1u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008447a1 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008447a4u, 5u, 0x4ed68ull, 0x0ull);
    {   /* 008447a4 PUSH 0x4ed */
        uint32_t v_ = 0x4edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008447a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008447a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008447aau, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008447aa MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008447aeu, 5u, 0xfff5a052e8ull, 0x0ull);
    {   /* 008447ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8447b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008447b3u);
    s3_instruction(c, 0x008447b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008447b3 MOV ECX,EAX */
    s3_instruction(c, 0x008447b5u, 5u, 0xffbc1abce8ull, 0x0ull);
    {   /* 008447b5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8447bau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008447bau);
    s3_instruction(c, 0x008447bau, 1u, 0x50ull, 0x0ull);
    {   /* 008447ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008447bbu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 008447bb LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x008447c1u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008447c1 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008447c5u, 5u, 0xffbd87c9e8ull, 0x0ull);
    {   /* 008447c5 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8447cau);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008447cau);
    s3_instruction(c, 0x008447cau, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008447ca LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008447cdu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008447cd MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008447d1u, 5u, 0xffbbde88e8ull, 0x0ull);
    {   /* 008447d1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8447d6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008447d6u);
    s3_instruction(c, 0x008447d6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008447d6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008447dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008447db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008447e0u, 5u, 0xffbbe880e8ull, 0x0ull);
    {   /* 008447e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8447e5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008447e5u);
    TAIL_FN2(008447e5); return;
L_00844858: ;
    s3_instruction(c, 0x00844858u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844858 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084485bu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0084485b MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084485eu, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 0084485e MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x00844861u, 2u, 0x176aull, 0x0ull);
    {   /* 00844861 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844863u, 1u, 0x58ull, 0x0ull);
    {   /* 00844863 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00844864u, 3u, 0xc44501ull, 0x0ull);
    {   /* 00844864 ADD dword ptr [EBP + -0x3c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x00844867u, 3u, 0xb44501ull, 0x0ull);
    {   /* 00844867 ADD dword ptr [EBP + -0x4c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x0084486au, 3u, 0xb84501ull, 0x0ull);
    {   /* 0084486a ADD dword ptr [EBP + -0x48],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x0084486du, 3u, 0xd04501ull, 0x0ull);
    {   /* 0084486d ADD dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00844870u, 3u, 0xbc4501ull, 0x0ull);
    {   /* 00844870 ADD dword ptr [EBP + -0x44],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00844873u, 3u, 0xd44501ull, 0x0ull);
    {   /* 00844873 ADD dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00844876u, 3u, 0xd84501ull, 0x0ull);
    {   /* 00844876 ADD dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00844879u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00844879 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0084487cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0084487c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00844880u, 5u, 0xffbc1a5ae8ull, 0x0ull);
    {   /* 00844880 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844885u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844885u);
    s3_instruction(c, 0x00844885u, 5u, 0x49fe9ull, 0x0ull);
    goto L_00844d29;  /* 00844885 JMP 0x844d29 */
L_0084488a: ;
    s3_instruction(c, 0x0084488au, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0084488a LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00844890u, 1u, 0x50ull, 0x0ull);
    {   /* 00844890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844891u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00844891 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x844897u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844897u);
    s3_instruction(c, 0x00844897u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00844897 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0084489du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084489d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008448a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448a3u, 5u, 0xffbbe2e4e8ull, 0x0ull);
    {   /* 008448a3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8448a8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008448a8u);
    s3_instruction(c, 0x008448a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008448a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008448aau, 1u, 0x59ull, 0x0ull);
    {   /* 008448aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008448abu, 1u, 0x59ull, 0x0ull);
    {   /* 008448ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008448acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008448b4; }  /* 008448ac JGE 0x8448b4 */
    s3_instruction(c, 0x008448aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008448ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448afu, 5u, 0x21b530e8ull, 0x0ull);
    {   /* 008448af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8448b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008448b4u);
L_008448b4: ;
    s3_instruction(c, 0x008448b4u, 6u, 0x608838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x608u));  /* 008448b4 MOV EAX,dword ptr [EBX + 0x608] */
    s3_instruction(c, 0x008448bau, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 008448ba MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x008448bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008448bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008448c0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008448c0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008448c2u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008448c2 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008448c6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008448d5; }  /* 008448c6 JNE 0x8448d5 */
    s3_instruction(c, 0x008448c8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008448c8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448cdu, 5u, 0x21b512e8ull, 0x0ull);
    {   /* 008448cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8448d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008448d2u);
    s3_instruction(c, 0x008448d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008448d2 MOV EAX,dword ptr [EBP + -0x10] */
L_008448d5: ;
    s3_instruction(c, 0x008448d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008448d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008448d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008448d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008448dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008448da MOV EDI,ESP */
    s3_instruction(c, 0x008448dcu, 3u, 0xac75ffull, 0x0ull);
    {   /* 008448dc PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448dfu, 6u, 0xffffff28b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff28u);  /* 008448df LEA ESI,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x008448e5u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008448e5 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008448e8 MOVSD */
    s3_instruction(c, 0x008448e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008448e9 MOVSD */
    s3_instruction(c, 0x008448eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008448ea MOVSD */
    s3_instruction(c, 0x008448ebu, 2u, 0x76aull, 0x0ull);
    {   /* 008448eb PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448edu, 1u, 0x50ull, 0x0ull);
    {   /* 008448ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008448eeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008448ee MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008448f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008448f1 MOVSD */
    s3_instruction(c, 0x008448f2u, 6u, 0x8091ffull, 0x0ull);
    {   /* 008448f2 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8448f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008448f8u);
    s3_instruction(c, 0x008448f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008448f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008448fau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084490a; }  /* 008448fa JGE 0x84490a */
    s3_instruction(c, 0x008448fcu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008448fc PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844901u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00844901 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844904u, 1u, 0x50ull, 0x0ull);
    {   /* 00844904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844905u, 5u, 0x21b4e8e8ull, 0x0ull);
    {   /* 00844905 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84490au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084490au);
L_0084490a: ;
    s3_instruction(c, 0x0084490au, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 0084490a LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00844910u, 1u, 0x50ull, 0x0ull);
    {   /* 00844910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844911u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00844911 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00844915u, 5u, 0xffbbe003e8ull, 0x0ull);
    {   /* 00844915 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84491au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084491au);
    s3_instruction(c, 0x0084491au, 2u, 0xf633ull, 0x0ull);
    {   /* 0084491a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084491cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0084491c CMP EAX,ESI */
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
    s3_instruction(c, 0x0084491eu, 1u, 0x59ull, 0x0ull);
    {   /* 0084491e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084491fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844927; }  /* 0084491f JGE 0x844927 */
    s3_instruction(c, 0x00844921u, 1u, 0x50ull, 0x0ull);
    {   /* 00844921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844922u, 5u, 0x21b4bde8ull, 0x0ull);
    {   /* 00844922 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844927u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844927u);
L_00844927: ;
    s3_instruction(c, 0x00844927u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844927 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084492au, 3u, 0x347039ull, 0x0ull);
    {   /* 0084492a CMP dword ptr [EAX + 0x34],ESI */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    s3_instruction(c, 0x0084492du, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008449ea; }  /* 0084492d JE 0x8449ea */
    s3_instruction(c, 0x00844933u, 4u, 0x10c7883ull, 0x0ull);
    {   /* 00844933 CMP dword ptr [EAX + 0xc],0x1 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00844937u, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008449b0; }  /* 00844937 JNE 0x8449b0 */
    s3_instruction(c, 0x00844939u, 2u, 0x36aull, 0x0ull);
    {   /* 00844939 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084493bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0084493b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844940u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00844940 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00844946u, 5u, 0xffbbe660e8ull, 0x0ull);
    {   /* 00844946 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x84494bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0084494bu);
    s3_instruction(c, 0x0084494bu, 6u, 0x5e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e4u));  /* 0084494b MOV EAX,dword ptr [EBX + 0x5e4] */
    s3_instruction(c, 0x00844951u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00844951 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00844954u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00844954 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844957u, 2u, 0xc63bull, 0x0ull);
    {   /* 00844957 CMP EAX,ESI */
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
    s3_instruction(c, 0x00844959u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00844959 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0084495du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084496c; }  /* 0084495d JNE 0x84496c */
    s3_instruction(c, 0x0084495fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084495f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844964u, 5u, 0x21b47be8ull, 0x0ull);
    {   /* 00844964 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844969u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844969u);
    s3_instruction(c, 0x00844969u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00844969 MOV EAX,dword ptr [EBP + -0x10] */
L_0084496c: ;
    s3_instruction(c, 0x0084496cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084496c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084496eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084496e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00844971u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00844971 MOV EDI,ESP */
    s3_instruction(c, 0x00844973u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00844973 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844976u, 6u, 0xfffffe38b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe38u);  /* 00844976 LEA ESI,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x0084497cu, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0084497c PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084497fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084497f MOVSD */
    s3_instruction(c, 0x00844980u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844980 MOVSD */
    s3_instruction(c, 0x00844981u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844981 MOVSD */
    s3_instruction(c, 0x00844982u, 2u, 0xd6aull, 0x0ull);
    {   /* 00844982 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844984u, 1u, 0x50ull, 0x0ull);
    {   /* 00844984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844985u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00844985 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00844988u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844988 MOVSD */
    s3_instruction(c, 0x00844989u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00844989 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x84498fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084498fu);
    s3_instruction(c, 0x0084498fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084498f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844991u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008449a1; }  /* 00844991 JGE 0x8449a1 */
    s3_instruction(c, 0x00844993u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00844993 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844998u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00844998 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084499bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084499b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084499cu, 5u, 0x21b451e8ull, 0x0ull);
    {   /* 0084499c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8449a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008449a1u);
L_008449a1: ;
    s3_instruction(c, 0x008449a1u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008449a1 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008449a5u, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 008449a5 LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x008449abu, 5u, 0xb6e9ull, 0x0ull);
    goto L_00844a66;  /* 008449ab JMP 0x844a66 */
L_008449b0: ;
    s3_instruction(c, 0x008449b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b2u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b3u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008449b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b6u, 3u, 0xd075ffull, 0x0ull);
    {   /* 008449b6 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449b9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008449b9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008449bcu, 2u, 0xf6aull, 0x0ull);
    {   /* 008449bc PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449beu, 5u, 0xbf5e8ull, 0x0ull);
    {   /* 008449be CALL 0x8455b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8449c3u);
        recomp_call(c, 0x8455b8u);
    }
    s3_verify_return(c, 0x008449c3u);
    s3_instruction(c, 0x008449c3u, 3u, 0x3470ffull, 0x0ull);
    {   /* 008449c3 PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449c6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008449c6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008449c9u, 1u, 0x51ull, 0x0ull);
    {   /* 008449c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449cau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008449ca MOV ECX,ESP */
    s3_instruction(c, 0x008449ccu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008449cc MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008449cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008449cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449d0u, 5u, 0xffbe3808e8ull, 0x0ull);
    {   /* 008449d0 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8449d5u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x008449d5u);
    s3_instruction(c, 0x008449d5u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008449d5 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008449d9u, 5u, 0xffbe3a1ae8ull, 0x0ull);
    {   /* 008449d9 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8449deu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x008449deu);
    s3_instruction(c, 0x008449deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008449de MOV ECX,EAX */
    s3_instruction(c, 0x008449e0u, 5u, 0xffd91a73e8ull, 0x0ull);
    {   /* 008449e0 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x8449e5u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x008449e5u);
    s3_instruction(c, 0x008449e5u, 5u, 0x8de9ull, 0x0ull);
    goto L_00844a77;  /* 008449e5 JMP 0x844a77 */
L_008449ea: ;
    s3_instruction(c, 0x008449eau, 4u, 0x10c7883ull, 0x0ull);
    {   /* 008449ea CMP dword ptr [EAX + 0xc],0x1 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x008449eeu, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00844a77; }  /* 008449ee JNE 0x844a77 */
    s3_instruction(c, 0x008449f4u, 2u, 0x36aull, 0x0ull);
    {   /* 008449f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449f6u, 5u, 0xff68ull, 0x0ull);
    {   /* 008449f6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008449fbu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 008449fb LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00844a01u, 5u, 0xffbbe5a5e8ull, 0x0ull);
    {   /* 00844a01 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x844a06u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00844a06u);
    s3_instruction(c, 0x00844a06u, 6u, 0x5e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e4u));  /* 00844a06 MOV EAX,dword ptr [EBX + 0x5e4] */
    s3_instruction(c, 0x00844a0cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00844a0c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00844a0fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00844a0f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844a12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844a12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844a14u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00844a14 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00844a18u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844a27; }  /* 00844a18 JNE 0x844a27 */
    s3_instruction(c, 0x00844a1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00844a1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a1fu, 5u, 0x21b3c0e8ull, 0x0ull);
    {   /* 00844a1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844a24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844a24u);
    s3_instruction(c, 0x00844a24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00844a24 MOV EAX,dword ptr [EBP + -0x10] */
L_00844a27: ;
    s3_instruction(c, 0x00844a27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00844a27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00844a29u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00844a29 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00844a2cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00844a2c MOV EDI,ESP */
    s3_instruction(c, 0x00844a2eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00844a2e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a31u, 6u, 0xfffffe18b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe18u);  /* 00844a31 LEA ESI,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00844a37u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00844a37 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844a3a MOVSD */
    s3_instruction(c, 0x00844a3bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844a3b MOVSD */
    s3_instruction(c, 0x00844a3cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844a3c MOVSD */
    s3_instruction(c, 0x00844a3du, 2u, 0xd6aull, 0x0ull);
    {   /* 00844a3d PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00844a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a40u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00844a40 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00844a43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00844a43 MOVSD */
    s3_instruction(c, 0x00844a44u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00844a44 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x844a4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844a4au);
    s3_instruction(c, 0x00844a4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00844a4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844a4cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844a5c; }  /* 00844a4c JGE 0x844a5c */
    s3_instruction(c, 0x00844a4eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00844a4e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a53u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00844a53 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a56u, 1u, 0x50ull, 0x0ull);
    {   /* 00844a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a57u, 5u, 0x21b396e8ull, 0x0ull);
    {   /* 00844a57 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x844a5cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00844a5cu);
L_00844a5c: ;
    s3_instruction(c, 0x00844a5cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00844a5c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00844a60u, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00844a60 LEA EAX,dword ptr [EBP + -0x1e8] */
L_00844a66: ;
    s3_instruction(c, 0x00844a66u, 1u, 0x50ull, 0x0ull);
    {   /* 00844a66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a67u, 5u, 0xffbbdeb1e8ull, 0x0ull);
    {   /* 00844a67 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844a6cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844a6cu);
    s3_instruction(c, 0x00844a6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00844a6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844a6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00844a6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844a6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844a77; }  /* 00844a6f JGE 0x844a77 */
    s3_instruction(c, 0x00844a71u, 1u, 0x50ull, 0x0ull);
    {   /* 00844a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a72u, 5u, 0x21b36de8ull, 0x0ull);
    {   /* 00844a72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844a77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844a77u);
L_00844a77: ;
    s3_instruction(c, 0x00844a77u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844a77 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844a7au, 4u, 0xc06583ull, 0x0ull);
    {   /* 00844a7a AND dword ptr [EBP + -0x40],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844a7eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00844a7e ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00844a81u, 1u, 0x50ull, 0x0ull);
    {   /* 00844a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a82u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00844a82 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00844a85u, 5u, 0xffbd373fe8ull, 0x0ull);
    {   /* 00844a85 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844a8au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00844a8au);
    s3_instruction(c, 0x00844a8au, 5u, 0xaa68ull, 0x0ull);
    {   /* 00844a8a PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00844a8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a90u, 6u, 0x610838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x610u);  /* 00844a90 LEA EAX,dword ptr [EBX + 0x610] */
    s3_instruction(c, 0x00844a96u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844a96 MOV ECX,ESP */
    s3_instruction(c, 0x00844a98u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844a98 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00844a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844a9cu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00844a9c MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00844aa0u, 5u, 0xffbe39d8e8ull, 0x0ull);
    {   /* 00844aa0 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x844aa5u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00844aa5u);
    s3_instruction(c, 0x00844aa5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00844aa5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00844aa8u, 1u, 0x50ull, 0x0ull);
    {   /* 00844aa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844aa9u, 5u, 0x144245e8ull, 0x0ull);
    {   /* 00844aa9 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x844aaeu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00844aaeu);
    s3_instruction(c, 0x00844aaeu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00844aae MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00844ab4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00844ab4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00844ab7u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00844ab7 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00844abdu, 1u, 0x50ull, 0x0ull);
    {   /* 00844abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844abeu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00844abe CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x844ac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844ac0u);
    s3_instruction(c, 0x00844ac0u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00844ac0 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00844ac5u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00844ac5 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00844acbu, 1u, 0x57ull, 0x0ull);
    {   /* 00844acb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844accu, 1u, 0x50ull, 0x0ull);
    {   /* 00844acc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844acdu, 5u, 0xffbbe0bae8ull, 0x0ull);
    {   /* 00844acd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x844ad2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00844ad2u);
    s3_instruction(c, 0x00844ad2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844ad2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844ad4u, 1u, 0x59ull, 0x0ull);
    {   /* 00844ad4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844ad5u, 1u, 0x59ull, 0x0ull);
    {   /* 00844ad5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844ad6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844ade; }  /* 00844ad6 JGE 0x844ade */
    s3_instruction(c, 0x00844ad8u, 1u, 0x50ull, 0x0ull);
    {   /* 00844ad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844ad9u, 5u, 0x21b306e8ull, 0x0ull);
    {   /* 00844ad9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844adeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844adeu);
L_00844ade: ;
    s3_instruction(c, 0x00844adeu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00844ade LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00844ae4u, 1u, 0x50ull, 0x0ull);
    {   /* 00844ae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844ae5u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00844ae5 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00844ae9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00844ae9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x844aebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844aebu);
    s3_instruction(c, 0x00844aebu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00844aeb LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00844af1u, 1u, 0x57ull, 0x0ull);
    {   /* 00844af1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00844af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844af3u, 5u, 0xffbbe094e8ull, 0x0ull);
    {   /* 00844af3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x844af8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00844af8u);
    s3_instruction(c, 0x00844af8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844af8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844afau, 1u, 0x59ull, 0x0ull);
    {   /* 00844afa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844afbu, 1u, 0x59ull, 0x0ull);
    {   /* 00844afb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844afcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844b04; }  /* 00844afc JGE 0x844b04 */
    s3_instruction(c, 0x00844afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00844afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844affu, 5u, 0x21b2e0e8ull, 0x0ull);
    {   /* 00844aff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844b04u);
L_00844b04: ;
    s3_instruction(c, 0x00844b04u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00844b04 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00844b0au, 1u, 0x50ull, 0x0ull);
    {   /* 00844b0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b0bu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00844b0b LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00844b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00844b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b12u, 6u, 0x6108b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x610u);  /* 00844b12 LEA ECX,dword ptr [EBX + 0x610] */
    s3_instruction(c, 0x00844b18u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00844b18 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00844b1cu, 5u, 0xffbe3984e8ull, 0x0ull);
    {   /* 00844b1c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b21u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00844b21u);
    s3_instruction(c, 0x00844b21u, 1u, 0x50ull, 0x0ull);
    {   /* 00844b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b22u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00844b22 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00844b25u, 5u, 0xffbe36fce8ull, 0x0ull);
    {   /* 00844b25 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b2au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00844b2au);
    s3_instruction(c, 0x00844b2au, 1u, 0x51ull, 0x0ull);
    {   /* 00844b2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b2bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844b2b MOV ECX,ESP */
    s3_instruction(c, 0x00844b2du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844b2d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844b30u, 1u, 0x50ull, 0x0ull);
    {   /* 00844b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b31u, 5u, 0xffbe0fa7e8ull, 0x0ull);
    {   /* 00844b31 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x844b36u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00844b36u);
    s3_instruction(c, 0x00844b36u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00844b36 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00844b39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844b3cu, 2u, 0x376aull, 0x0ull);
    {   /* 00844b3c PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b3eu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00844b3e MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00844b42u, 5u, 0xffbcfa2fe8ull, 0x0ull);
    {   /* 00844b42 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b47u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00844b47u);
    s3_instruction(c, 0x00844b47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844b47 MOV ECX,EAX */
    s3_instruction(c, 0x00844b49u, 5u, 0xffbe2c5fe8ull, 0x0ull);
    {   /* 00844b49 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x844b4eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00844b4eu);
    s3_instruction(c, 0x00844b4eu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00844b4e LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00844b54u, 1u, 0x50ull, 0x0ull);
    {   /* 00844b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b55u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00844b55 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00844b59u, 5u, 0xffbbddbfe8ull, 0x0ull);
    {   /* 00844b59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844b5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844b5eu);
    s3_instruction(c, 0x00844b5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00844b5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844b60u, 1u, 0x59ull, 0x0ull);
    {   /* 00844b60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844b61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844b69; }  /* 00844b61 JGE 0x844b69 */
    s3_instruction(c, 0x00844b63u, 1u, 0x50ull, 0x0ull);
    {   /* 00844b63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b64u, 5u, 0x21b27be8ull, 0x0ull);
    {   /* 00844b64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844b69u);
L_00844b69: ;
    s3_instruction(c, 0x00844b69u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00844b69 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00844b6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00844b6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b70u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00844b70 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00844b74u, 5u, 0xffbbdda4e8ull, 0x0ull);
    {   /* 00844b74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844b79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844b79u);
    s3_instruction(c, 0x00844b79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844b79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844b7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00844b7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844b7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844b84; }  /* 00844b7c JGE 0x844b84 */
    s3_instruction(c, 0x00844b7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00844b7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b7fu, 5u, 0x21b260e8ull, 0x0ull);
    {   /* 00844b7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844b84u);
L_00844b84: ;
    s3_instruction(c, 0x00844b84u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844b84 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844b87u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00844b87 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844b8bu, 3u, 0x14c083ull, 0x0ull);
    {   /* 00844b8b ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00844b8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00844b8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844b8fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844b8f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844b92u, 5u, 0xffbd3632e8ull, 0x0ull);
    {   /* 00844b92 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844b97u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00844b97u);
    s3_instruction(c, 0x00844b97u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00844b97 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844b9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00844b9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844b9cu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00844b9c MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00844ba0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844ba7; }  /* 00844ba0 JE 0x844ba7 */
    s3_instruction(c, 0x00844ba2u, 3u, 0x3880ull, 0x0ull);
    {   /* 00844ba2 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844ba5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844bb8; }  /* 00844ba5 JNE 0x844bb8 */
L_00844ba7: ;
    s3_instruction(c, 0x00844ba7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844ba7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844baau, 3u, 0x18c083ull, 0x0ull);
    {   /* 00844baa ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x00844badu, 1u, 0x50ull, 0x0ull);
    {   /* 00844bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844baeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844bae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844bb1u, 5u, 0xffbd3613e8ull, 0x0ull);
    {   /* 00844bb1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844bb6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00844bb6u);
    s3_instruction(c, 0x00844bb6u, 2u, 0x4bebull, 0x0ull);
    goto L_00844c03;  /* 00844bb6 JMP 0x844c03 */
L_00844bb8: ;
    s3_instruction(c, 0x00844bb8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844bb8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844bbbu, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 00844bbb MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00844bbeu, 3u, 0x18c083ull, 0x0ull);
    {   /* 00844bbe ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x00844bc1u, 2u, 0xc985ull, 0x0ull);
    {   /* 00844bc1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844bc3u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844c03; }  /* 00844bc3 JE 0x844c03 */
    s3_instruction(c, 0x00844bc5u, 3u, 0x3980ull, 0x0ull);
    {   /* 00844bc5 CMP byte ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844bc8u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844c03; }  /* 00844bc8 JE 0x844c03 */
    s3_instruction(c, 0x00844bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00844bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844bcbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00844bcb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00844bceu, 5u, 0xaf6cc868ull, 0x0ull);
    {   /* 00844bce PUSH 0xaf6cc8 */
        uint32_t v_ = 0xaf6cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844bd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00844bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844bd4u, 5u, 0xffc82d59e8ull, 0x0ull);
    {   /* 00844bd4 CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x844bd9u);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x00844bd9u);
    s3_instruction(c, 0x00844bd9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00844bd9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00844bdcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00844bdc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00844bdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00844bde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844be0u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00844be0 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00844be4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844beb; }  /* 00844be4 JE 0x844beb */
    s3_instruction(c, 0x00844be6u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00844be6 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00844be9u, 2u, 0x2ebull, 0x0ull);
    goto L_00844bed;  /* 00844be9 JMP 0x844bed */
L_00844beb: ;
    s3_instruction(c, 0x00844bebu, 2u, 0xc933ull, 0x0ull);
    {   /* 00844beb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00844bed: ;
    s3_instruction(c, 0x00844bedu, 1u, 0x51ull, 0x0ull);
    {   /* 00844bed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844beeu, 1u, 0x50ull, 0x0ull);
    {   /* 00844bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844befu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844bef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844bf2u, 5u, 0xffbe4139e8ull, 0x0ull);
    {   /* 00844bf2 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x844bf7u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00844bf7u);
    s3_instruction(c, 0x00844bf7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00844bf7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00844bfau, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00844bfa MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00844bfeu, 5u, 0xffbc16dce8ull, 0x0ull);
    {   /* 00844bfe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844c03u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844c03u);
L_00844c03: ;
    s3_instruction(c, 0x00844c03u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00844c03 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c08u, 1u, 0x51ull, 0x0ull);
    {   /* 00844c08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c09u, 6u, 0x614838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x614u);  /* 00844c09 LEA EAX,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x00844c0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844c0f MOV ECX,ESP */
    s3_instruction(c, 0x00844c11u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844c11 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844c14u, 1u, 0x50ull, 0x0ull);
    {   /* 00844c14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c15u, 5u, 0xffbe3863e8ull, 0x0ull);
    {   /* 00844c15 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x844c1au);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00844c1au);
    s3_instruction(c, 0x00844c1au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00844c1a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00844c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c1eu, 5u, 0x1440d0e8ull, 0x0ull);
    {   /* 00844c1e CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x844c23u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00844c23u);
    s3_instruction(c, 0x00844c23u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00844c23 ADD ESP,0xc */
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
    s3_instruction(c, 0x00844c26u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00844c26 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00844c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00844c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c2du, 2u, 0xd6ffull, 0x0ull);
    {   /* 00844c2d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x844c2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844c2fu);
    s3_instruction(c, 0x00844c2fu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00844c2f LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00844c35u, 1u, 0x57ull, 0x0ull);
    {   /* 00844c35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c36u, 1u, 0x50ull, 0x0ull);
    {   /* 00844c36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c37u, 5u, 0xffbbdf50e8ull, 0x0ull);
    {   /* 00844c37 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x844c3cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00844c3cu);
    s3_instruction(c, 0x00844c3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00844c3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844c3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00844c3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00844c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844c40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844c48; }  /* 00844c40 JGE 0x844c48 */
    s3_instruction(c, 0x00844c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00844c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c43u, 5u, 0x21b19ce8ull, 0x0ull);
    {   /* 00844c43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844c48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844c48u);
L_00844c48: ;
    s3_instruction(c, 0x00844c48u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00844c48 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00844c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00844c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c4fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00844c4f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00844c53u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00844c53 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x844c55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844c55u);
    s3_instruction(c, 0x00844c55u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00844c55 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00844c5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00844c5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00844c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c5du, 5u, 0xffbbdf2ae8ull, 0x0ull);
    {   /* 00844c5d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x844c62u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00844c62u);
    s3_instruction(c, 0x00844c62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844c62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844c64u, 1u, 0x59ull, 0x0ull);
    {   /* 00844c64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844c65u, 1u, 0x59ull, 0x0ull);
    {   /* 00844c65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844c66u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844c6e; }  /* 00844c66 JGE 0x844c6e */
    s3_instruction(c, 0x00844c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00844c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c69u, 5u, 0x21b176e8ull, 0x0ull);
    {   /* 00844c69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844c6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844c6eu);
L_00844c6e: ;
    s3_instruction(c, 0x00844c6eu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00844c6e LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00844c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00844c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c75u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00844c75 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00844c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00844c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c7cu, 6u, 0x6148b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x614u);  /* 00844c7c LEA ECX,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x00844c82u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00844c82 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00844c86u, 5u, 0xffbe381ae8ull, 0x0ull);
    {   /* 00844c86 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x844c8bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00844c8bu);
    s3_instruction(c, 0x00844c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00844c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844c8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844c8fu, 5u, 0xffbe3592e8ull, 0x0ull);
    {   /* 00844c8f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x844c94u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00844c94u);
    s3_instruction(c, 0x00844c94u, 1u, 0x51ull, 0x0ull);
    {   /* 00844c94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00844c95 MOV ECX,ESP */
    s3_instruction(c, 0x00844c97u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00844c97 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00844c9au, 1u, 0x50ull, 0x0ull);
    {   /* 00844c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844c9bu, 5u, 0xffbe0e3de8ull, 0x0ull);
    {   /* 00844c9b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x844ca0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00844ca0u);
    s3_instruction(c, 0x00844ca0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00844ca0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844ca3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00844ca3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844ca6u, 2u, 0x376aull, 0x0ull);
    {   /* 00844ca6 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844ca8u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00844ca8 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00844cacu, 5u, 0xffbcf8c5e8ull, 0x0ull);
    {   /* 00844cac CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x844cb1u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00844cb1u);
    s3_instruction(c, 0x00844cb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00844cb1 MOV ECX,EAX */
    s3_instruction(c, 0x00844cb3u, 5u, 0xffbe2af5e8ull, 0x0ull);
    {   /* 00844cb3 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x844cb8u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00844cb8u);
    s3_instruction(c, 0x00844cb8u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00844cb8 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00844cbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00844cbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844cbfu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00844cbf MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00844cc3u, 5u, 0xffbbdc55e8ull, 0x0ull);
    {   /* 00844cc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844cc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844cc8u);
    s3_instruction(c, 0x00844cc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844cc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844ccau, 1u, 0x59ull, 0x0ull);
    {   /* 00844cca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844ccbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844cd3; }  /* 00844ccb JGE 0x844cd3 */
    s3_instruction(c, 0x00844ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00844ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844cceu, 5u, 0x21b111e8ull, 0x0ull);
    {   /* 00844cce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844cd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844cd3u);
L_00844cd3: ;
    s3_instruction(c, 0x00844cd3u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00844cd3 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00844cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00844cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844cdau, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00844cda MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00844cdeu, 5u, 0xffbbdc3ae8ull, 0x0ull);
    {   /* 00844cde CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844ce3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844ce3u);
    s3_instruction(c, 0x00844ce3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00844ce3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844ce5u, 1u, 0x59ull, 0x0ull);
    {   /* 00844ce5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844ce6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844cee; }  /* 00844ce6 JGE 0x844cee */
    s3_instruction(c, 0x00844ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 00844ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844ce9u, 5u, 0x21b0f6e8ull, 0x0ull);
    {   /* 00844ce9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844ceeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844ceeu);
L_00844cee: ;
    s3_instruction(c, 0x00844ceeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00844cee MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00844cf1u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00844cf1 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00844cf4u, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 00844cf4 MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x00844cf7u, 2u, 0x316aull, 0x0ull);
    {   /* 00844cf7 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844cf9u, 1u, 0x58ull, 0x0ull);
    {   /* 00844cf9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00844cfau, 3u, 0xc44501ull, 0x0ull);
    {   /* 00844cfa ADD dword ptr [EBP + -0x3c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x00844cfdu, 3u, 0xb44501ull, 0x0ull);
    {   /* 00844cfd ADD dword ptr [EBP + -0x4c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x00844d00u, 3u, 0xb84501ull, 0x0ull);
    {   /* 00844d00 ADD dword ptr [EBP + -0x48],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x00844d03u, 3u, 0xd04501ull, 0x0ull);
    {   /* 00844d03 ADD dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00844d06u, 3u, 0xbc4501ull, 0x0ull);
    {   /* 00844d06 ADD dword ptr [EBP + -0x44],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00844d09u, 3u, 0xd44501ull, 0x0ull);
    {   /* 00844d09 ADD dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00844d0cu, 3u, 0xd84501ull, 0x0ull);
    {   /* 00844d0c ADD dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00844d0fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00844d0f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00844d12u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00844d12 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00844d16u, 5u, 0xffbc15c4e8ull, 0x0ull);
    {   /* 00844d16 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844d1bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844d1bu);
    s3_instruction(c, 0x00844d1bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00844d1b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00844d1eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00844d1e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00844d22u, 5u, 0xffbc15b8e8ull, 0x0ull);
    {   /* 00844d22 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x844d27u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00844d27u);
    s3_instruction(c, 0x00844d27u, 2u, 0xff33ull, 0x0ull);
    {   /* 00844d27 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00844d29: ;
    s3_instruction(c, 0x00844d29u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00844d29 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00844d2cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00844d2c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00844d30u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844d3e; }  /* 00844d30 JE 0x844d3e */
    s3_instruction(c, 0x00844d32u, 1u, 0x57ull, 0x0ull);
    {   /* 00844d32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d33u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00844d33 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00844d36u, 5u, 0xa33e8ull, 0x0ull);
    {   /* 00844d36 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x844d3bu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00844d3bu);
    s3_instruction(c, 0x00844d3bu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00844d3b MOV dword ptr [EBP + -0x20],EDI */
L_00844d3e: ;
    s3_instruction(c, 0x00844d3eu, 3u, 0xb045ffull, 0x0ull);
    {   /* 00844d3e INC dword ptr [EBP + -0x50] */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x00844d41u, 7u, 0x153b47d81ull, 0x0ull);
    {   /* 00844d41 CMP dword ptr [EBP + -0x4c],0x153 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x153u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844d48u, 6u, 0xfffff6f48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00844442; }  /* 00844d48 JL 0x844442 */
L_00844d4e: ;
    s3_instruction(c, 0x00844d4eu, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00844d4e LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00844d54u, 1u, 0x50ull, 0x0ull);
    {   /* 00844d54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d55u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00844d55 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00844d59u, 5u, 0xffbbdbbfe8ull, 0x0ull);
    {   /* 00844d59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x844d5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00844d5eu);
    s3_instruction(c, 0x00844d5eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00844d5e CMP EAX,EDI */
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
    s3_instruction(c, 0x00844d60u, 1u, 0x59ull, 0x0ull);
    {   /* 00844d60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00844d61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00844d69; }  /* 00844d61 JGE 0x844d69 */
    s3_instruction(c, 0x00844d63u, 1u, 0x50ull, 0x0ull);
    {   /* 00844d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d64u, 5u, 0x21b07be8ull, 0x0ull);
    {   /* 00844d64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844d69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00844d69u);
L_00844d69: ;
    s3_instruction(c, 0x00844d69u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00844d69 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00844d6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00844d6c CMP EAX,EDI */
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
    s3_instruction(c, 0x00844d6eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00844d6e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00844d72u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844d7a; }  /* 00844d72 JE 0x844d7a */
    s3_instruction(c, 0x00844d74u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00844d74 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00844d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00844d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d77u, 3u, 0x851ffull, 0x0ull);
    {   /* 00844d77 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x844d7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844d7au);
L_00844d7a: ;
    s3_instruction(c, 0x00844d7au, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 00844d7a MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00844d7du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00844d7d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844d81u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844d81 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844d83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844d8b; }  /* 00844d83 JE 0x844d8b */
    s3_instruction(c, 0x00844d85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00844d85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00844d87u, 1u, 0x50ull, 0x0ull);
    {   /* 00844d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d88u, 3u, 0x851ffull, 0x0ull);
    {   /* 00844d88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x844d8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844d8bu);
L_00844d8b: ;
    s3_instruction(c, 0x00844d8bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00844d8b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00844d8eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00844d8e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844d92u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844d92 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844d94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844d9c; }  /* 00844d94 JE 0x844d9c */
    s3_instruction(c, 0x00844d96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00844d96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00844d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00844d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844d99u, 3u, 0x851ffull, 0x0ull);
    {   /* 00844d99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x844d9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844d9cu);
L_00844d9c: ;
    s3_instruction(c, 0x00844d9cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00844d9c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00844d9fu, 1u, 0x5full, 0x0ull);
    {   /* 00844d9f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00844da0u, 1u, 0x5eull, 0x0ull);
    {   /* 00844da0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00844da1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00844da1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00844da8u, 1u, 0x5bull, 0x0ull);
    {   /* 00844da8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00844da9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00844da9 LEAVE */
    s3_instruction(c, 0x00844daau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00844daa RET 0x4 */
}
void fn_00843bf6(X86 *RECOMP_CTX c) { body_00843bf6(c, 0u); }
void fn_00844858(X86 *RECOMP_CTX c) { body_00843bf6(c, 0x844858u); }
void fn_00844700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00844700u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00844700 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00844703u, 2u, 0xc73bull, 0x0ull);
    {   /* 00844703 CMP EAX,EDI */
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
    s3_instruction(c, 0x00844705u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00844705 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00844709u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844714; }  /* 00844709 JE 0x844714 */
    s3_instruction(c, 0x0084470bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084470b MOV ECX,EAX */
    s3_instruction(c, 0x0084470du, 5u, 0xffbe11d2e8ull, 0x0ull);
    {   /* 0084470d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x844712u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00844712u);
    s3_instruction(c, 0x00844712u, 2u, 0x2ebull, 0x0ull);
    goto L_00844716;  /* 00844712 JMP 0x844716 */
L_00844714: ;
    s3_instruction(c, 0x00844714u, 2u, 0xc033ull, 0x0ull);
    {   /* 00844714 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00844716: ;
    s3_instruction(c, 0x00844716u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00844716 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844719u, 1u, 0x50ull, 0x0ull);
    {   /* 00844719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084471au, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 0084471a MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00844720u, 7u, 0x64483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x644u));  /* 00844720 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x644] */
    s3_instruction(c, 0x00844727u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 00844727 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0084472au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0084472a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0084472eu, 5u, 0xffbe3dcce8ull, 0x0ull);
    {   /* 0084472e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x844733u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00844733u);
    s3_instruction(c, 0x00844733u, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 00844733 MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00844739u, 7u, 0x64483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x644u));  /* 00844739 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x644] */
    s3_instruction(c, 0x00844740u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00844740 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844743u, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00844743 MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00844747u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00844747 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00844749u, 6u, 0xffffff68958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff68u);  /* 00844749 LEA EDX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0084474fu, 1u, 0x52ull, 0x0ull);
    {   /* 0084474f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844750u, 1u, 0x57ull, 0x0ull);
    {   /* 00844750 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844751u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00844751 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844754u, 2u, 0xa6aull, 0x0ull);
    {   /* 00844754 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844756u, 1u, 0x56ull, 0x0ull);
    {   /* 00844756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844757u, 1u, 0x53ull, 0x0ull);
    {   /* 00844757 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844758u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00844758 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84475bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084475bu);
    s3_instruction(c, 0x0084475bu, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 0084475b MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00844761u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00844761 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00844765u, 5u, 0xe0e9ull, 0x0ull);
    TAIL_FN(0084484a); return;  /* 00844765 JMP 0x84484a */
}
static void body_008447e5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84484au: goto L_0084484a;
    default: break;
    }
    s3_instruction(c, 0x008447e5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008447e5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008447e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008447e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008447eau, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008447ea MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008447eeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008447f9; }  /* 008447ee JE 0x8447f9 */
    s3_instruction(c, 0x008447f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008447f0 MOV ECX,EAX */
    s3_instruction(c, 0x008447f2u, 5u, 0xffbe10ede8ull, 0x0ull);
    {   /* 008447f2 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8447f7u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008447f7u);
    s3_instruction(c, 0x008447f7u, 2u, 0x2ebull, 0x0ull);
    goto L_008447fb;  /* 008447f7 JMP 0x8447fb */
L_008447f9: ;
    s3_instruction(c, 0x008447f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 008447f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008447fb: ;
    s3_instruction(c, 0x008447fbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008447fb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008447feu, 1u, 0x50ull, 0x0ull);
    {   /* 008447fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008447ffu, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 008447ff MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x00844805u, 7u, 0x63483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x634u));  /* 00844805 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x634] */
    s3_instruction(c, 0x0084480cu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 0084480c LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0084480fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0084480f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00844813u, 5u, 0xffbe3ce7e8ull, 0x0ull);
    {   /* 00844813 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x844818u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00844818u);
    s3_instruction(c, 0x00844818u, 6u, 0x5c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c4u));  /* 00844818 MOV EAX,dword ptr [EBX + 0x5c4] */
    s3_instruction(c, 0x0084481eu, 7u, 0x63483848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x634u));  /* 0084481e MOV EAX,dword ptr [EBX + EAX*0x4 + 0x634] */
    s3_instruction(c, 0x00844825u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00844825 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00844828u, 4u, 0x4c84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00844828 MOV ECX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0084482cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084482c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084482eu, 6u, 0xffffff58958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff58u);  /* 0084482e LEA EDX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00844834u, 1u, 0x52ull, 0x0ull);
    {   /* 00844834 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844835u, 1u, 0x57ull, 0x0ull);
    {   /* 00844835 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844836u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00844836 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844839u, 2u, 0xa6aull, 0x0ull);
    {   /* 00844839 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084483bu, 1u, 0x56ull, 0x0ull);
    {   /* 0084483b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084483cu, 1u, 0x53ull, 0x0ull);
    {   /* 0084483c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084483du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084483d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x844840u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844840u);
    s3_instruction(c, 0x00844840u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 00844840 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00844846u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00844846 MOV byte ptr [EBP + -0x4],0x21 */
L_0084484a: ;
    s3_instruction(c, 0x0084484au, 2u, 0xc73bull, 0x0ull);
    {   /* 0084484a CMP EAX,EDI */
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
    s3_instruction(c, 0x0084484cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00844858); return; }  /* 0084484c JE 0x844858 */
    s3_instruction(c, 0x0084484eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084484e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00844851u, 1u, 0x50ull, 0x0ull);
    {   /* 00844851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844852u, 5u, 0xffbbeb50e8ull, 0x0ull);
    {   /* 00844852 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x844857u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00844857u);
    s3_instruction(c, 0x00844857u, 1u, 0x59ull, 0x0ull);
    {   /* 00844857 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN2(00844858); return;
}
void fn_008447e5(X86 *RECOMP_CTX c) { body_008447e5(c, 0u); }
void fn_0084484a(X86 *RECOMP_CTX c) { body_008447e5(c, 0x84484au); }
void fn_00844dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00844dadu, 1u, 0x56ull, 0x0ull);
    {   /* 00844dad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844daeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00844dae MOV ESI,ECX */
    s3_instruction(c, 0x00844db0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00844db0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00844db6u, 1u, 0x56ull, 0x0ull);
    {   /* 00844db6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844db7u, 5u, 0xfffb96dde8ull, 0x0ull);
    {   /* 00844db7 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x844dbcu);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x00844dbcu);
    s3_instruction(c, 0x00844dbcu, 6u, 0x6308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x630u));  /* 00844dbc MOV ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00844dc2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00844dc2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844dc4u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844dd6; }  /* 00844dc4 JE 0x844dd6 */
    s3_instruction(c, 0x00844dc6u, 5u, 0x19b2e4e8ull, 0x0ull);
    {   /* 00844dc6 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x844dcbu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00844dcbu);
    s3_instruction(c, 0x00844dcbu, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 00844dcb LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00844dd1u, 5u, 0x91ce8ull, 0x0ull);
    {   /* 00844dd1 CALL 0x8456f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x844dd6u);
        recomp_call(c, 0x8456f2u);
    }
    s3_verify_return(c, 0x00844dd6u);
L_00844dd6: ;
    s3_instruction(c, 0x00844dd6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844dd6 MOV ECX,ESI */
    s3_instruction(c, 0x00844dd8u, 5u, 0xe7767e8ull, 0x0ull);
    {   /* 00844dd8 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x844dddu);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x00844dddu);
    s3_instruction(c, 0x00844dddu, 1u, 0x5eull, 0x0ull);
    {   /* 00844ddd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00844ddeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00844dde RET */
}
void fn_00844ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00844ddfu, 1u, 0x56ull, 0x0ull);
    {   /* 00844ddf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844de0u, 1u, 0x57ull, 0x0ull);
    {   /* 00844de0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844de1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00844de1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844de5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00844de5 MOV ESI,ECX */
    s3_instruction(c, 0x00844de7u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00844de7 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844debu, 5u, 0x199d67e8ull, 0x0ull);
    {   /* 00844deb CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x844df0u);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x00844df0u);
    s3_instruction(c, 0x00844df0u, 6u, 0x630be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x630u));  /* 00844df0 MOV EDI,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00844df6u, 2u, 0xff85ull, 0x0ull);
    {   /* 00844df6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844df8u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844e1a; }  /* 00844df8 JE 0x844e1a */
    s3_instruction(c, 0x00844dfau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00844dfa MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00844dfdu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00844dfd ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00844e00u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844e00 MOV ECX,ESI */
    s3_instruction(c, 0x00844e02u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00844e02 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x844e05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844e05u);
    s3_instruction(c, 0x00844e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00844e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844e06u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00844e06 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00844e08u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844e08 MOV ECX,ESI */
    s3_instruction(c, 0x00844e0au, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00844e0a CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x844e0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00844e0du);
    s3_instruction(c, 0x00844e0du, 5u, 0x10305ull, 0x0ull);
    {   /* 00844e0d ADD EAX,0x103 */
        uint32_t a_ = c->r[0], b_ = 0x103u;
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
    s3_instruction(c, 0x00844e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00844e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844e13u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00844e13 MOV ECX,EDI */
    s3_instruction(c, 0x00844e15u, 5u, 0xffc4d731e8ull, 0x0ull);
    {   /* 00844e15 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x844e1au);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x00844e1au);
L_00844e1a: ;
    s3_instruction(c, 0x00844e1au, 1u, 0x5full, 0x0ull);
    {   /* 00844e1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00844e1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00844e1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00844e1cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00844e1c RET 0x8 */
}
void fn_00844eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00844eeau, 1u, 0x56ull, 0x0ull);
    {   /* 00844eea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844eebu, 1u, 0x57ull, 0x0ull);
    {   /* 00844eeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844eecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00844eec MOV ESI,ECX */
    s3_instruction(c, 0x00844eeeu, 5u, 0x19b78be8ull, 0x0ull);
    {   /* 00844eee CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x844ef3u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x00844ef3u);
    s3_instruction(c, 0x00844ef3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00844ef3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844ef5u, 6u, 0x630be39ull, 0x0ull);
    {   /* 00844ef5 CMP dword ptr [ESI + 0x630],EDI */
        uint32_t ad_ = (c->r[6] + 0x630u);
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
    s3_instruction(c, 0x00844efbu, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844f45; }  /* 00844efb JE 0x844f45 */
    s3_instruction(c, 0x00844efdu, 6u, 0x5d4be39ull, 0x0ull);
    {   /* 00844efd CMP dword ptr [ESI + 0x5d4],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x00844f03u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844f3d; }  /* 00844f03 JNE 0x844f3d */
    s3_instruction(c, 0x00844f05u, 7u, 0xe2000005cc8683ull, 0x0ull);
    {   /* 00844f05 ADD dword ptr [ESI + 0x5cc],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x5ccu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00844f0cu, 2u, 0x2f79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00844f3d; }  /* 00844f0c JNS 0x844f3d */
    s3_instruction(c, 0x00844f0eu, 6u, 0x6308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x630u));  /* 00844f0e MOV ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00844f14u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00844f14 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844f16u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00844f28; }  /* 00844f16 JE 0x844f28 */
    s3_instruction(c, 0x00844f18u, 5u, 0x19b192e8ull, 0x0ull);
    {   /* 00844f18 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x844f1du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00844f1du);
    s3_instruction(c, 0x00844f1du, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 00844f1d LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00844f23u, 5u, 0x7cae8ull, 0x0ull);
    {   /* 00844f23 CALL 0x8456f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x844f28u);
        recomp_call(c, 0x8456f2u);
    }
    s3_verify_return(c, 0x00844f28u);
L_00844f28: ;
    s3_instruction(c, 0x00844f28u, 7u, 0xff000005c88e83ull, 0x0ull);
    {   /* 00844f28 OR dword ptr [ESI + 0x5c8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00844f2fu, 1u, 0x57ull, 0x0ull);
    {   /* 00844f2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844f30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844f30 MOV ECX,ESI */
    s3_instruction(c, 0x00844f32u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 00844f32 MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x00844f38u, 5u, 0x19b58ce8ull, 0x0ull);
    {   /* 00844f38 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x844f3du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00844f3du);
L_00844f3d: ;
    s3_instruction(c, 0x00844f3du, 6u, 0x630be39ull, 0x0ull);
    {   /* 00844f3d CMP dword ptr [ESI + 0x630],EDI */
        uint32_t ad_ = (c->r[6] + 0x630u);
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
    s3_instruction(c, 0x00844f43u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00844f56; }  /* 00844f43 JNE 0x844f56 */
L_00844f45: ;
    s3_instruction(c, 0x00844f45u, 6u, 0x5c8be39ull, 0x0ull);
    {   /* 00844f45 CMP dword ptr [ESI + 0x5c8],EDI */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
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
    s3_instruction(c, 0x00844f4bu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00844f56; }  /* 00844f4b JL 0x844f56 */
    s3_instruction(c, 0x00844f4du, 2u, 0x16aull, 0x0ull);
    {   /* 00844f4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00844f4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00844f4f MOV ECX,ESI */
    s3_instruction(c, 0x00844f51u, 5u, 0xfffffec9e8ull, 0x0ull);
    {   /* 00844f51 CALL 0x844e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x844f56u);
        recomp_call(c, 0x844e1fu);
    }
    s3_verify_return(c, 0x00844f56u);
L_00844f56: ;
    s3_instruction(c, 0x00844f56u, 1u, 0x5full, 0x0ull);
    {   /* 00844f56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00844f57u, 1u, 0x5eull, 0x0ull);
    {   /* 00844f57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00844f58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00844f58 RET */
}
void fn_0084537a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084537au, 1u, 0x55ull, 0x0ull);
    {   /* 0084537a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084537bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0084537b MOV EBP,ESP */
    s3_instruction(c, 0x0084537du, 3u, 0xcec83ull, 0x0ull);
    {   /* 0084537d SUB ESP,0xc */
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
    s3_instruction(c, 0x00845380u, 1u, 0x53ull, 0x0ull);
    {   /* 00845380 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845381u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00845381 MOV EBX,ECX */
    s3_instruction(c, 0x00845383u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00845383 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00845386u, 6u, 0xbb8f981ull, 0x0ull);
    {   /* 00845386 CMP ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084538cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084538c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084538du, 1u, 0x57ull, 0x0ull);
    {   /* 0084538d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084538eu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0084538e MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x00845391u, 2u, 0x7a72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084540d; }  /* 00845391 JB 0x84540d */
    s3_instruction(c, 0x00845393u, 6u, 0xbc0f981ull, 0x0ull);
    {   /* 00845393 CMP ECX,0xbc0 */
        uint32_t a_ = c->r[1], b_ = 0xbc0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845399u, 2u, 0x7273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0084540d; }  /* 00845399 JAE 0x84540d */
    s3_instruction(c, 0x0084539bu, 6u, 0xfffff448c181ull, 0x0ull);
    {   /* 0084539b ADD ECX,0xfffff448 */
        uint32_t a_ = c->r[1], b_ = 0xfffff448u;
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
    s3_instruction(c, 0x008453a1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008453a1 MOV EAX,ECX */
    s3_instruction(c, 0x008453a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008453a3 CDQ */
    s3_instruction(c, 0x008453a4u, 2u, 0x86aull, 0x0ull);
    {   /* 008453a4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008453a6u, 1u, 0x5eull, 0x0ull);
    {   /* 008453a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008453a7u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x8453a7u);  /* 008453a7 IDIV ESI */
    s3_instruction(c, 0x008453a9u, 6u, 0x5a8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5a8u);  /* 008453a9 LEA ESI,dword ptr [EBX + 0x5a8] */
    s3_instruction(c, 0x008453afu, 3u, 0x7e183ull, 0x0ull);
    {   /* 008453af AND ECX,0x7 */
        uint32_t r_ = (c->r[1] & 0x7u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453b2u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 008453b2 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x008453b5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008453b5 MOV EDI,EAX */
    s3_instruction(c, 0x008453b7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008453b7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008453b9u, 1u, 0x47ull, 0x0ull);
    {   /* 008453b9 INC EDI */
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
    s3_instruction(c, 0x008453bau, 2u, 0xc085ull, 0x0ull);
    {   /* 008453ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453bcu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008453c1; }  /* 008453bc JE 0x8453c1 */
    s3_instruction(c, 0x008453beu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008453be MOV EAX,dword ptr [EAX + -0x4] */
L_008453c1: ;
    s3_instruction(c, 0x008453c1u, 2u, 0xf83bull, 0x0ull);
    {   /* 008453c1 CMP EDI,EAX */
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
    s3_instruction(c, 0x008453c3u, 2u, 0x3476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008453f9; }  /* 008453c3 JBE 0x8453f9 */
    s3_instruction(c, 0x008453c5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008453c5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008453c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008453c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453c9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008453d0; }  /* 008453c9 JNE 0x8453d0 */
    s3_instruction(c, 0x008453cbu, 3u, 0xf84521ull, 0x0ull);
    {   /* 008453cb AND dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453ceu, 2u, 0x6ebull, 0x0ull);
    goto L_008453d6;  /* 008453ce JMP 0x8453d6 */
L_008453d0: ;
    s3_instruction(c, 0x008453d0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008453d0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008453d3u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 008453d3 MOV dword ptr [EBP + -0x8],EAX */
L_008453d6: ;
    s3_instruction(c, 0x008453d6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 008453d6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x008453d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008453d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008453dau, 2u, 0x6aull, 0x0ull);
    {   /* 008453da PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008453dcu, 1u, 0x57ull, 0x0ull);
    {   /* 008453dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008453ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008453dd MOV ECX,ESI */
    s3_instruction(c, 0x008453dfu, 5u, 0xffbd10d9e8ull, 0x0ull);
    {   /* 008453df CALL 0x4164bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8453e4u);
        recomp_call(c, 0x4164bdu);
    }
    s3_verify_return(c, 0x008453e4u);
    s3_instruction(c, 0x008453e4u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008453e4 MOV EAX,dword ptr [EBP + -0x8] */
L_008453e7: ;
    s3_instruction(c, 0x008453e7u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008453e7 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008453e9u, 2u, 0xc985ull, 0x0ull);
    {   /* 008453e9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008453f9; }  /* 008453eb JE 0x8453f9 */
    s3_instruction(c, 0x008453edu, 3u, 0xfc413bull, 0x0ull);
    {   /* 008453ed CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453f0u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008453f9; }  /* 008453f0 JAE 0x8453f9 */
    s3_instruction(c, 0x008453f2u, 4u, 0x12480ull, 0x0ull);
    {   /* 008453f2 AND byte ptr [ECX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008453f6u, 1u, 0x40ull, 0x0ull);
    {   /* 008453f6 INC EAX */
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
    s3_instruction(c, 0x008453f7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008453e7;  /* 008453f7 JMP 0x8453e7 */
L_008453f9: ;
    s3_instruction(c, 0x008453f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008453f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008453fcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008453fc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008453feu, 2u, 0x1b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 008453fe MOV DL,0x1 */
    s3_instruction(c, 0x00845400u, 2u, 0xe2d2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffu);  /* 00845400 SHL DL,CL */
    s3_instruction(c, 0x00845402u, 4u, 0xff38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xffffffffu);  /* 00845402 LEA EAX,dword ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00845406u, 2u, 0x1008ull, 0x0ull);
    {   /* 00845406 OR byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845408u, 5u, 0x81e9ull, 0x0ull);
    goto L_0084548e;  /* 00845408 JMP 0x84548e */
L_0084540d: ;
    s3_instruction(c, 0x0084540du, 6u, 0xfa0f981ull, 0x0ull);
    {   /* 0084540d CMP ECX,0xfa0 */
        uint32_t a_ = c->r[1], b_ = 0xfa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845413u, 6u, 0x81820full, 0x0ull);
    if (c->eflags_cf) { goto L_0084549a; }  /* 00845413 JB 0x84549a */
    s3_instruction(c, 0x00845419u, 6u, 0xfa8f981ull, 0x0ull);
    {   /* 00845419 CMP ECX,0xfa8 */
        uint32_t a_ = c->r[1], b_ = 0xfa8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084541fu, 2u, 0x7973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0084549a; }  /* 0084541f JAE 0x84549a */
    s3_instruction(c, 0x00845421u, 6u, 0xfffff060c181ull, 0x0ull);
    {   /* 00845421 ADD ECX,0xfffff060 */
        uint32_t a_ = c->r[1], b_ = 0xfffff060u;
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
    s3_instruction(c, 0x00845427u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00845427 MOV EAX,ECX */
    s3_instruction(c, 0x00845429u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00845429 CDQ */
    s3_instruction(c, 0x0084542au, 2u, 0x86aull, 0x0ull);
    {   /* 0084542a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084542cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084542c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084542du, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x84542du);  /* 0084542d IDIV ESI */
    s3_instruction(c, 0x0084542fu, 6u, 0x5a8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5a8u);  /* 0084542f LEA ESI,dword ptr [EBX + 0x5a8] */
    s3_instruction(c, 0x00845435u, 3u, 0x7e183ull, 0x0ull);
    {   /* 00845435 AND ECX,0x7 */
        uint32_t r_ = (c->r[1] & 0x7u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845438u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00845438 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x0084543bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0084543b MOV EDI,EAX */
    s3_instruction(c, 0x0084543du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084543d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084543fu, 1u, 0x47ull, 0x0ull);
    {   /* 0084543f INC EDI */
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
    s3_instruction(c, 0x00845440u, 2u, 0xc085ull, 0x0ull);
    {   /* 00845440 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845442u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00845447; }  /* 00845442 JE 0x845447 */
    s3_instruction(c, 0x00845444u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00845444 MOV EAX,dword ptr [EAX + -0x4] */
L_00845447: ;
    s3_instruction(c, 0x00845447u, 2u, 0xf83bull, 0x0ull);
    {   /* 00845447 CMP EDI,EAX */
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
    s3_instruction(c, 0x00845449u, 2u, 0x3276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0084547d; }  /* 00845449 JBE 0x84547d */
    s3_instruction(c, 0x0084544bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084544b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084544du, 2u, 0xc085ull, 0x0ull);
    {   /* 0084544d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084544fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00845455; }  /* 0084544f JNE 0x845455 */
    s3_instruction(c, 0x00845451u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00845451 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845453u, 2u, 0x3ebull, 0x0ull);
    goto L_00845458;  /* 00845453 JMP 0x845458 */
L_00845455: ;
    s3_instruction(c, 0x00845455u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00845455 MOV EBX,dword ptr [EAX + -0x4] */
L_00845458: ;
    s3_instruction(c, 0x00845458u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00845458 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x0084545bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084545b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084545cu, 2u, 0x6aull, 0x0ull);
    {   /* 0084545c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084545eu, 1u, 0x57ull, 0x0ull);
    {   /* 0084545e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084545fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084545f MOV ECX,ESI */
    s3_instruction(c, 0x00845461u, 5u, 0xffbd1057e8ull, 0x0ull);
    {   /* 00845461 CALL 0x4164bd */
        c->r[4] -= 4; wr32(c->r[4], 0x845466u);
        recomp_call(c, 0x4164bdu);
    }
    s3_verify_return(c, 0x00845466u);
    s3_instruction(c, 0x00845466u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00845466 MOV EAX,EBX */
L_00845468: ;
    s3_instruction(c, 0x00845468u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00845468 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084546au, 2u, 0xc985ull, 0x0ull);
    {   /* 0084546a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084546cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084547a; }  /* 0084546c JE 0x84547a */
    s3_instruction(c, 0x0084546eu, 3u, 0xfc413bull, 0x0ull);
    {   /* 0084546e CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845471u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0084547a; }  /* 00845471 JAE 0x84547a */
    s3_instruction(c, 0x00845473u, 4u, 0x12480ull, 0x0ull);
    {   /* 00845473 AND byte ptr [ECX + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845477u, 1u, 0x40ull, 0x0ull);
    {   /* 00845477 INC EAX */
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
    s3_instruction(c, 0x00845478u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00845468;  /* 00845478 JMP 0x845468 */
L_0084547a: ;
    s3_instruction(c, 0x0084547au, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0084547a MOV EBX,dword ptr [EBP + -0xc] */
L_0084547d: ;
    s3_instruction(c, 0x0084547du, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0084547d MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00845480u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00845480 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00845482u, 2u, 0x1b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00845482 MOV DL,0x1 */
    s3_instruction(c, 0x00845484u, 2u, 0xe2d2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[2], (uint32_t)(uint8_t)c->r[1])) & 0xffu);  /* 00845484 SHL DL,CL */
    s3_instruction(c, 0x00845486u, 4u, 0xff38448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xffffffffu);  /* 00845486 LEA EAX,dword ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x0084548au, 2u, 0xd2f6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((~(uint8_t)c->r[2]) & 0xffu);  /* 0084548a NOT DL */
    s3_instruction(c, 0x0084548cu, 2u, 0x1020ull, 0x0ull);
    {   /* 0084548c AND byte ptr [EAX],DL */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084548e: ;
    s3_instruction(c, 0x0084548eu, 2u, 0x16aull, 0x0ull);
    {   /* 0084548e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845490u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00845490 MOV ECX,EBX */
    s3_instruction(c, 0x00845492u, 5u, 0xffffe448e8ull, 0x0ull);
    {   /* 00845492 CALL 0x8438df */
        c->r[4] -= 4; wr32(c->r[4], 0x845497u);
        recomp_call(c, 0x8438dfu);
    }
    s3_verify_return(c, 0x00845497u);
    s3_instruction(c, 0x00845497u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00845497 MOV ECX,dword ptr [EBP + 0x8] */
L_0084549a: ;
    s3_instruction(c, 0x0084549au, 1u, 0x51ull, 0x0ull);
    {   /* 0084549a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084549bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084549b MOV ECX,EBX */
    s3_instruction(c, 0x0084549du, 5u, 0xe710ce8ull, 0x0ull);
    {   /* 0084549d CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x8454a2u);
        recomp_call(c, 0x92c5aeu);
    }
    s3_verify_return(c, 0x008454a2u);
    s3_instruction(c, 0x008454a2u, 1u, 0x5full, 0x0ull);
    {   /* 008454a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008454a3u, 1u, 0x5eull, 0x0ull);
    {   /* 008454a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008454a4u, 1u, 0x5bull, 0x0ull);
    {   /* 008454a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008454a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008454a5 LEAVE */
    s3_instruction(c, 0x008454a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008454a6 RET 0x4 */
}
void fn_00849f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849f3eu, 5u, 0xac5974b8ull, 0x0ull);
    c->r[0] = 0xac5974u;  /* 00849f3e MOV EAX,0xac5974 */
    s3_instruction(c, 0x00849f43u, 5u, 0x216c50e8ull, 0x0ull);
    {   /* 00849f43 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f48u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00849f48u);
    s3_instruction(c, 0x00849f48u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00849f48 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00849f4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00849f4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00849f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f4du, 1u, 0x57ull, 0x0ull);
    {   /* 00849f4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f4eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00849f4e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849f50u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00849f50 MOV EBX,ECX */
    s3_instruction(c, 0x00849f52u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00849f52 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00849f55u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 00849f55 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x00849f5cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00849f5c MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00849f5fu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00849f5f MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00849f62u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00849f62 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00849f65u, 5u, 0x8a068ull, 0x0ull);
    {   /* 00849f65 PUSH 0x8a0 */
        uint32_t v_ = 0x8a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f6au, 1u, 0x50ull, 0x0ull);
    {   /* 00849f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f6bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00849f6b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00849f6eu, 5u, 0xfff54892e8ull, 0x0ull);
    {   /* 00849f6e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f73u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00849f73u);
    s3_instruction(c, 0x00849f73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00849f73 MOV ECX,EAX */
    s3_instruction(c, 0x00849f75u, 5u, 0xffbbc2fce8ull, 0x0ull);
    {   /* 00849f75 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f7au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00849f7au);
    s3_instruction(c, 0x00849f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00849f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f7bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00849f7b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00849f7eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00849f7e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00849f82u, 5u, 0xffbd300ce8ull, 0x0ull);
    {   /* 00849f82 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f87u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00849f87u);
    s3_instruction(c, 0x00849f87u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00849f87 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00849f8au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00849f8a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849f8eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00849f8e CMP EAX,EDI */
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
    s3_instruction(c, 0x00849f90u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00849f9c; }  /* 00849f90 JE 0x849f9c */
    s3_instruction(c, 0x00849f92u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00849f92 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00849f95u, 1u, 0x50ull, 0x0ull);
    {   /* 00849f95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f96u, 5u, 0xffbb940ce8ull, 0x0ull);
    {   /* 00849f96 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f9bu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00849f9bu);
    s3_instruction(c, 0x00849f9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00849f9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00849f9c: ;
    s3_instruction(c, 0x00849f9cu, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 00849f9c MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x00849fa1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00849fa1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fa6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00849fa6 MOV ECX,ESI */
    s3_instruction(c, 0x00849fa8u, 5u, 0xffbb90b8e8ull, 0x0ull);
    {   /* 00849fa8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x849fadu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00849fadu);
    TAIL_FN(00849fad); return;
}
void fn_00849fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849fadu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00849fad MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00849fb0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00849fb0 CMP EAX,EDI */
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
    s3_instruction(c, 0x00849fb2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00849fb2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00849fb6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00849fc1; }  /* 00849fb6 JE 0x849fc1 */
    s3_instruction(c, 0x00849fb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00849fb8 MOV ECX,EAX */
    s3_instruction(c, 0x00849fbau, 5u, 0xffbdb925e8ull, 0x0ull);
    {   /* 00849fba CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x849fbfu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00849fbfu);
    s3_instruction(c, 0x00849fbfu, 2u, 0x2ebull, 0x0ull);
    goto L_00849fc3;  /* 00849fbf JMP 0x849fc3 */
L_00849fc1: ;
    s3_instruction(c, 0x00849fc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00849fc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00849fc3: ;
    s3_instruction(c, 0x00849fc3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00849fc3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849fc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00849fc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fc8u, 6u, 0xd48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd4u);  /* 00849fc8 LEA ECX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x00849fceu, 5u, 0xffbde52ce8ull, 0x0ull);
    {   /* 00849fce CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x849fd3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00849fd3u);
    s3_instruction(c, 0x00849fd3u, 6u, 0xd88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd8u));  /* 00849fd3 MOV ECX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x00849fd9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00849fd9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00849fdbu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 00849fdb LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00849fdeu, 1u, 0x52ull, 0x0ull);
    {   /* 00849fde PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fdfu, 1u, 0x57ull, 0x0ull);
    {   /* 00849fdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fe0u, 2u, 0x186aull, 0x0ull);
    {   /* 00849fe0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fe2u, 2u, 0x66aull, 0x0ull);
    {   /* 00849fe2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fe4u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00849fe4 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849fe9u, 1u, 0x53ull, 0x0ull);
    {   /* 00849fe9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849feau, 3u, 0x2050ffull, 0x0ull);
    {   /* 00849fea CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x849fedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00849fedu);
    s3_instruction(c, 0x00849fedu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00849fed LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00849ff0u, 5u, 0x8a168ull, 0x0ull);
    {   /* 00849ff0 PUSH 0x8a1 */
        uint32_t v_ = 0x8a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00849ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849ff6u, 5u, 0xfff5480ae8ull, 0x0ull);
    {   /* 00849ff6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x849ffbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00849ffbu);
    s3_instruction(c, 0x00849ffbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00849ffb MOV ECX,EAX */
    s3_instruction(c, 0x00849ffdu, 5u, 0xffbbc274e8ull, 0x0ull);
    {   /* 00849ffd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a002u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a002u);
    s3_instruction(c, 0x0084a002u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a003u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a003 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a006u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084a006 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084a00au, 5u, 0xffbd2f84e8ull, 0x0ull);
    {   /* 0084a00a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a00fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a00fu);
    s3_instruction(c, 0x0084a00fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a00f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a012u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a012 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a016u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a016 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a018u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a024; }  /* 0084a018 JE 0x84a024 */
    s3_instruction(c, 0x0084a01au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a01a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a01du, 1u, 0x50ull, 0x0ull);
    {   /* 0084a01d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a01eu, 5u, 0xffbb9384e8ull, 0x0ull);
    {   /* 0084a01e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a023u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a023u);
    s3_instruction(c, 0x0084a023u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a023 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a024: ;
    s3_instruction(c, 0x0084a024u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a024 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a029u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a029 MOV ECX,ESI */
    s3_instruction(c, 0x0084a02bu, 5u, 0xffbb9035e8ull, 0x0ull);
    {   /* 0084a02b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a030u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a030u);
    s3_instruction(c, 0x0084a030u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a030 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a033u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a033 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a035u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084a035 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084a039u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a044; }  /* 0084a039 JE 0x84a044 */
    s3_instruction(c, 0x0084a03bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a03b MOV ECX,EAX */
    s3_instruction(c, 0x0084a03du, 5u, 0xffbdb8a2e8ull, 0x0ull);
    {   /* 0084a03d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a042u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a042u);
    s3_instruction(c, 0x0084a042u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a046;  /* 0084a042 JMP 0x84a046 */
L_0084a044: ;
    s3_instruction(c, 0x0084a044u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a044 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a046: ;
    s3_instruction(c, 0x0084a046u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a046 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a04au, 1u, 0x50ull, 0x0ull);
    {   /* 0084a04a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a04bu, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 0084a04b LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x0084a051u, 5u, 0xffbde4a9e8ull, 0x0ull);
    {   /* 0084a051 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a056u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a056u);
    s3_instruction(c, 0x0084a056u, 6u, 0xe08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe0u));  /* 0084a056 MOV ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x0084a05cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a05c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a05eu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a05e LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a061u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a061 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a062u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a062 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a063u, 2u, 0x326aull, 0x0ull);
    {   /* 0084a063 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a065u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a065 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a067u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0084a067 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a06cu, 1u, 0x53ull, 0x0ull);
    {   /* 0084a06c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0084a06d); return;
}
void fn_0084a06d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a06du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a06d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a070u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a070u);
    s3_instruction(c, 0x0084a070u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a070 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a073u, 5u, 0x8a268ull, 0x0ull);
    {   /* 0084a073 PUSH 0x8a2 */
        uint32_t v_ = 0x8a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a078u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a079u, 5u, 0xfff54787e8ull, 0x0ull);
    {   /* 0084a079 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a07eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a07eu);
    s3_instruction(c, 0x0084a07eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a07e MOV ECX,EAX */
    s3_instruction(c, 0x0084a080u, 5u, 0xffbbc1f1e8ull, 0x0ull);
    {   /* 0084a080 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a085u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a085u);
    s3_instruction(c, 0x0084a085u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a086u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a086 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a089u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084a089 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084a08du, 5u, 0xffbd2f01e8ull, 0x0ull);
    {   /* 0084a08d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a092u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a092u);
    s3_instruction(c, 0x0084a092u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a092 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a095u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a095 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a099u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a099 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a09bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a0a7; }  /* 0084a09b JE 0x84a0a7 */
    s3_instruction(c, 0x0084a09du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a09d ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0a1u, 5u, 0xffbb9301e8ull, 0x0ull);
    {   /* 0084a0a1 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a0a6u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a0a6u);
    s3_instruction(c, 0x0084a0a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a0a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a0a7: ;
    s3_instruction(c, 0x0084a0a7u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a0a7 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a0ac MOV ECX,ESI */
    s3_instruction(c, 0x0084a0aeu, 5u, 0xffbb8fb2e8ull, 0x0ull);
    {   /* 0084a0ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a0b3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a0b3u);
    s3_instruction(c, 0x0084a0b3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a0b3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a0b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a0b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a0b8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084a0b8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084a0bcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a0c7; }  /* 0084a0bc JE 0x84a0c7 */
    s3_instruction(c, 0x0084a0beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a0be MOV ECX,EAX */
    s3_instruction(c, 0x0084a0c0u, 5u, 0xffbdb81fe8ull, 0x0ull);
    {   /* 0084a0c0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a0c5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a0c5u);
    s3_instruction(c, 0x0084a0c5u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a0c9;  /* 0084a0c5 JMP 0x84a0c9 */
L_0084a0c7: ;
    s3_instruction(c, 0x0084a0c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a0c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a0c9: ;
    s3_instruction(c, 0x0084a0c9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a0c9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0ceu, 6u, 0xe48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe4u);  /* 0084a0ce LEA ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x0084a0d4u, 5u, 0xffbde426e8ull, 0x0ull);
    {   /* 0084a0d4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a0d9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a0d9u);
    s3_instruction(c, 0x0084a0d9u, 6u, 0xe88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe8u));  /* 0084a0d9 MOV ECX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x0084a0dfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a0df MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a0e1u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a0e1 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a0e4u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a0e4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a0e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0e6u, 2u, 0x4c6aull, 0x0ull);
    {   /* 0084a0e6 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0e8u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a0e8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0eau, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0084a0ea PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0efu, 1u, 0x53ull, 0x0ull);
    {   /* 0084a0ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0f0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a0f0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a0f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a0f3u);
    s3_instruction(c, 0x0084a0f3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a0f3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a0f6u, 5u, 0x8a368ull, 0x0ull);
    {   /* 0084a0f6 PUSH 0x8a3 */
        uint32_t v_ = 0x8a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a0fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a0fcu, 5u, 0xfff54704e8ull, 0x0ull);
    {   /* 0084a0fc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a101u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a101u);
    s3_instruction(c, 0x0084a101u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a101 MOV ECX,EAX */
    s3_instruction(c, 0x0084a103u, 5u, 0xffbbc16ee8ull, 0x0ull);
    {   /* 0084a103 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a108u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a108u);
    s3_instruction(c, 0x0084a108u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a109u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a109 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a10cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0084a10c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0084a110u, 5u, 0xffbd2e7ee8ull, 0x0ull);
    {   /* 0084a110 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a115u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a115u);
    s3_instruction(c, 0x0084a115u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a115 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a118u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a118 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a11cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a11c CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a11eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0084a12a); return; }  /* 0084a11e JE 0x84a12a */
    s3_instruction(c, 0x0084a120u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a120 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a123u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a124u, 5u, 0xffbb927ee8ull, 0x0ull);
    {   /* 0084a124 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a129u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a129u);
    s3_instruction(c, 0x0084a129u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0084a12a); return;
}
void fn_0084a12a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a12au, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a12a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a12fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a12f MOV ECX,ESI */
    s3_instruction(c, 0x0084a131u, 5u, 0xffbb8f2fe8ull, 0x0ull);
    {   /* 0084a131 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a136u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a136u);
    s3_instruction(c, 0x0084a136u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a136 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a139u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084a139 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084a13bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084a13b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084a13fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a14a; }  /* 0084a13f JE 0x84a14a */
    s3_instruction(c, 0x0084a141u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a141 MOV ECX,EAX */
    s3_instruction(c, 0x0084a143u, 5u, 0xffbdb79ce8ull, 0x0ull);
    {   /* 0084a143 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a148u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a148u);
    s3_instruction(c, 0x0084a148u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a14c;  /* 0084a148 JMP 0x84a14c */
L_0084a14a: ;
    s3_instruction(c, 0x0084a14au, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a14a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a14c: ;
    s3_instruction(c, 0x0084a14cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a14c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a150u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a151u, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 0084a151 LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x0084a157u, 5u, 0xffbde3a3e8ull, 0x0ull);
    {   /* 0084a157 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a15cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a15cu);
    s3_instruction(c, 0x0084a15cu, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 0084a15c MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0084a162u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a162 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a164u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a164 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a167u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a167 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a168u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a168 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a169u, 2u, 0x666aull, 0x0ull);
    {   /* 0084a169 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a16bu, 2u, 0x66aull, 0x0ull);
    {   /* 0084a16b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a16du, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0084a16d PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a172u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a172 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a173u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a173 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a176u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a176u);
    s3_instruction(c, 0x0084a176u, 7u, 0xff000000fc8b83ull, 0x0ull);
    {   /* 0084a176 OR dword ptr [EBX + 0xfc],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0xfcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a17du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084a17d MOV ECX,EBX */
    s3_instruction(c, 0x0084a17fu, 10u, 0x1000000f483c7ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(0x1u));  /* 0084a17f MOV dword ptr [EBX + 0xf4],0x1 */
    s3_instruction(c, 0x0084a189u, 6u, 0xf8bb89ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[7]));  /* 0084a189 MOV dword ptr [EBX + 0xf8],EDI */
    s3_instruction(c, 0x0084a18fu, 5u, 0x37ce8ull, 0x0ull);
    {   /* 0084a18f CALL 0x84a510 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a194u);
        CALL_FN(0084a510);
    }
    s3_verify_return(c, 0x0084a194u);
    s3_instruction(c, 0x0084a194u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0084a194 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0084a199u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a199 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a19au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084a19a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a19du, 5u, 0xffbb8de3e8ull, 0x0ull);
    {   /* 0084a19d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1a2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084a1a2u);
    s3_instruction(c, 0x0084a1a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a1a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a1a3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084a1a3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a1a6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0084a1a6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084a1aau, 5u, 0xffbb8dd6e8ull, 0x0ull);
    {   /* 0084a1aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084a1afu);
    s3_instruction(c, 0x0084a1afu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084a1af LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084a1b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a1b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a1b3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084a1b3 MOV ECX,EBX */
    s3_instruction(c, 0x0084a1b5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0084a1b5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0084a1b9u, 5u, 0xffbdc446e8ull, 0x0ull);
    {   /* 0084a1b9 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1beu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084a1beu);
    s3_instruction(c, 0x0084a1beu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084a1be MOV ESI,EAX */
    s3_instruction(c, 0x0084a1c0u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0084a1c0 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084a1c2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0084a1c2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0084a1c6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a1d2; }  /* 0084a1c6 JNE 0x84a1d2 */
    s3_instruction(c, 0x0084a1c8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084a1c8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a1cdu, 5u, 0x215c12e8ull, 0x0ull);
    {   /* 0084a1cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a1d2u);
L_0084a1d2: ;
    s3_instruction(c, 0x0084a1d2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0084a1d2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084a1d4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084a1d4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084a1d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a1d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a1d8u, 5u, 0xffbca1e9e8ull, 0x0ull);
    {   /* 0084a1d8 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1ddu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0084a1ddu);
    s3_instruction(c, 0x0084a1ddu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084a1dd MOV ESI,EAX */
    s3_instruction(c, 0x0084a1dfu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0084a1df CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084a1e1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0084a1e1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0084a1e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0084a1f1); return; }  /* 0084a1e5 JNE 0x84a1f1 */
    TAIL_FN(0084a1e7); return;
}
static void body_0084a1e7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84a1f1u: goto L_0084a1f1;
    default: break;
    }
    s3_instruction(c, 0x0084a1e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084a1e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a1ecu, 5u, 0x215bf3e8ull, 0x0ull);
    {   /* 0084a1ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a1f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a1f1u);
L_0084a1f1: ;
    s3_instruction(c, 0x0084a1f1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084a1f1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084a1f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084a1f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084a1f6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084a1f6 MOV EDI,ESP */
    s3_instruction(c, 0x0084a1f8u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0084a1f8 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a1fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a1fb MOVSD */
    s3_instruction(c, 0x0084a1fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a1fc MOVSD */
    s3_instruction(c, 0x0084a1fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a1fd MOVSD */
    s3_instruction(c, 0x0084a1feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084a1fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084a200u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a200 MOVSD */
    s3_instruction(c, 0x0084a201u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084a201 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084a204u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084a204 MOV EDI,ESP */
    s3_instruction(c, 0x0084a206u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0084a206 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a209 MOVSD */
    s3_instruction(c, 0x0084a20au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a20a MOVSD */
    s3_instruction(c, 0x0084a20bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a20b MOVSD */
    s3_instruction(c, 0x0084a20cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084a20c MOVSD */
    s3_instruction(c, 0x0084a20du, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 0084a20d MOV ESI,0xff */
    s3_instruction(c, 0x0084a212u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a213u, 2u, 0x6aull, 0x0ull);
    {   /* 0084a213 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a215u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a216u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0084a216 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0084a219u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0084a219 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a21fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a21fu);
    s3_instruction(c, 0x0084a21fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a21f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a221u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084a231; }  /* 0084a221 JGE 0x84a231 */
    s3_instruction(c, 0x0084a223u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0084a223 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a228u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0084a228 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a22bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a22cu, 5u, 0x215bc1e8ull, 0x0ull);
    {   /* 0084a22c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a231u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084a231u);
L_0084a231: ;
    s3_instruction(c, 0x0084a231u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084a231 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084a234u, 5u, 0xffbcb465e8ull, 0x0ull);
    {   /* 0084a234 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x84a239u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0084a239u);
    s3_instruction(c, 0x0084a239u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084a239 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084a23cu, 5u, 0xffbcb484e8ull, 0x0ull);
    {   /* 0084a23c CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a241u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084a241u);
    s3_instruction(c, 0x0084a241u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084a241 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a244u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a245u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0084a245 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084a249u, 5u, 0xffbb86cfe8ull, 0x0ull);
    {   /* 0084a249 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a24eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084a24eu);
    s3_instruction(c, 0x0084a24eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a24e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a250u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a250 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084a251u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084a259; }  /* 0084a251 JGE 0x84a259 */
    s3_instruction(c, 0x0084a253u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a253 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a254u, 5u, 0x215b8be8ull, 0x0ull);
    {   /* 0084a254 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a259u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a259u);
L_0084a259: ;
    s3_instruction(c, 0x0084a259u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a259 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a25du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0084a25d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a260u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a261u, 5u, 0xffbb86b7e8ull, 0x0ull);
    {   /* 0084a261 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a266u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084a266u);
    s3_instruction(c, 0x0084a266u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a266 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a268u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a268 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084a269u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084a271; }  /* 0084a269 JGE 0x84a271 */
    s3_instruction(c, 0x0084a26bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a26cu, 5u, 0x215b73e8ull, 0x0ull);
    {   /* 0084a26c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a271u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a271u);
L_0084a271: ;
    s3_instruction(c, 0x0084a271u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084a271 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a276u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084a276 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a279u, 5u, 0xffbb8d07e8ull, 0x0ull);
    {   /* 0084a279 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a27eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084a27eu);
    s3_instruction(c, 0x0084a27eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a27e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a281u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a282u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084a282 MOV ECX,EBX */
    s3_instruction(c, 0x0084a284u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084a284 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084a288u, 5u, 0xffbdc377e8ull, 0x0ull);
    {   /* 0084a288 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a28du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084a28du);
    s3_instruction(c, 0x0084a28du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0084a28d MOV EDI,EAX */
    s3_instruction(c, 0x0084a28fu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0084a28f CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0084a292u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0084a292 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084a296u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a2a2; }  /* 0084a296 JNE 0x84a2a2 */
    s3_instruction(c, 0x0084a298u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084a298 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a29du, 5u, 0x215b42e8ull, 0x0ull);
    {   /* 0084a29d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a2a2u);
L_0084a2a2: ;
    s3_instruction(c, 0x0084a2a2u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0084a2a2 MOV ECX,dword ptr [EDI] */
    TAIL_FN2(0084a2a4); return;
}
void fn_0084a1e7(X86 *RECOMP_CTX c) { body_0084a1e7(c, 0u); }
void fn_0084a1f1(X86 *RECOMP_CTX c) { body_0084a1e7(c, 0x84a1f1u); }
void fn_0084a2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a2a4u, 5u, 0xffbed1cde8ull, 0x0ull);
    {   /* 0084a2a4 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2a9u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0084a2a9u);
    s3_instruction(c, 0x0084a2a9u, 5u, 0x1f405ull, 0x0ull);
    {   /* 0084a2a9 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0084a2aeu, 2u, 0x36aull, 0x0ull);
    {   /* 0084a2ae PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a2b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2b1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084a2b1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a2b4u, 5u, 0xffbb8cf2e8ull, 0x0ull);
    {   /* 0084a2b4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2b9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0084a2b9u);
    s3_instruction(c, 0x0084a2b9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084a2b9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084a2bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a2bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2bdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084a2bd MOV ECX,EBX */
    s3_instruction(c, 0x0084a2bfu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084a2bf MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0084a2c3u, 5u, 0xffbdc33ce8ull, 0x0ull);
    {   /* 0084a2c3 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2c8u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084a2c8u);
    s3_instruction(c, 0x0084a2c8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0084a2c8 MOV EBX,EAX */
    s3_instruction(c, 0x0084a2cau, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084a2ca CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084a2cdu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0084a2cd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0084a2d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a2dd; }  /* 0084a2d1 JNE 0x84a2dd */
    s3_instruction(c, 0x0084a2d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084a2d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2d8u, 5u, 0x215b07e8ull, 0x0ull);
    {   /* 0084a2d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a2ddu);
L_0084a2dd: ;
    s3_instruction(c, 0x0084a2ddu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0084a2dd MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0084a2dfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084a2df LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084a2e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084a2e3 MOV ECX,EBX */
    s3_instruction(c, 0x0084a2e5u, 5u, 0xffbca0dce8ull, 0x0ull);
    {   /* 0084a2e5 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2eau);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0084a2eau);
    s3_instruction(c, 0x0084a2eau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084a2ea LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a2edu, 1u, 0x51ull, 0x0ull);
    {   /* 0084a2ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2eeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084a2ee LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a2f1u, 1u, 0x51ull, 0x0ull);
    {   /* 0084a2f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2f2u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a2f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2f3u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a2f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a2f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a2f4 MOV ECX,EAX */
    s3_instruction(c, 0x0084a2f6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084a2f6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084a2fau, 5u, 0xffbe88fbe8ull, 0x0ull);
    {   /* 0084a2fa CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x84a2ffu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0084a2ffu);
    s3_instruction(c, 0x0084a2ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a2ff MOV ECX,EAX */
    s3_instruction(c, 0x0084a301u, 5u, 0xffbe8927e8ull, 0x0ull);
    {   /* 0084a301 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a306u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0084a306u);
    s3_instruction(c, 0x0084a306u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084a306 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084a309u, 5u, 0xffbcb390e8ull, 0x0ull);
    {   /* 0084a309 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x84a30eu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0084a30eu);
    s3_instruction(c, 0x0084a30eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084a30e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084a311u, 5u, 0xffbcb3afe8ull, 0x0ull);
    {   /* 0084a311 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a316u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084a316u);
    s3_instruction(c, 0x0084a316u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0084a316 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084a319u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a31au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0084a31a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084a31eu, 5u, 0xffbb85fae8ull, 0x0ull);
    {   /* 0084a31e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a323u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084a323u);
    s3_instruction(c, 0x0084a323u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a323 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a325u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a325 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084a326u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084a32e; }  /* 0084a326 JGE 0x84a32e */
    s3_instruction(c, 0x0084a328u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a329u, 5u, 0x215ab6e8ull, 0x0ull);
    {   /* 0084a329 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a32eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a32eu);
L_0084a32e: ;
    s3_instruction(c, 0x0084a32eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084a32e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a331u, 5u, 0xffbcb38fe8ull, 0x0ull);
    {   /* 0084a331 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a336u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084a336u);
    s3_instruction(c, 0x0084a336u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a336 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a33au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084a33a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084a33du, 1u, 0x50ull, 0x0ull);
    {   /* 0084a33d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a33eu, 5u, 0xffbb85dae8ull, 0x0ull);
    {   /* 0084a33e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a343u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084a343u);
    s3_instruction(c, 0x0084a343u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a343 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a345u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a345 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084a346u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084a34e; }  /* 0084a346 JGE 0x84a34e */
    s3_instruction(c, 0x0084a348u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a349u, 5u, 0x215a96e8ull, 0x0ull);
    {   /* 0084a349 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a34eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084a34eu);
L_0084a34e: ;
    s3_instruction(c, 0x0084a34eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084a34e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a352u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a352 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a355u, 5u, 0xffbb8304e8ull, 0x0ull);
    {   /* 0084a355 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84a35au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084a35au);
    s3_instruction(c, 0x0084a35au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084a35a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084a35du, 1u, 0x5full, 0x0ull);
    {   /* 0084a35d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084a35eu, 1u, 0x5eull, 0x0ull);
    {   /* 0084a35e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(0084a35f); return;
}
void fn_0084a35f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a35fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084a35f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084a366u, 1u, 0x5bull, 0x0ull);
    {   /* 0084a366 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084a367u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084a367 LEAVE */
    s3_instruction(c, 0x0084a368u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084a368 RET 0x4 */
}
void fn_0084a453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a453u, 1u, 0x55ull, 0x0ull);
    {   /* 0084a453 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a454u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0084a454 MOV EBP,ESP */
    s3_instruction(c, 0x0084a456u, 4u, 0x650c7d83ull, 0x0ull);
    {   /* 0084a456 CMP dword ptr [EBP + 0xc],0x65 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x65u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a45au, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a48a; }  /* 0084a45a JNE 0x84a48a */
    s3_instruction(c, 0x0084a45cu, 4u, 0x107d83ull, 0x0ull);
    {   /* 0084a45c CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0084a460u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a47c; }  /* 0084a460 JE 0x84a47c */
    s3_instruction(c, 0x0084a462u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084a462 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084a465u, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 0084a465 ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x0084a46au, 10u, 0x1000000f481c7ull, 0x0ull);
    wr32((c->r[1] + 0xf4u), (uint32_t)(0x1u));  /* 0084a46a MOV dword ptr [ECX + 0xf4],0x1 */
    s3_instruction(c, 0x0084a474u, 6u, 0xf88189ull, 0x0ull);
    wr32((c->r[1] + 0xf8u), (uint32_t)(c->r[0]));  /* 0084a474 MOV dword ptr [ECX + 0xf8],EAX */
    s3_instruction(c, 0x0084a47au, 2u, 0x7ebull, 0x0ull);
    goto L_0084a483;  /* 0084a47a JMP 0x84a483 */
L_0084a47c: ;
    s3_instruction(c, 0x0084a47cu, 7u, 0xf4a183ull, 0x0ull);
    {   /* 0084a47c AND dword ptr [ECX + 0xf4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xf4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a483: ;
    s3_instruction(c, 0x0084a483u, 5u, 0x88e8ull, 0x0ull);
    {   /* 0084a483 CALL 0x84a510 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a488u);
        CALL_FN(0084a510);
    }
    s3_verify_return(c, 0x0084a488u);
    s3_instruction(c, 0x0084a488u, 2u, 0xeebull, 0x0ull);
    goto L_0084a498;  /* 0084a488 JMP 0x84a498 */
L_0084a48a: ;
    s3_instruction(c, 0x0084a48au, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0084a48a CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a48eu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a498; }  /* 0084a48e JNE 0x84a498 */
    s3_instruction(c, 0x0084a490u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084a490 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a493u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a493 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a495u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a495 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a498u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a498u);
L_0084a498: ;
    s3_instruction(c, 0x0084a498u, 1u, 0x5dull, 0x0ull);
    {   /* 0084a498 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0084a499u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084a499 RET 0xc */
}
void fn_0084a49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a49cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0084a49c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0084a4a0u, 5u, 0x3e83dull, 0x0ull);
    {   /* 0084a4a0 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a4a5u, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084a4bb; }  /* 0084a4a5 JB 0x84a4bb */
    s3_instruction(c, 0x0084a4a7u, 5u, 0x3ec3dull, 0x0ull);
    {   /* 0084a4a7 CMP EAX,0x3ec */
        uint32_t a_ = c->r[0], b_ = 0x3ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a4acu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0084a4bb; }  /* 0084a4ac JAE 0x84a4bb */
    s3_instruction(c, 0x0084a4aeu, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 0084a4ae ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x0084a4b3u, 6u, 0xfc8189ull, 0x0ull);
    wr32((c->r[1] + 0xfcu), (uint32_t)(c->r[0]));  /* 0084a4b3 MOV dword ptr [ECX + 0xfc],EAX */
    s3_instruction(c, 0x0084a4b9u, 2u, 0x5ebull, 0x0ull);
    goto L_0084a4c0;  /* 0084a4b9 JMP 0x84a4c0 */
L_0084a4bb: ;
    s3_instruction(c, 0x0084a4bbu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0084a4bb CMP EAX,0x1 */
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
    s3_instruction(c, 0x0084a4beu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a4c6; }  /* 0084a4be JNE 0x84a4c6 */
L_0084a4c0: ;
    s3_instruction(c, 0x0084a4c0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a4c0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a4c2u, 2u, 0x16aull, 0x0ull);
    {   /* 0084a4c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4c4u, 2u, 0x9ebull, 0x0ull);
    goto L_0084a4cf;  /* 0084a4c4 JMP 0x84a4cf */
L_0084a4c6: ;
    s3_instruction(c, 0x0084a4c6u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0084a4c6 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a4c9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a4d2; }  /* 0084a4c9 JNE 0x84a4d2 */
    s3_instruction(c, 0x0084a4cbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a4cb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a4cdu, 2u, 0x26aull, 0x0ull);
    {   /* 0084a4cd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0084a4cf: ;
    s3_instruction(c, 0x0084a4cfu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084a4cf CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a4d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a4d2u);
L_0084a4d2: ;
    s3_instruction(c, 0x0084a4d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084a4d2 RET 0x4 */
}
void fn_0084a510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a510u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a511u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a511 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a512u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a512 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a513u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084a513 MOV EDI,ECX */
    s3_instruction(c, 0x0084a515u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084a515 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a517u, 6u, 0xd8b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xd8u);  /* 0084a517 LEA ESI,dword ptr [EDI + 0xd8] */
L_0084a51d: ;
    s3_instruction(c, 0x0084a51du, 7u, 0xf4bf83ull, 0x0ull);
    {   /* 0084a51d CMP dword ptr [EDI + 0xf4],0x0 */
        uint32_t ad_ = (c->r[7] + 0xf4u);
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
    s3_instruction(c, 0x0084a524u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a533; }  /* 0084a524 JE 0x84a533 */
    s3_instruction(c, 0x0084a526u, 6u, 0xf89f39ull, 0x0ull);
    {   /* 0084a526 CMP dword ptr [EDI + 0xf8],EBX */
        uint32_t ad_ = (c->r[7] + 0xf8u);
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
    s3_instruction(c, 0x0084a52cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a533; }  /* 0084a52c JNE 0x84a533 */
    s3_instruction(c, 0x0084a52eu, 2u, 0x16aull, 0x0ull);
    {   /* 0084a52e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a530u, 1u, 0x58ull, 0x0ull);
    {   /* 0084a530 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0084a531u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a535;  /* 0084a531 JMP 0x84a535 */
L_0084a533: ;
    s3_instruction(c, 0x0084a533u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a533 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a535: ;
    s3_instruction(c, 0x0084a535u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0084a535 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084a537u, 2u, 0x16aull, 0x0ull);
    {   /* 0084a537 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a539u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a53au, 5u, 0xffc7659ae8ull, 0x0ull);
    {   /* 0084a53a CALL 0x4c0ad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a53fu);
        recomp_call(c, 0x4c0ad9u);
    }
    s3_verify_return(c, 0x0084a53fu);
    s3_instruction(c, 0x0084a53fu, 1u, 0x43ull, 0x0ull);
    {   /* 0084a53f INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a540u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0084a540 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0084a543u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 0084a543 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a546u, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0084a51d; }  /* 0084a546 JL 0x84a51d */
    s3_instruction(c, 0x0084a548u, 1u, 0x5full, 0x0ull);
    {   /* 0084a548 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084a549u, 1u, 0x5eull, 0x0ull);
    {   /* 0084a549 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a54au, 1u, 0x5bull, 0x0ull);
    {   /* 0084a54a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084a54bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084a54b RET */
}
void fn_0084a54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a54cu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084a54c PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a550u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084a550 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a554u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084a554 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a558u, 5u, 0x195c8ae8ull, 0x0ull);
    {   /* 0084a558 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a55du);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0084a55du);
    s3_instruction(c, 0x0084a55du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084a55d RET 0xc */
}
void fn_0084a6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a6bcu, 5u, 0xac5ad0b8ull, 0x0ull);
    c->r[0] = 0xac5ad0u;  /* 0084a6bc MOV EAX,0xac5ad0 */
    s3_instruction(c, 0x0084a6c1u, 5u, 0x2164d2e8ull, 0x0ull);
    {   /* 0084a6c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a6c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084a6c6u);
    s3_instruction(c, 0x0084a6c6u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0084a6c6 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0084a6c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a6c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6cau, 1u, 0x56ull, 0x0ull);
    {   /* 0084a6ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6cbu, 2u, 0xf633ull, 0x0ull);
    {   /* 0084a6cb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a6cdu, 1u, 0x57ull, 0x0ull);
    {   /* 0084a6cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6ceu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0084a6ce MOV EBX,ECX */
    s3_instruction(c, 0x0084a6d0u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0084a6d0 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0084a6d3u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 0084a6d3 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x0084a6dau, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0084a6da MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0084a6ddu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0084a6dd MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0084a6e0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a6e0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a6e3u, 5u, 0x8b468ull, 0x0ull);
    {   /* 0084a6e3 PUSH 0x8b4 */
        uint32_t v_ = 0x8b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6e9u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0084a6e9 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0084a6ecu, 5u, 0xfff54114e8ull, 0x0ull);
    {   /* 0084a6ec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a6f1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a6f1u);
    s3_instruction(c, 0x0084a6f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a6f1 MOV ECX,EAX */
    s3_instruction(c, 0x0084a6f3u, 5u, 0xffbbbb7ee8ull, 0x0ull);
    {   /* 0084a6f3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a6f8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a6f8u);
    s3_instruction(c, 0x0084a6f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a6f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a6f9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a6f9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a6fcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084a6fc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084a700u, 5u, 0xffbd288ee8ull, 0x0ull);
    {   /* 0084a700 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a705u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a705u);
    s3_instruction(c, 0x0084a705u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a705 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a708u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a708 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a70cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a70c CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a70eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a71a; }  /* 0084a70e JE 0x84a71a */
    s3_instruction(c, 0x0084a710u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a710 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a713u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a714u, 5u, 0xffbb8c8ee8ull, 0x0ull);
    {   /* 0084a714 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a719u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a719u);
    s3_instruction(c, 0x0084a719u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a719 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a71a: ;
    s3_instruction(c, 0x0084a71au, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0084a71a MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0084a71fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a71f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a724u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a724 MOV ECX,EDI */
    s3_instruction(c, 0x0084a726u, 5u, 0xffbb893ae8ull, 0x0ull);
    {   /* 0084a726 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a72bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a72bu);
    TAIL_FN(0084a72b); return;
}
void fn_0084a72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a72bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a72b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a72eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a72e CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a730u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084a730 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084a734u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a73f; }  /* 0084a734 JE 0x84a73f */
    s3_instruction(c, 0x0084a736u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a736 MOV ECX,EAX */
    s3_instruction(c, 0x0084a738u, 5u, 0xffbdb1a7e8ull, 0x0ull);
    {   /* 0084a738 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a73du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a73du);
    s3_instruction(c, 0x0084a73du, 2u, 0x2ebull, 0x0ull);
    goto L_0084a741;  /* 0084a73d JMP 0x84a741 */
L_0084a73f: ;
    s3_instruction(c, 0x0084a73fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a73f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a741: ;
    s3_instruction(c, 0x0084a741u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a741 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a745u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a746u, 6u, 0xd48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd4u);  /* 0084a746 LEA ECX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x0084a74cu, 5u, 0xffbdddaee8ull, 0x0ull);
    {   /* 0084a74c CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a751u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a751u);
    s3_instruction(c, 0x0084a751u, 6u, 0xd88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xd8u));  /* 0084a751 MOV ECX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x0084a757u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a757 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a759u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a759 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a75cu, 1u, 0x52ull, 0x0ull);
    {   /* 0084a75c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a75du, 1u, 0x56ull, 0x0ull);
    {   /* 0084a75d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a75eu, 2u, 0x186aull, 0x0ull);
    {   /* 0084a75e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a760u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a760 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a762u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0084a762 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a767u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a767 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a768u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a768 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a76bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a76bu);
    s3_instruction(c, 0x0084a76bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a76b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a76eu, 5u, 0x8b568ull, 0x0ull);
    {   /* 0084a76e PUSH 0x8b5 */
        uint32_t v_ = 0x8b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a773u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a774u, 5u, 0xfff5408ce8ull, 0x0ull);
    {   /* 0084a774 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a779u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a779u);
    s3_instruction(c, 0x0084a779u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a779 MOV ECX,EAX */
    s3_instruction(c, 0x0084a77bu, 5u, 0xffbbbaf6e8ull, 0x0ull);
    {   /* 0084a77b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a780u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a780u);
    s3_instruction(c, 0x0084a780u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a781u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a781 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a784u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084a784 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084a788u, 5u, 0xffbd2806e8ull, 0x0ull);
    {   /* 0084a788 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a78du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a78du);
    s3_instruction(c, 0x0084a78du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a78d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a790u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a790 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a794u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a794 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a796u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a7a2; }  /* 0084a796 JE 0x84a7a2 */
    s3_instruction(c, 0x0084a798u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a798 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a79bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a79b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a79cu, 5u, 0xffbb8c06e8ull, 0x0ull);
    {   /* 0084a79c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a7a1u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a7a1u);
    s3_instruction(c, 0x0084a7a1u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a7a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a7a2: ;
    s3_instruction(c, 0x0084a7a2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a7a2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a7a7 MOV ECX,EDI */
    s3_instruction(c, 0x0084a7a9u, 5u, 0xffbb88b7e8ull, 0x0ull);
    {   /* 0084a7a9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a7aeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a7aeu);
    s3_instruction(c, 0x0084a7aeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a7ae MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a7b1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a7b1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a7b3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084a7b3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084a7b7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a7c2; }  /* 0084a7b7 JE 0x84a7c2 */
    s3_instruction(c, 0x0084a7b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a7b9 MOV ECX,EAX */
    s3_instruction(c, 0x0084a7bbu, 5u, 0xffbdb124e8ull, 0x0ull);
    {   /* 0084a7bb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a7c0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a7c0u);
    s3_instruction(c, 0x0084a7c0u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a7c4;  /* 0084a7c0 JMP 0x84a7c4 */
L_0084a7c2: ;
    s3_instruction(c, 0x0084a7c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a7c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a7c4: ;
    s3_instruction(c, 0x0084a7c4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a7c4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a7c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a7c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7c9u, 6u, 0xdc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xdcu);  /* 0084a7c9 LEA ECX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x0084a7cfu, 5u, 0xffbddd2be8ull, 0x0ull);
    {   /* 0084a7cf CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a7d4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a7d4u);
    s3_instruction(c, 0x0084a7d4u, 6u, 0xe08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe0u));  /* 0084a7d4 MOV ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x0084a7dau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a7da MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a7dcu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a7dc LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a7dfu, 1u, 0x52ull, 0x0ull);
    {   /* 0084a7df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7e0u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a7e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7e1u, 2u, 0x326aull, 0x0ull);
    {   /* 0084a7e1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7e3u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a7e3 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7e5u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0084a7e5 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7eau, 1u, 0x53ull, 0x0ull);
    {   /* 0084a7ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0084a7eb); return;
}
void fn_0084a7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a7ebu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a7eb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a7eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a7eeu);
    s3_instruction(c, 0x0084a7eeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a7ee LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a7f1u, 5u, 0x8b668ull, 0x0ull);
    {   /* 0084a7f1 PUSH 0x8b6 */
        uint32_t v_ = 0x8b6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a7f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a7f7u, 5u, 0xfff54009e8ull, 0x0ull);
    {   /* 0084a7f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a7fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a7fcu);
    s3_instruction(c, 0x0084a7fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a7fc MOV ECX,EAX */
    s3_instruction(c, 0x0084a7feu, 5u, 0xffbbba73e8ull, 0x0ull);
    {   /* 0084a7fe CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a803u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a803u);
    s3_instruction(c, 0x0084a803u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a804u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a804 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a807u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084a807 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084a80bu, 5u, 0xffbd2783e8ull, 0x0ull);
    {   /* 0084a80b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a810u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a810u);
    s3_instruction(c, 0x0084a810u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a810 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a813u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a813 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a817u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a817 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a819u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a825; }  /* 0084a819 JE 0x84a825 */
    s3_instruction(c, 0x0084a81bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a81b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a81eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a81e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a81fu, 5u, 0xffbb8b83e8ull, 0x0ull);
    {   /* 0084a81f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a824u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a824u);
    s3_instruction(c, 0x0084a824u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a824 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a825: ;
    s3_instruction(c, 0x0084a825u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a825 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a82au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a82a MOV ECX,EDI */
    s3_instruction(c, 0x0084a82cu, 5u, 0xffbb8834e8ull, 0x0ull);
    {   /* 0084a82c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a831u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a831u);
    s3_instruction(c, 0x0084a831u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a831 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a834u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a834 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a836u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084a836 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084a83au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a845; }  /* 0084a83a JE 0x84a845 */
    s3_instruction(c, 0x0084a83cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a83c MOV ECX,EAX */
    s3_instruction(c, 0x0084a83eu, 5u, 0xffbdb0a1e8ull, 0x0ull);
    {   /* 0084a83e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a843u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a843u);
    s3_instruction(c, 0x0084a843u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a847;  /* 0084a843 JMP 0x84a847 */
L_0084a845: ;
    s3_instruction(c, 0x0084a845u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a845 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a847: ;
    s3_instruction(c, 0x0084a847u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a847 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a84bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a84b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a84cu, 6u, 0xe48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe4u);  /* 0084a84c LEA ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x0084a852u, 5u, 0xffbddca8e8ull, 0x0ull);
    {   /* 0084a852 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a857u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a857u);
    s3_instruction(c, 0x0084a857u, 6u, 0xe88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe8u));  /* 0084a857 MOV ECX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x0084a85du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a85d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a85fu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a85f LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a862u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a862 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a863u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a863 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a864u, 2u, 0x4c6aull, 0x0ull);
    {   /* 0084a864 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a866u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a866 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a868u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0084a868 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a86du, 1u, 0x53ull, 0x0ull);
    {   /* 0084a86d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a86eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a86e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a871u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a871u);
    s3_instruction(c, 0x0084a871u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a871 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a874u, 5u, 0x8b768ull, 0x0ull);
    {   /* 0084a874 PUSH 0x8b7 */
        uint32_t v_ = 0x8b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a879u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a87au, 5u, 0xfff53f86e8ull, 0x0ull);
    {   /* 0084a87a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a87fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a87fu);
    s3_instruction(c, 0x0084a87fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a87f MOV ECX,EAX */
    s3_instruction(c, 0x0084a881u, 5u, 0xffbbb9f0e8ull, 0x0ull);
    {   /* 0084a881 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a886u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a886u);
    s3_instruction(c, 0x0084a886u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a887u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a887 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a88au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0084a88a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0084a88eu, 5u, 0xffbd2700e8ull, 0x0ull);
    {   /* 0084a88e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a893u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a893u);
    s3_instruction(c, 0x0084a893u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a893 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a896u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a896 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a89au, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a89a CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a89cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0084a8a8); return; }  /* 0084a89c JE 0x84a8a8 */
    s3_instruction(c, 0x0084a89eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a89e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a8a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a8a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8a2u, 5u, 0xffbb8b00e8ull, 0x0ull);
    {   /* 0084a8a2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a8a7u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a8a7u);
    s3_instruction(c, 0x0084a8a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a8a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0084a8a8); return;
}
void fn_0084a8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a8a8u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a8a8 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a8ad MOV ECX,EDI */
    s3_instruction(c, 0x0084a8afu, 5u, 0xffbb87b1e8ull, 0x0ull);
    {   /* 0084a8af CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a8b4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a8b4u);
    s3_instruction(c, 0x0084a8b4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a8b4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a8b7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a8b7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a8b9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084a8b9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084a8bdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a8c8; }  /* 0084a8bd JE 0x84a8c8 */
    s3_instruction(c, 0x0084a8bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a8bf MOV ECX,EAX */
    s3_instruction(c, 0x0084a8c1u, 5u, 0xffbdb01ee8ull, 0x0ull);
    {   /* 0084a8c1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a8c6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a8c6u);
    s3_instruction(c, 0x0084a8c6u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a8ca;  /* 0084a8c6 JMP 0x84a8ca */
L_0084a8c8: ;
    s3_instruction(c, 0x0084a8c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a8c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a8ca: ;
    s3_instruction(c, 0x0084a8cau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a8ca AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8cfu, 6u, 0xec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xecu);  /* 0084a8cf LEA ECX,dword ptr [EBX + 0xec] */
    s3_instruction(c, 0x0084a8d5u, 5u, 0xffbddc25e8ull, 0x0ull);
    {   /* 0084a8d5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a8dau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a8dau);
    s3_instruction(c, 0x0084a8dau, 6u, 0xf08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf0u));  /* 0084a8da MOV ECX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x0084a8e0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a8e0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a8e2u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a8e2 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a8e5u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a8e5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a8e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8e7u, 2u, 0x666aull, 0x0ull);
    {   /* 0084a8e7 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8e9u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a8e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8ebu, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0084a8eb PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8f0u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a8f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8f1u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a8f1 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a8f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a8f4u);
    s3_instruction(c, 0x0084a8f4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a8f4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a8f7u, 5u, 0x8bb68ull, 0x0ull);
    {   /* 0084a8f7 PUSH 0x8bb */
        uint32_t v_ = 0x8bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a8fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a8fdu, 5u, 0xfff53f03e8ull, 0x0ull);
    {   /* 0084a8fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a902u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a902u);
    s3_instruction(c, 0x0084a902u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a902 MOV ECX,EAX */
    s3_instruction(c, 0x0084a904u, 5u, 0xffbbb96de8ull, 0x0ull);
    {   /* 0084a904 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a909u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a909u);
    s3_instruction(c, 0x0084a909u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a90au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a90a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a90du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0084a90d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084a911u, 5u, 0xffbd267de8ull, 0x0ull);
    {   /* 0084a911 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a916u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a916u);
    s3_instruction(c, 0x0084a916u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a916 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a919u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a919 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a91du, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a91d CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a91fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a92b; }  /* 0084a91f JE 0x84a92b */
    s3_instruction(c, 0x0084a921u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a921 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a924u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a925u, 5u, 0xffbb8a7de8ull, 0x0ull);
    {   /* 0084a925 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a92au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a92au);
    s3_instruction(c, 0x0084a92au, 1u, 0x59ull, 0x0ull);
    {   /* 0084a92a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a92b: ;
    s3_instruction(c, 0x0084a92bu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a92b PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a930u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a930 MOV ECX,EDI */
    s3_instruction(c, 0x0084a932u, 5u, 0xffbb872ee8ull, 0x0ull);
    {   /* 0084a932 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a937u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a937u);
    s3_instruction(c, 0x0084a937u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a937 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a93au, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a93a CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a93cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0084a93c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0084a940u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a94b; }  /* 0084a940 JE 0x84a94b */
    s3_instruction(c, 0x0084a942u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a942 MOV ECX,EAX */
    s3_instruction(c, 0x0084a944u, 5u, 0xffbdaf9be8ull, 0x0ull);
    {   /* 0084a944 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a949u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a949u);
    s3_instruction(c, 0x0084a949u, 2u, 0x2ebull, 0x0ull);
    goto L_0084a94d;  /* 0084a949 JMP 0x84a94d */
L_0084a94b: ;
    s3_instruction(c, 0x0084a94bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a94b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a94d: ;
    s3_instruction(c, 0x0084a94du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a94d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a951u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a952u, 6u, 0xf48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xf4u);  /* 0084a952 LEA ECX,dword ptr [EBX + 0xf4] */
    s3_instruction(c, 0x0084a958u, 5u, 0xffbddba2e8ull, 0x0ull);
    {   /* 0084a958 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a95du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a95du);
    s3_instruction(c, 0x0084a95du, 6u, 0xf88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf8u));  /* 0084a95d MOV ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x0084a963u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a963 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a965u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a965 LEA EDX,dword ptr [EBP + -0x28] */
    TAIL_FN(0084a968); return;
}
void fn_0084a968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a968u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a968 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a969u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a969 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a96au, 5u, 0x8068ull, 0x0ull);
    {   /* 0084a96a PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a96fu, 2u, 0x66aull, 0x0ull);
    {   /* 0084a96f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a971u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 0084a971 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a976u, 1u, 0x53ull, 0x0ull);
    {   /* 0084a976 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a977u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a977 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a97au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a97au);
    s3_instruction(c, 0x0084a97au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a97a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a97du, 5u, 0x8ba68ull, 0x0ull);
    {   /* 0084a97d PUSH 0x8ba */
        uint32_t v_ = 0x8bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a982u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a983u, 5u, 0xfff53e7de8ull, 0x0ull);
    {   /* 0084a983 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a988u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a988u);
    s3_instruction(c, 0x0084a988u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a988 MOV ECX,EAX */
    s3_instruction(c, 0x0084a98au, 5u, 0xffbbb8e7e8ull, 0x0ull);
    {   /* 0084a98a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a98fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a98fu);
    s3_instruction(c, 0x0084a98fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084a98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a990u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084a990 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084a993u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0084a993 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0084a997u, 5u, 0xffbd25f7e8ull, 0x0ull);
    {   /* 0084a997 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a99cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084a99cu);
    s3_instruction(c, 0x0084a99cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084a99c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a99fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a99f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a9a3u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a9a3 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a9a5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a9b1; }  /* 0084a9a5 JE 0x84a9b1 */
    s3_instruction(c, 0x0084a9a7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084a9a7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084a9aau, 1u, 0x50ull, 0x0ull);
    {   /* 0084a9aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9abu, 5u, 0xffbb89f7e8ull, 0x0ull);
    {   /* 0084a9ab CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a9b0u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084a9b0u);
    s3_instruction(c, 0x0084a9b0u, 1u, 0x59ull, 0x0ull);
    {   /* 0084a9b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084a9b1: ;
    s3_instruction(c, 0x0084a9b1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084a9b1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084a9b6 MOV ECX,EDI */
    s3_instruction(c, 0x0084a9b8u, 5u, 0xffbb86a8e8ull, 0x0ull);
    {   /* 0084a9b8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a9bdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084a9bdu);
    s3_instruction(c, 0x0084a9bdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084a9bd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084a9c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084a9c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084a9c2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0084a9c2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0084a9c6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a9d1; }  /* 0084a9c6 JE 0x84a9d1 */
    s3_instruction(c, 0x0084a9c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a9c8 MOV ECX,EAX */
    s3_instruction(c, 0x0084a9cau, 5u, 0xffbdaf15e8ull, 0x0ull);
    {   /* 0084a9ca CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a9cfu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084a9cfu);
    s3_instruction(c, 0x0084a9cfu, 2u, 0x2ebull, 0x0ull);
    goto L_0084a9d3;  /* 0084a9cf JMP 0x84a9d3 */
L_0084a9d1: ;
    s3_instruction(c, 0x0084a9d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084a9d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084a9d3: ;
    s3_instruction(c, 0x0084a9d3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084a9d3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9d8u, 6u, 0xfc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfcu);  /* 0084a9d8 LEA ECX,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x0084a9deu, 5u, 0xffbddb1ce8ull, 0x0ull);
    {   /* 0084a9de CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84a9e3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084a9e3u);
    s3_instruction(c, 0x0084a9e3u, 6u, 0x1008b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x100u));  /* 0084a9e3 MOV ECX,dword ptr [EBX + 0x100] */
    s3_instruction(c, 0x0084a9e9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a9e9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a9ebu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084a9eb LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084a9eeu, 1u, 0x52ull, 0x0ull);
    {   /* 0084a9ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9efu, 1u, 0x56ull, 0x0ull);
    {   /* 0084a9ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9f0u, 5u, 0x9a68ull, 0x0ull);
    {   /* 0084a9f0 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9f5u, 2u, 0x66aull, 0x0ull);
    {   /* 0084a9f5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9f7u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 0084a9f7 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9fcu, 1u, 0x53ull, 0x0ull);
    {   /* 0084a9fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a9fdu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a9fd CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84aa00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084aa00u);
    s3_instruction(c, 0x0084aa00u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084aa00 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084aa03u, 5u, 0x8bc68ull, 0x0ull);
    {   /* 0084aa03 PUSH 0x8bc */
        uint32_t v_ = 0x8bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa08u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa09u, 5u, 0xfff53df7e8ull, 0x0ull);
    {   /* 0084aa09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084aa0eu);
    s3_instruction(c, 0x0084aa0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084aa0e MOV ECX,EAX */
    s3_instruction(c, 0x0084aa10u, 5u, 0xffbbb861e8ull, 0x0ull);
    {   /* 0084aa10 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa15u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084aa15u);
    s3_instruction(c, 0x0084aa15u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa16u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084aa16 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084aa19u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084aa19 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084aa1du, 5u, 0xffbd2571e8ull, 0x0ull);
    {   /* 0084aa1d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa22u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084aa22u);
    s3_instruction(c, 0x0084aa22u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084aa22 MOV EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(0084aa25); return;
}
void fn_0084aa25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084aa25u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084aa25 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aa29u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084aa29 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084aa2bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084aa37; }  /* 0084aa2b JE 0x84aa37 */
    s3_instruction(c, 0x0084aa2du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084aa2d ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084aa30u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa31u, 5u, 0xffbb8971e8ull, 0x0ull);
    {   /* 0084aa31 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa36u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084aa36u);
    s3_instruction(c, 0x0084aa36u, 1u, 0x59ull, 0x0ull);
    {   /* 0084aa36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084aa37: ;
    s3_instruction(c, 0x0084aa37u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084aa37 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa3cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084aa3c MOV ECX,EDI */
    s3_instruction(c, 0x0084aa3eu, 5u, 0xffbb8622e8ull, 0x0ull);
    {   /* 0084aa3e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa43u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084aa43u);
    s3_instruction(c, 0x0084aa43u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084aa43 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084aa46u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084aa46 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084aa48u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0084aa48 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084aa4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084aa57; }  /* 0084aa4c JE 0x84aa57 */
    s3_instruction(c, 0x0084aa4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084aa4e MOV ECX,EAX */
    s3_instruction(c, 0x0084aa50u, 5u, 0xffbdae8fe8ull, 0x0ull);
    {   /* 0084aa50 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa55u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084aa55u);
    s3_instruction(c, 0x0084aa55u, 2u, 0x2ebull, 0x0ull);
    goto L_0084aa59;  /* 0084aa55 JMP 0x84aa59 */
L_0084aa57: ;
    s3_instruction(c, 0x0084aa57u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084aa57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084aa59: ;
    s3_instruction(c, 0x0084aa59u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084aa59 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aa5du, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa5eu, 6u, 0x1048b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x104u);  /* 0084aa5e LEA ECX,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x0084aa64u, 5u, 0xffbdda96e8ull, 0x0ull);
    {   /* 0084aa64 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa69u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084aa69u);
    s3_instruction(c, 0x0084aa69u, 6u, 0x1088b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x108u));  /* 0084aa69 MOV ECX,dword ptr [EBX + 0x108] */
    s3_instruction(c, 0x0084aa6fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084aa6f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084aa71u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084aa71 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084aa74u, 1u, 0x52ull, 0x0ull);
    {   /* 0084aa74 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa75u, 1u, 0x56ull, 0x0ull);
    {   /* 0084aa75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa76u, 5u, 0xb468ull, 0x0ull);
    {   /* 0084aa76 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa7bu, 2u, 0x66aull, 0x0ull);
    {   /* 0084aa7b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa7du, 5u, 0x3ee68ull, 0x0ull);
    {   /* 0084aa7d PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa82u, 1u, 0x53ull, 0x0ull);
    {   /* 0084aa82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa83u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084aa83 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84aa86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084aa86u);
    s3_instruction(c, 0x0084aa86u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084aa86 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084aa89u, 5u, 0x8bd68ull, 0x0ull);
    {   /* 0084aa89 PUSH 0x8bd */
        uint32_t v_ = 0x8bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa8fu, 5u, 0xfff53d71e8ull, 0x0ull);
    {   /* 0084aa8f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa94u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084aa94u);
    s3_instruction(c, 0x0084aa94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084aa94 MOV ECX,EAX */
    s3_instruction(c, 0x0084aa96u, 5u, 0xffbbb7dbe8ull, 0x0ull);
    {   /* 0084aa96 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aa9bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084aa9bu);
    s3_instruction(c, 0x0084aa9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084aa9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aa9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084aa9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084aa9fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084aa9f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0084aaa3u, 5u, 0xffbd24ebe8ull, 0x0ull);
    {   /* 0084aaa3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aaa8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084aaa8u);
    s3_instruction(c, 0x0084aaa8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084aaa8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084aaabu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084aaab AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aaafu, 2u, 0xc63bull, 0x0ull);
    {   /* 0084aaaf CMP EAX,ESI */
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
    s3_instruction(c, 0x0084aab1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084aabd; }  /* 0084aab1 JE 0x84aabd */
    s3_instruction(c, 0x0084aab3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084aab3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084aab6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aab7u, 5u, 0xffbb88ebe8ull, 0x0ull);
    {   /* 0084aab7 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aabcu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084aabcu);
    s3_instruction(c, 0x0084aabcu, 1u, 0x59ull, 0x0ull);
    {   /* 0084aabc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084aabd: ;
    s3_instruction(c, 0x0084aabdu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0084aabd PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aac2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084aac2 MOV ECX,EDI */
    s3_instruction(c, 0x0084aac4u, 5u, 0xffbb859ce8ull, 0x0ull);
    {   /* 0084aac4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aac9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084aac9u);
    s3_instruction(c, 0x0084aac9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084aac9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084aaccu, 2u, 0xc63bull, 0x0ull);
    {   /* 0084aacc CMP EAX,ESI */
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
    s3_instruction(c, 0x0084aaceu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0084aace MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0084aad2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084aadd; }  /* 0084aad2 JE 0x84aadd */
    s3_instruction(c, 0x0084aad4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084aad4 MOV ECX,EAX */
    s3_instruction(c, 0x0084aad6u, 5u, 0xffbdae09e8ull, 0x0ull);
    {   /* 0084aad6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aadbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0084aadbu);
    s3_instruction(c, 0x0084aadbu, 2u, 0x2ebull, 0x0ull);
    goto L_0084aadf;  /* 0084aadb JMP 0x84aadf */
L_0084aadd: ;
    s3_instruction(c, 0x0084aaddu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084aadd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084aadf: ;
    s3_instruction(c, 0x0084aadfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084aadf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aae3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0084aae4); return;
}
void fn_0084aae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084aae4u, 6u, 0x10c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10cu);  /* 0084aae4 LEA ECX,dword ptr [EBX + 0x10c] */
    s3_instruction(c, 0x0084aaeau, 5u, 0xffbdda10e8ull, 0x0ull);
    {   /* 0084aaea CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x84aaefu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0084aaefu);
    s3_instruction(c, 0x0084aaefu, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 0084aaef MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x0084aaf5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084aaf5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084aaf7u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0084aaf7 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084aafau, 1u, 0x52ull, 0x0ull);
    {   /* 0084aafa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aafbu, 1u, 0x56ull, 0x0ull);
    {   /* 0084aafb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aafcu, 5u, 0xce68ull, 0x0ull);
    {   /* 0084aafc PUSH 0xce */
        uint32_t v_ = 0xceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab01u, 2u, 0x66aull, 0x0ull);
    {   /* 0084ab01 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab03u, 5u, 0x3ef68ull, 0x0ull);
    {   /* 0084ab03 PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab08u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ab08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab09u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084ab09 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ab0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ab0cu);
    s3_instruction(c, 0x0084ab0cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084ab0c MOV ECX,EBX */
    s3_instruction(c, 0x0084ab0eu, 10u, 0x10000011483c7ull, 0x0ull);
    wr32((c->r[3] + 0x114u), (uint32_t)(0x1u));  /* 0084ab0e MOV dword ptr [EBX + 0x114],0x1 */
    s3_instruction(c, 0x0084ab18u, 6u, 0x118b389ull, 0x0ull);
    wr32((c->r[3] + 0x118u), (uint32_t)(c->r[6]));  /* 0084ab18 MOV dword ptr [EBX + 0x118],ESI */
    s3_instruction(c, 0x0084ab1eu, 5u, 0x3f1e8ull, 0x0ull);
    {   /* 0084ab1e CALL 0x84af14 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab23u);
        CALL_FN(0084af14);
    }
    s3_verify_return(c, 0x0084ab23u);
    s3_instruction(c, 0x0084ab23u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0084ab23 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0084ab28u, 1u, 0x57ull, 0x0ull);
    {   /* 0084ab28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab29u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084ab29 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084ab2cu, 5u, 0xffbb8454e8ull, 0x0ull);
    {   /* 0084ab2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084ab31u);
    s3_instruction(c, 0x0084ab31u, 1u, 0x57ull, 0x0ull);
    {   /* 0084ab31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab32u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084ab32 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084ab35u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084ab35 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084ab39u, 5u, 0xffbb8447e8ull, 0x0ull);
    {   /* 0084ab39 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab3eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084ab3eu);
    s3_instruction(c, 0x0084ab3eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084ab3e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084ab41u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ab41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab42u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084ab42 MOV ECX,EBX */
    s3_instruction(c, 0x0084ab44u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0084ab44 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0084ab48u, 5u, 0xffbdbab7e8ull, 0x0ull);
    {   /* 0084ab48 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab4du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084ab4du);
    s3_instruction(c, 0x0084ab4du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0084ab4d MOV EDI,EAX */
    s3_instruction(c, 0x0084ab4fu, 2u, 0x3739ull, 0x0ull);
    {   /* 0084ab4f CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0084ab51u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0084ab51 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0084ab55u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ab61; }  /* 0084ab55 JNE 0x84ab61 */
    s3_instruction(c, 0x0084ab57u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084ab57 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab5cu, 5u, 0x215283e8ull, 0x0ull);
    {   /* 0084ab5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ab61u);
L_0084ab61: ;
    s3_instruction(c, 0x0084ab61u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0084ab61 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0084ab63u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084ab63 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ab66u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ab66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab67u, 5u, 0xffbc985ae8ull, 0x0ull);
    {   /* 0084ab67 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab6cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0084ab6cu);
    s3_instruction(c, 0x0084ab6cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0084ab6c MOV EDI,EAX */
    s3_instruction(c, 0x0084ab6eu, 2u, 0x3739ull, 0x0ull);
    {   /* 0084ab6e CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0084ab70u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0084ab70 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0084ab74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ab80; }  /* 0084ab74 JNE 0x84ab80 */
    s3_instruction(c, 0x0084ab76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084ab76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ab7bu, 5u, 0x215264e8ull, 0x0ull);
    {   /* 0084ab7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ab80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ab80u);
L_0084ab80: ;
    s3_instruction(c, 0x0084ab80u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0084ab80 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0084ab82u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084ab82 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084ab85u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084ab85 MOV EDI,ESP */
    s3_instruction(c, 0x0084ab87u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0084ab87 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084ab8au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab8a MOVSD */
    s3_instruction(c, 0x0084ab8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab8b MOVSD */
    s3_instruction(c, 0x0084ab8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab8c MOVSD */
    s3_instruction(c, 0x0084ab8du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084ab8d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084ab8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab8f MOVSD */
    s3_instruction(c, 0x0084ab90u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084ab90 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084ab93u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084ab93 MOV EDI,ESP */
    s3_instruction(c, 0x0084ab95u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0084ab95 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084ab98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab98 MOVSD */
    s3_instruction(c, 0x0084ab99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab99 MOVSD */
    s3_instruction(c, 0x0084ab9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab9a MOVSD */
    s3_instruction(c, 0x0084ab9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ab9b MOVSD */
    s3_instruction(c, 0x0084ab9cu, 5u, 0xff68ull, 0x0ull);
    {   /* 0084ab9c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aba1u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084aba1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aba3u, 1u, 0x57ull, 0x0ull);
    {   /* 0084aba3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0084aba4); return;
}
void fn_0084aba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084aba4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aba5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0084aba5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0084aba8u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0084aba8 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x84abaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084abaeu);
    s3_instruction(c, 0x0084abaeu, 2u, 0xc73bull, 0x0ull);
    {   /* 0084abae CMP EAX,EDI */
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
    s3_instruction(c, 0x0084abb0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084abc0; }  /* 0084abb0 JGE 0x84abc0 */
    s3_instruction(c, 0x0084abb2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0084abb2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abb7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0084abb7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abbau, 1u, 0x50ull, 0x0ull);
    {   /* 0084abba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abbbu, 5u, 0x215232e8ull, 0x0ull);
    {   /* 0084abbb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84abc0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084abc0u);
L_0084abc0: ;
    s3_instruction(c, 0x0084abc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084abc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084abc3u, 5u, 0xffbcaad6e8ull, 0x0ull);
    {   /* 0084abc3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x84abc8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0084abc8u);
    s3_instruction(c, 0x0084abc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084abc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084abcbu, 5u, 0xffbcaaf5e8ull, 0x0ull);
    {   /* 0084abcb CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84abd0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084abd0u);
    s3_instruction(c, 0x0084abd0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084abd0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084abd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084abd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abd4u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084abd4 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084abd8u, 5u, 0xffbb7d40e8ull, 0x0ull);
    {   /* 0084abd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84abddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084abddu);
    s3_instruction(c, 0x0084abddu, 2u, 0xc73bull, 0x0ull);
    {   /* 0084abdd CMP EAX,EDI */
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
    s3_instruction(c, 0x0084abdfu, 1u, 0x59ull, 0x0ull);
    {   /* 0084abdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084abe0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084abe8; }  /* 0084abe0 JGE 0x84abe8 */
    s3_instruction(c, 0x0084abe2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084abe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abe3u, 5u, 0x2151fce8ull, 0x0ull);
    {   /* 0084abe3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84abe8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084abe8u);
L_0084abe8: ;
    s3_instruction(c, 0x0084abe8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084abe8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084abecu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0084abec LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084abefu, 1u, 0x50ull, 0x0ull);
    {   /* 0084abef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abf0u, 5u, 0xffbb7d28e8ull, 0x0ull);
    {   /* 0084abf0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84abf5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084abf5u);
    s3_instruction(c, 0x0084abf5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084abf5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084abf7u, 1u, 0x59ull, 0x0ull);
    {   /* 0084abf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084abf8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084ac00; }  /* 0084abf8 JGE 0x84ac00 */
    s3_instruction(c, 0x0084abfau, 1u, 0x50ull, 0x0ull);
    {   /* 0084abfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084abfbu, 5u, 0x2151e4e8ull, 0x0ull);
    {   /* 0084abfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ac00u);
L_0084ac00: ;
    s3_instruction(c, 0x0084ac00u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084ac00 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac05u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084ac05 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084ac08u, 5u, 0xffbb8378e8ull, 0x0ull);
    {   /* 0084ac08 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac0du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084ac0du);
    s3_instruction(c, 0x0084ac0du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084ac0d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084ac10u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ac10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac11u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084ac11 MOV ECX,EBX */
    s3_instruction(c, 0x0084ac13u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0084ac13 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0084ac17u, 5u, 0xffbdb9e8e8ull, 0x0ull);
    {   /* 0084ac17 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac1cu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084ac1cu);
    s3_instruction(c, 0x0084ac1cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084ac1c MOV ESI,EAX */
    s3_instruction(c, 0x0084ac1eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0084ac1e CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084ac20u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0084ac20 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0084ac24u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ac30; }  /* 0084ac24 JNE 0x84ac30 */
    s3_instruction(c, 0x0084ac26u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084ac26 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac2bu, 5u, 0x2151b4e8ull, 0x0ull);
    {   /* 0084ac2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ac30u);
L_0084ac30: ;
    s3_instruction(c, 0x0084ac30u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0084ac30 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084ac32u, 5u, 0xffbec83fe8ull, 0x0ull);
    {   /* 0084ac32 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac37u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0084ac37u);
    s3_instruction(c, 0x0084ac37u, 5u, 0x1f405ull, 0x0ull);
    {   /* 0084ac37 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0084ac3cu, 2u, 0x36aull, 0x0ull);
    {   /* 0084ac3c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ac3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac3fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0084ac3f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084ac42u, 5u, 0xffbb8364e8ull, 0x0ull);
    {   /* 0084ac42 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac47u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0084ac47u);
    s3_instruction(c, 0x0084ac47u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084ac47 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ac4au, 1u, 0x50ull, 0x0ull);
    {   /* 0084ac4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac4bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084ac4b MOV ECX,EBX */
    s3_instruction(c, 0x0084ac4du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0084ac4d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0084ac51u, 5u, 0xffbdb9aee8ull, 0x0ull);
    {   /* 0084ac51 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac56u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084ac56u);
    s3_instruction(c, 0x0084ac56u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084ac56 MOV ESI,EAX */
    s3_instruction(c, 0x0084ac58u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0084ac58 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084ac5au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0084ac5a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0084ac5eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0084ac6a); return; }  /* 0084ac5e JNE 0x84ac6a */
    TAIL_FN(0084ac60); return;
}
static void body_0084ac60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84ac6au: goto L_0084ac6a;
    default: break;
    }
    s3_instruction(c, 0x0084ac60u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084ac60 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac65u, 5u, 0x21517ae8ull, 0x0ull);
    {   /* 0084ac65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ac6au);
L_0084ac6a: ;
    s3_instruction(c, 0x0084ac6au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0084ac6a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084ac6cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084ac6c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084ac6fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ac6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac70u, 5u, 0xffbc9751e8ull, 0x0ull);
    {   /* 0084ac70 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac75u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0084ac75u);
    s3_instruction(c, 0x0084ac75u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084ac75 MOV ESI,EAX */
    s3_instruction(c, 0x0084ac77u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0084ac77 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084ac79u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0084ac79 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0084ac7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ac89; }  /* 0084ac7d JNE 0x84ac89 */
    s3_instruction(c, 0x0084ac7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084ac7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ac84u, 5u, 0x21515be8ull, 0x0ull);
    {   /* 0084ac84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ac89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ac89u);
L_0084ac89: ;
    s3_instruction(c, 0x0084ac89u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0084ac89 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0084ac8bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084ac8b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084ac8eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084ac8e MOV EDI,ESP */
    s3_instruction(c, 0x0084ac90u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0084ac90 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084ac93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ac93 MOVSD */
    s3_instruction(c, 0x0084ac94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ac94 MOVSD */
    s3_instruction(c, 0x0084ac95u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0084ac95 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0084ac97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ac97 MOVSD */
    s3_instruction(c, 0x0084ac98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084ac98 MOVSD */
    s3_instruction(c, 0x0084ac99u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084ac99 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084ac9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084ac9c MOV EDI,ESP */
    s3_instruction(c, 0x0084ac9eu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0084ac9e LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084aca1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084aca1 MOVSD */
    s3_instruction(c, 0x0084aca2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084aca2 MOVSD */
    s3_instruction(c, 0x0084aca3u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0084aca3 MOV EAX,0xff */
    s3_instruction(c, 0x0084aca8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084aca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aca9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084aca9 MOVSD */
    s3_instruction(c, 0x0084acaau, 1u, 0x50ull, 0x0ull);
    {   /* 0084acaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acabu, 1u, 0x53ull, 0x0ull);
    {   /* 0084acab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084acac MOVSD */
    s3_instruction(c, 0x0084acadu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0084acad CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x84acb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084acb3u);
    s3_instruction(c, 0x0084acb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084acb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084acb5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084acc3; }  /* 0084acb5 JGE 0x84acc3 */
    s3_instruction(c, 0x0084acb7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0084acb7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acbcu, 1u, 0x53ull, 0x0ull);
    {   /* 0084acbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0084acbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acbeu, 5u, 0x21512fe8ull, 0x0ull);
    {   /* 0084acbe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84acc3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084acc3u);
L_0084acc3: ;
    s3_instruction(c, 0x0084acc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084acc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084acc6u, 5u, 0xffbca9d3e8ull, 0x0ull);
    {   /* 0084acc6 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x84accbu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0084accbu);
    s3_instruction(c, 0x0084accbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084accb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084acceu, 5u, 0xffbca9f2e8ull, 0x0ull);
    {   /* 0084acce CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84acd3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084acd3u);
    s3_instruction(c, 0x0084acd3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0084acd3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0084acd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084acd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acd7u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0084acd7 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0084acdbu, 5u, 0xffbb7c3de8ull, 0x0ull);
    {   /* 0084acdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84ace0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084ace0u);
    s3_instruction(c, 0x0084ace0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084ace0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ace2u, 1u, 0x59ull, 0x0ull);
    {   /* 0084ace2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084ace3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084aceb; }  /* 0084ace3 JGE 0x84aceb */
    s3_instruction(c, 0x0084ace5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ace5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ace6u, 5u, 0x2150f9e8ull, 0x0ull);
    {   /* 0084ace6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84acebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084acebu);
L_0084aceb: ;
    s3_instruction(c, 0x0084acebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084aceb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084aceeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084acee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084acf0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0084acf0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0084acf4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084acfc; }  /* 0084acf4 JE 0x84acfc */
    s3_instruction(c, 0x0084acf6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084acf6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084acf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084acf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084acf9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084acf9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84acfcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084acfcu);
L_0084acfc: ;
    s3_instruction(c, 0x0084acfcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084acfc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad00u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0084ad00 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0084ad03u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ad03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ad04u, 5u, 0xffbb7c14e8ull, 0x0ull);
    {   /* 0084ad04 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84ad09u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084ad09u);
    s3_instruction(c, 0x0084ad09u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084ad09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad0bu, 1u, 0x59ull, 0x0ull);
    {   /* 0084ad0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084ad0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084ad14; }  /* 0084ad0c JGE 0x84ad14 */
    s3_instruction(c, 0x0084ad0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ad0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ad0fu, 5u, 0x2150d0e8ull, 0x0ull);
    {   /* 0084ad0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ad14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ad14u);
L_0084ad14: ;
    s3_instruction(c, 0x0084ad14u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0084ad14 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084ad17u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084ad17 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084ad1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad1du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0084ad29); return; }  /* 0084ad1d JE 0x84ad29 */
    TAIL_FN2(0084ad1f); return;
}
void fn_0084ac60(X86 *RECOMP_CTX c) { body_0084ac60(c, 0u); }
void fn_0084ac6a(X86 *RECOMP_CTX c) { body_0084ac60(c, 0x84ac6au); }
static void body_0084ad1f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84ad29u: goto L_0084ad29;
    default: break;
    }
    s3_instruction(c, 0x0084ad1fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084ad1f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084ad22u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ad22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ad23u, 5u, 0xffbb867fe8ull, 0x0ull);
    {   /* 0084ad23 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ad28u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084ad28u);
    s3_instruction(c, 0x0084ad28u, 1u, 0x59ull, 0x0ull);
    {   /* 0084ad28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084ad29: ;
    s3_instruction(c, 0x0084ad29u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084ad29 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084ad2cu, 1u, 0x5full, 0x0ull);
    {   /* 0084ad2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084ad2du, 1u, 0x5eull, 0x0ull);
    {   /* 0084ad2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ad2eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084ad2e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084ad35u, 1u, 0x5bull, 0x0ull);
    {   /* 0084ad35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084ad36u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084ad36 LEAVE */
    s3_instruction(c, 0x0084ad37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084ad37 RET 0x4 */
}
void fn_0084ad1f(X86 *RECOMP_CTX c) { body_0084ad1f(c, 0u); }
void fn_0084ad29(X86 *RECOMP_CTX c) { body_0084ad1f(c, 0x84ad29u); }
void fn_0084ae57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084ae57u, 1u, 0x55ull, 0x0ull);
    {   /* 0084ae57 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ae58u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0084ae58 MOV EBP,ESP */
    s3_instruction(c, 0x0084ae5au, 4u, 0x650c7d83ull, 0x0ull);
    {   /* 0084ae5a CMP dword ptr [EBP + 0xc],0x65 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x65u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ae5eu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ae8e; }  /* 0084ae5e JNE 0x84ae8e */
    s3_instruction(c, 0x0084ae60u, 4u, 0x107d83ull, 0x0ull);
    {   /* 0084ae60 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0084ae64u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ae80; }  /* 0084ae64 JE 0x84ae80 */
    s3_instruction(c, 0x0084ae66u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084ae66 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ae69u, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 0084ae69 ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x0084ae6eu, 10u, 0x10000011481c7ull, 0x0ull);
    wr32((c->r[1] + 0x114u), (uint32_t)(0x1u));  /* 0084ae6e MOV dword ptr [ECX + 0x114],0x1 */
    s3_instruction(c, 0x0084ae78u, 6u, 0x1188189ull, 0x0ull);
    wr32((c->r[1] + 0x118u), (uint32_t)(c->r[0]));  /* 0084ae78 MOV dword ptr [ECX + 0x118],EAX */
    s3_instruction(c, 0x0084ae7eu, 2u, 0x7ebull, 0x0ull);
    goto L_0084ae87;  /* 0084ae7e JMP 0x84ae87 */
L_0084ae80: ;
    s3_instruction(c, 0x0084ae80u, 7u, 0x114a183ull, 0x0ull);
    {   /* 0084ae80 AND dword ptr [ECX + 0x114],0x0 */
        uint32_t ad_ = (c->r[1] + 0x114u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084ae87: ;
    s3_instruction(c, 0x0084ae87u, 5u, 0x88e8ull, 0x0ull);
    {   /* 0084ae87 CALL 0x84af14 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ae8cu);
        CALL_FN(0084af14);
    }
    s3_verify_return(c, 0x0084ae8cu);
    s3_instruction(c, 0x0084ae8cu, 2u, 0xeebull, 0x0ull);
    goto L_0084ae9c;  /* 0084ae8c JMP 0x84ae9c */
L_0084ae8e: ;
    s3_instruction(c, 0x0084ae8eu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0084ae8e CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ae92u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ae9c; }  /* 0084ae92 JNE 0x84ae9c */
    s3_instruction(c, 0x0084ae94u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084ae94 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ae97u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084ae97 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084ae99u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084ae99 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ae9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ae9cu);
L_0084ae9c: ;
    s3_instruction(c, 0x0084ae9cu, 1u, 0x5dull, 0x0ull);
    {   /* 0084ae9c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0084ae9du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084ae9d RET 0xc */
}
void fn_0084aea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084aea0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0084aea0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0084aea4u, 5u, 0x3e83dull, 0x0ull);
    {   /* 0084aea4 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aea9u, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084aebf; }  /* 0084aea9 JB 0x84aebf */
    s3_instruction(c, 0x0084aeabu, 5u, 0x3f03dull, 0x0ull);
    {   /* 0084aeab CMP EAX,0x3f0 */
        uint32_t a_ = c->r[0], b_ = 0x3f0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aeb0u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0084aebf; }  /* 0084aeb0 JAE 0x84aebf */
    s3_instruction(c, 0x0084aeb2u, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 0084aeb2 ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x0084aeb7u, 6u, 0x11c8189ull, 0x0ull);
    wr32((c->r[1] + 0x11cu), (uint32_t)(c->r[0]));  /* 0084aeb7 MOV dword ptr [ECX + 0x11c],EAX */
    s3_instruction(c, 0x0084aebdu, 2u, 0x5ebull, 0x0ull);
    goto L_0084aec4;  /* 0084aebd JMP 0x84aec4 */
L_0084aebf: ;
    s3_instruction(c, 0x0084aebfu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0084aebf CMP EAX,0x1 */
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
    s3_instruction(c, 0x0084aec2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084aeca; }  /* 0084aec2 JNE 0x84aeca */
L_0084aec4: ;
    s3_instruction(c, 0x0084aec4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084aec4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084aec6u, 2u, 0x16aull, 0x0ull);
    {   /* 0084aec6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aec8u, 2u, 0x9ebull, 0x0ull);
    goto L_0084aed3;  /* 0084aec8 JMP 0x84aed3 */
L_0084aeca: ;
    s3_instruction(c, 0x0084aecau, 3u, 0x2f883ull, 0x0ull);
    {   /* 0084aeca CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aecdu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084aed6; }  /* 0084aecd JNE 0x84aed6 */
    s3_instruction(c, 0x0084aecfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084aecf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084aed1u, 2u, 0x26aull, 0x0ull);
    {   /* 0084aed1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0084aed3: ;
    s3_instruction(c, 0x0084aed3u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084aed3 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84aed6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084aed6u);
L_0084aed6: ;
    s3_instruction(c, 0x0084aed6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084aed6 RET 0x4 */
}
void fn_0084af14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084af14u, 1u, 0x53ull, 0x0ull);
    {   /* 0084af14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af15u, 1u, 0x56ull, 0x0ull);
    {   /* 0084af15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af16u, 1u, 0x57ull, 0x0ull);
    {   /* 0084af16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af17u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084af17 MOV EDI,ECX */
    s3_instruction(c, 0x0084af19u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084af19 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084af1bu, 6u, 0xd8b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xd8u);  /* 0084af1b LEA ESI,dword ptr [EDI + 0xd8] */
L_0084af21: ;
    s3_instruction(c, 0x0084af21u, 7u, 0x114bf83ull, 0x0ull);
    {   /* 0084af21 CMP dword ptr [EDI + 0x114],0x0 */
        uint32_t ad_ = (c->r[7] + 0x114u);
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
    s3_instruction(c, 0x0084af28u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084af37; }  /* 0084af28 JE 0x84af37 */
    s3_instruction(c, 0x0084af2au, 6u, 0x1189f39ull, 0x0ull);
    {   /* 0084af2a CMP dword ptr [EDI + 0x118],EBX */
        uint32_t ad_ = (c->r[7] + 0x118u);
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
    s3_instruction(c, 0x0084af30u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084af37; }  /* 0084af30 JNE 0x84af37 */
    s3_instruction(c, 0x0084af32u, 2u, 0x16aull, 0x0ull);
    {   /* 0084af32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af34u, 1u, 0x58ull, 0x0ull);
    {   /* 0084af34 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0084af35u, 2u, 0x2ebull, 0x0ull);
    goto L_0084af39;  /* 0084af35 JMP 0x84af39 */
L_0084af37: ;
    s3_instruction(c, 0x0084af37u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084af37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084af39: ;
    s3_instruction(c, 0x0084af39u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0084af39 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0084af3bu, 2u, 0x16aull, 0x0ull);
    {   /* 0084af3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af3du, 1u, 0x50ull, 0x0ull);
    {   /* 0084af3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af3eu, 5u, 0xffc75b96e8ull, 0x0ull);
    {   /* 0084af3e CALL 0x4c0ad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84af43u);
        recomp_call(c, 0x4c0ad9u);
    }
    s3_verify_return(c, 0x0084af43u);
    s3_instruction(c, 0x0084af43u, 1u, 0x43ull, 0x0ull);
    {   /* 0084af43 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084af44u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0084af44 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x0084af47u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 0084af47 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084af4au, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0084af21; }  /* 0084af4a JL 0x84af21 */
    s3_instruction(c, 0x0084af4cu, 1u, 0x5full, 0x0ull);
    {   /* 0084af4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084af4du, 1u, 0x5eull, 0x0ull);
    {   /* 0084af4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084af4eu, 1u, 0x5bull, 0x0ull);
    {   /* 0084af4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084af4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084af4f RET */
}
void fn_0084af50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084af50u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084af50 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af54u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084af54 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af58u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0084af58 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af5cu, 5u, 0x195286e8ull, 0x0ull);
    {   /* 0084af5c CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84af61u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0084af61u);
    s3_instruction(c, 0x0084af61u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084af61 RET 0xc */
}
