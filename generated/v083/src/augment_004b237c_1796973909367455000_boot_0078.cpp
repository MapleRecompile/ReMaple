#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00780045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00780045u, 2u, 0xc965ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00780045 LEAVE */
    c->eip = 0x780045u; recomp_jump(c, 0x780047u); return;
}
void fn_00780061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00780061u, 1u, 0x59ull, 0x0ull);
    {   /* 00780061 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780062u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780062 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780065u, 6u, 0xbf002c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf002cu);  /* 00780065 MOV ECX,dword ptr [0xbf002c] */
    s3_instruction(c, 0x0078006bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078006b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0078006eu, 5u, 0xfffe0eb0e8ull, 0x0ull);
    {   /* 0078006e CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780073u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780073u);
    s3_instruction(c, 0x00780073u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00780073 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780079u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780079 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x0078007eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078007e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078007fu, 5u, 0xffc964dfe8ull, 0x0ull);
    {   /* 0078007f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780084u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780084u);
    s3_instruction(c, 0x00780084u, 1u, 0x59ull, 0x0ull);
    {   /* 00780084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780085u, 1u, 0x59ull, 0x0ull);
    {   /* 00780085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780086u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780086 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780089u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780089 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0078008bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078008b MOV EDX,EDI */
    s3_instruction(c, 0x0078008du, 5u, 0xffc9651fe8ull, 0x0ull);
    {   /* 0078008d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780092u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780092u);
    s3_instruction(c, 0x00780092u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780092 MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00780098u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00780098 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0078009eu, 5u, 0xbf003068ull, 0x0ull);
    {   /* 0078009e PUSH 0xbf0030 */
        uint32_t v_ = 0xbf0030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800a3u, 5u, 0xe4e1c068ull, 0x0ull);
    {   /* 007800a3 PUSH 0xe4e1c0 */
        uint32_t v_ = 0xe4e1c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800a8u, 3u, 0x875ffull, 0x0ull);
    {   /* 007800a8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800abu, 5u, 0xfffe1646e8ull, 0x0ull);
    {   /* 007800ab CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800b0u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007800b0u);
    s3_instruction(c, 0x007800b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007800b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007800b2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007800b2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007800b5u, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_0078014f; }  /* 007800b5 JE 0x78014f */
    s3_instruction(c, 0x007800bbu, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007800bb PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800c1u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007800c1 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007800c7u, 1u, 0x57ull, 0x0ull);
    {   /* 007800c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800c8u, 5u, 0xffc96496e8ull, 0x0ull);
    {   /* 007800c8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800cdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007800cdu);
    s3_instruction(c, 0x007800cdu, 1u, 0x59ull, 0x0ull);
    {   /* 007800cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007800ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007800cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800d2u, 6u, 0xbf00300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0030u);  /* 007800d2 MOV ECX,dword ptr [0xbf0030] */
    s3_instruction(c, 0x007800d8u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007800d8 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007800dbu, 5u, 0xfffe0e43e8ull, 0x0ull);
    {   /* 007800db CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800e0u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007800e0u);
    s3_instruction(c, 0x007800e0u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 007800e0 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800e6u, 5u, 0x13c05ull, 0x0ull);
    {   /* 007800e6 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x007800ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007800eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800ecu, 5u, 0xffc96472e8ull, 0x0ull);
    {   /* 007800ec CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800f1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007800f1u);
    s3_instruction(c, 0x007800f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007800f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007800f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800f3u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007800f3 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007800f6u, 2u, 0xc803ull, 0x0ull);
    {   /* 007800f6 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007800f8u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007800f8 MOV EDX,EDI */
    s3_instruction(c, 0x007800fau, 5u, 0xffc964b2e8ull, 0x0ull);
    {   /* 007800fa CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800ffu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007800ffu);
    s3_instruction(c, 0x007800ffu, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007800ff PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780105u, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 00780105 LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0078010bu, 1u, 0x57ull, 0x0ull);
    {   /* 0078010b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078010cu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0078010c MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x00780112u, 5u, 0xffc9644ce8ull, 0x0ull);
    {   /* 00780112 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780117u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780117u);
    s3_instruction(c, 0x00780117u, 1u, 0x59ull, 0x0ull);
    {   /* 00780117 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780118u, 1u, 0x59ull, 0x0ull);
    {   /* 00780118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780119u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780119 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078011cu, 6u, 0xbf00300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0030u);  /* 0078011c MOV ECX,dword ptr [0xbf0030] */
    s3_instruction(c, 0x00780122u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00780122 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00780125u, 5u, 0xfffe0df9e8ull, 0x0ull);
    {   /* 00780125 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x78012au);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0078012au);
    s3_instruction(c, 0x0078012au, 6u, 0x150b0ffull, 0x0ull);
    {   /* 0078012a PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780130u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780130 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x00780135u, 1u, 0x50ull, 0x0ull);
    {   /* 00780135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780136u, 5u, 0xffc96428e8ull, 0x0ull);
    {   /* 00780136 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78013bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078013bu);
    s3_instruction(c, 0x0078013bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078013b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078013cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078013c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078013du, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078013d MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780140u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780140 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780142u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780142 MOV EDX,EDI */
    s3_instruction(c, 0x00780144u, 5u, 0xffc96468e8ull, 0x0ull);
    {   /* 00780144 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780149u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780149u);
    s3_instruction(c, 0x00780149u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780149 MOV dword ptr [ESI + 0xf8],EAX */
L_0078014f: ;
    s3_instruction(c, 0x0078014fu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0078014f MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00780155u, 5u, 0xbf003c68ull, 0x0ull);
    {   /* 00780155 PUSH 0xbf003c */
        uint32_t v_ = 0xbf003cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078015au, 5u, 0x14fb18068ull, 0x0ull);
    {   /* 0078015a PUSH 0x14fb180 */
        uint32_t v_ = 0x14fb180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078015fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0078015f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780162u, 5u, 0xfffe158fe8ull, 0x0ull);
    {   /* 00780162 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x780167u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00780167u);
    s3_instruction(c, 0x00780167u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780167 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780169u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780169 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0078016cu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007801aa; }  /* 0078016c JE 0x7801aa */
    s3_instruction(c, 0x0078016eu, 3u, 0x6876ffull, 0x0ull);
    {   /* 0078016e PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780171u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780171 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780174u, 1u, 0x57ull, 0x0ull);
    {   /* 00780174 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780175u, 5u, 0xffc963e9e8ull, 0x0ull);
    {   /* 00780175 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78017au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078017au);
    s3_instruction(c, 0x0078017au, 1u, 0x59ull, 0x0ull);
    {   /* 0078017a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078017bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078017b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078017cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0078017c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078017fu, 6u, 0xbf003c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf003cu);  /* 0078017f MOV ECX,dword ptr [0xbf003c] */
    s3_instruction(c, 0x00780185u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00780185 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00780188u, 5u, 0xfffe0d96e8ull, 0x0ull);
    {   /* 00780188 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x78018du);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0078018du);
    s3_instruction(c, 0x0078018du, 3u, 0x3c70ffull, 0x0ull);
    {   /* 0078018d PUSH dword ptr [EAX + 0x3c] */
        uint32_t v_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780190u, 3u, 0x34c083ull, 0x0ull);
    {   /* 00780190 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x00780193u, 1u, 0x50ull, 0x0ull);
    {   /* 00780193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780194u, 5u, 0xffc963cae8ull, 0x0ull);
    {   /* 00780194 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780199u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780199u);
    s3_instruction(c, 0x00780199u, 1u, 0x59ull, 0x0ull);
    {   /* 00780199 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078019au, 1u, 0x59ull, 0x0ull);
    {   /* 0078019a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078019bu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078019b MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078019eu, 2u, 0xc803ull, 0x0ull);
    {   /* 0078019e ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007801a0u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007801a0 MOV EDX,EDI */
    s3_instruction(c, 0x007801a2u, 5u, 0xffc9640ae8ull, 0x0ull);
    {   /* 007801a2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7801a7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007801a7u);
    s3_instruction(c, 0x007801a7u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 007801a7 MOV dword ptr [ESI + 0x68],EAX */
L_007801aa: ;
    s3_instruction(c, 0x007801aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007801aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007801adu, 3u, 0x3d70ffull, 0x0ull);
    {   /* 007801ad PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801b0u, 3u, 0x39c083ull, 0x0ull);
    {   /* 007801b0 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x007801b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007801b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801b4u, 5u, 0xffcf4524e8ull, 0x0ull);
    {   /* 007801b4 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7801b9u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007801b9u);
    s3_instruction(c, 0x007801b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007801b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007801bau, 1u, 0x59ull, 0x0ull);
    {   /* 007801ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007801bbu, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007801bb MOVSX ECX,AX */
    s3_instruction(c, 0x007801beu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007801be MOV EAX,ECX */
    s3_instruction(c, 0x007801c0u, 2u, 0x646aull, 0x0ull);
    {   /* 007801c0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007801c2 CDQ */
    s3_instruction(c, 0x007801c3u, 1u, 0x5full, 0x0ull);
    {   /* 007801c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007801c4u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x7801c4u);  /* 007801c4 IDIV EDI */
    s3_instruction(c, 0x007801c6u, 5u, 0x7d1baull, 0x0ull);
    c->r[2] = 0x7d1u;  /* 007801c6 MOV EDX,0x7d1 */
    s3_instruction(c, 0x007801cbu, 3u, 0x16f883ull, 0x0ull);
    {   /* 007801cb CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007801ceu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007801d4; }  /* 007801ce JE 0x7801d4 */
    s3_instruction(c, 0x007801d0u, 2u, 0xca3bull, 0x0ull);
    {   /* 007801d0 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007801d2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007801d8; }  /* 007801d2 JNE 0x7801d8 */
L_007801d4: ;
    s3_instruction(c, 0x007801d4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007801d4 MOV EAX,EDX */
    s3_instruction(c, 0x007801d6u, 2u, 0x10ebull, 0x0ull);
    goto L_007801e8;  /* 007801d6 JMP 0x7801e8 */
L_007801d8: ;
    s3_instruction(c, 0x007801d8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007801d8 MOV EAX,ECX */
    s3_instruction(c, 0x007801dau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007801da CDQ */
    s3_instruction(c, 0x007801dbu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 007801db MOV ECX,0x3e8 */
    s3_instruction(c, 0x007801e0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7801e0u);  /* 007801e0 IDIV ECX */
    s3_instruction(c, 0x007801e2u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007801e2 IMUL EAX,EAX,0x3e8 */
L_007801e8: ;
    s3_instruction(c, 0x007801e8u, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 007801e8 IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x007801eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007801ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007801f1u, 1u, 0x51ull, 0x0ull);
    {   /* 007801f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801f2u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007801f2 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007801f8u, 3u, 0xcc083ull, 0x0ull);
    {   /* 007801f8 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007801fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007801fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 007801fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801ffu, 5u, 0xfffe14f2e8ull, 0x0ull);
    {   /* 007801ff CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x780204u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00780204u);
    s3_instruction(c, 0x00780204u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780204 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780206u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780206 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00780209u, 6u, 0x104840full, 0x0ull);
    if (c->eflags_zf) { goto L_00780313; }  /* 00780209 JE 0x780313 */
    s3_instruction(c, 0x0078020fu, 3u, 0x876ffull, 0x0ull);
    {   /* 0078020f PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780212u, 1u, 0x56ull, 0x0ull);
    {   /* 00780212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780213u, 5u, 0xffc9634be8ull, 0x0ull);
    {   /* 00780213 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780218u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780218u);
    s3_instruction(c, 0x00780218u, 1u, 0x59ull, 0x0ull);
    {   /* 00780218 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780219u, 1u, 0x59ull, 0x0ull);
    {   /* 00780219 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078021au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0078021a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078021du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0078021d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00780220u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00780220 MOV EDI,EAX */
    s3_instruction(c, 0x00780222u, 5u, 0xfffe0cfce8ull, 0x0ull);
    {   /* 00780222 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780227u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780227u);
    s3_instruction(c, 0x00780227u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00780227 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078022du, 5u, 0x13c05ull, 0x0ull);
    {   /* 0078022d ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x00780232u, 1u, 0x50ull, 0x0ull);
    {   /* 00780232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780233u, 5u, 0xffc9632be8ull, 0x0ull);
    {   /* 00780233 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780238u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780238u);
    s3_instruction(c, 0x00780238u, 1u, 0x59ull, 0x0ull);
    {   /* 00780238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780239u, 1u, 0x59ull, 0x0ull);
    {   /* 00780239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078023au, 3u, 0x380c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7]);  /* 0078023a LEA ECX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x0078023du, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078023d MOV EDX,ESI */
    s3_instruction(c, 0x0078023fu, 5u, 0xffc9636de8ull, 0x0ull);
    {   /* 0078023f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780244u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780244u);
    s3_instruction(c, 0x00780244u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780244 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780247u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780247 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0078024au, 1u, 0x57ull, 0x0ull);
    {   /* 0078024a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078024bu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0078024b MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0078024eu, 5u, 0xffc96310e8ull, 0x0ull);
    {   /* 0078024e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780253u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780253u);
    s3_instruction(c, 0x00780253u, 1u, 0x59ull, 0x0ull);
    {   /* 00780253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780254u, 1u, 0x59ull, 0x0ull);
    {   /* 00780254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780255u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780255 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780258u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00780258 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078025bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078025b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0078025eu, 5u, 0xfffe0cc0e8ull, 0x0ull);
    {   /* 0078025e CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780263u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780263u);
    s3_instruction(c, 0x00780263u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00780263 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780269u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780269 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x0078026eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078026e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078026fu, 5u, 0xffc962efe8ull, 0x0ull);
    {   /* 0078026f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780274u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780274u);
    s3_instruction(c, 0x00780274u, 1u, 0x59ull, 0x0ull);
    {   /* 00780274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780275u, 1u, 0x59ull, 0x0ull);
    {   /* 00780275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780276u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780276 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780279u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780279 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0078027bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078027b MOV EDX,EDI */
    s3_instruction(c, 0x0078027du, 5u, 0xffc9632fe8ull, 0x0ull);
    {   /* 0078027d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780282u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780282u);
    s3_instruction(c, 0x00780282u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 00780282 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780288u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 00780288 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0078028eu, 1u, 0x57ull, 0x0ull);
    {   /* 0078028e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078028fu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0078028f MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x00780292u, 5u, 0xffc962cce8ull, 0x0ull);
    {   /* 00780292 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780297u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780297u);
    s3_instruction(c, 0x00780297u, 1u, 0x59ull, 0x0ull);
    {   /* 00780297 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780298u, 1u, 0x59ull, 0x0ull);
    {   /* 00780298 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780299u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780299 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078029cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0078029c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078029fu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078029f MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007802a2u, 5u, 0xfffe0c7ce8ull, 0x0ull);
    {   /* 007802a2 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802a7u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007802a7u);
    s3_instruction(c, 0x007802a7u, 6u, 0x15cb0ffull, 0x0ull);
    {   /* 007802a7 PUSH dword ptr [EAX + 0x15c] */
        uint32_t v_ = rd32((c->r[0] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802adu, 5u, 0x15405ull, 0x0ull);
    {   /* 007802ad ADD EAX,0x154 */
        uint32_t a_ = c->r[0], b_ = 0x154u;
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
    s3_instruction(c, 0x007802b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007802b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802b3u, 5u, 0xffc962abe8ull, 0x0ull);
    {   /* 007802b3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802b8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802b8u);
    s3_instruction(c, 0x007802b8u, 1u, 0x59ull, 0x0ull);
    {   /* 007802b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007802b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802bau, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007802ba MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007802bdu, 2u, 0xc803ull, 0x0ull);
    {   /* 007802bd ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007802bfu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007802bf MOV EDX,EDI */
    s3_instruction(c, 0x007802c1u, 5u, 0xffc962ebe8ull, 0x0ull);
    {   /* 007802c1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802c6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007802c6u);
    s3_instruction(c, 0x007802c6u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007802c6 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802ccu, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 007802cc LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007802d2u, 1u, 0x57ull, 0x0ull);
    {   /* 007802d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802d3u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 007802d3 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x007802d9u, 5u, 0xffc96285e8ull, 0x0ull);
    {   /* 007802d9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802deu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802deu);
    s3_instruction(c, 0x007802deu, 1u, 0x59ull, 0x0ull);
    {   /* 007802de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007802df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007802e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007802e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007802e6u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007802e6 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007802e9u, 5u, 0xfffe0c35e8ull, 0x0ull);
    {   /* 007802e9 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802eeu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007802eeu);
    s3_instruction(c, 0x007802eeu, 6u, 0x15cb0ffull, 0x0ull);
    {   /* 007802ee PUSH dword ptr [EAX + 0x15c] */
        uint32_t v_ = rd32((c->r[0] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802f4u, 5u, 0x15405ull, 0x0ull);
    {   /* 007802f4 ADD EAX,0x154 */
        uint32_t a_ = c->r[0], b_ = 0x154u;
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
    s3_instruction(c, 0x007802f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007802f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802fau, 5u, 0xffc96264e8ull, 0x0ull);
    {   /* 007802fa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802ffu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802ffu);
    s3_instruction(c, 0x007802ffu, 1u, 0x59ull, 0x0ull);
    {   /* 007802ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780300u, 1u, 0x59ull, 0x0ull);
    {   /* 00780300 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780301u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780301 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780304u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780304 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780306u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780306 MOV EDX,EDI */
    s3_instruction(c, 0x00780308u, 5u, 0xffc962a4e8ull, 0x0ull);
    {   /* 00780308 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78030du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078030du);
    s3_instruction(c, 0x0078030du, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0078030d MOV dword ptr [ESI + 0xf8],EAX */
L_00780313: ;
    s3_instruction(c, 0x00780313u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00780313 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00780316u, 3u, 0x5c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5cu));  /* 00780316 MOV EAX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x00780319u, 2u, 0xff33ull, 0x0ull);
    {   /* 00780319 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078031bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0078031b CMP EAX,EDI */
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
    s3_instruction(c, 0x0078031du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780324; }  /* 0078031d JE 0x780324 */
    s3_instruction(c, 0x0078031fu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0078031f ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00780322u, 2u, 0x13ebull, 0x0ull);
    goto L_00780337;  /* 00780322 JMP 0x780337 */
L_00780324: ;
    s3_instruction(c, 0x00780324u, 1u, 0x57ull, 0x0ull);
    {   /* 00780324 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780325u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00780325 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00780328u, 5u, 0xffd31beae8ull, 0x0ull);
    {   /* 00780328 CALL 0x4b1f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x78032du);
        recomp_call(c, 0x4b1f17u);
    }
    s3_verify_return(c, 0x0078032du);
    s3_instruction(c, 0x0078032du, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 0078032d MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x00780334u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00780334 MOV dword ptr [EBP + -0x4],EDI */
L_00780337: ;
    s3_instruction(c, 0x00780337u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780337 MOV ECX,EAX */
    s3_instruction(c, 0x00780339u, 5u, 0xffca83ffe8ull, 0x0ull);
    {   /* 00780339 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x78033eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0078033eu);
    s3_instruction(c, 0x0078033eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0078033e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780342u, 4u, 0x1e845f6ull, 0x0ull);
    {   /* 00780342 TEST byte ptr [EBP + -0x18],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780346u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780346 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00780349u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078035d; }  /* 00780349 JE 0x78035d */
    s3_instruction(c, 0x0078034bu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 0078034b CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0078034eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078035d; }  /* 0078034e JE 0x78035d */
    s3_instruction(c, 0x00780350u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00780350 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780353u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00780353 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00780358u, 5u, 0xffc82e90e8ull, 0x0ull);
    {   /* 00780358 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x78035du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0078035du);
L_0078035d: ;
    s3_instruction(c, 0x0078035du, 3u, 0x2073ffull, 0x0ull);
    {   /* 0078035d PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780360u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780360 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780362u, 3u, 0x187b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x18u);  /* 00780362 LEA EDI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x00780365u, 1u, 0x57ull, 0x0ull);
    {   /* 00780365 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780366u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00780366 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00780369u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00780369 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0078036cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0078036c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0078036fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0078036f MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00780372u, 5u, 0xffc961ece8ull, 0x0ull);
    {   /* 00780372 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780377u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780377u);
    s3_instruction(c, 0x00780377u, 1u, 0x59ull, 0x0ull);
    {   /* 00780377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780378u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00780378 CDQ */
    s3_instruction(c, 0x00780379u, 1u, 0x59ull, 0x0ull);
    {   /* 00780379 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078037au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0078037a MOV ECX,0x3e8 */
    s3_instruction(c, 0x0078037fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x78037fu);  /* 0078037f IDIV ECX */
    s3_instruction(c, 0x00780381u, 2u, 0x646aull, 0x0ull);
    {   /* 00780381 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780383u, 1u, 0x59ull, 0x0ull);
    {   /* 00780383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780384u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00780384 MOV EAX,EDX */
    s3_instruction(c, 0x00780386u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00780386 CDQ */
    s3_instruction(c, 0x00780387u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x780387u);  /* 00780387 IDIV ECX */
    s3_instruction(c, 0x00780389u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00780389 CMP EAX,0x3 */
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
    s3_instruction(c, 0x0078038cu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007803ba; }  /* 0078038c JE 0x7803ba */
    s3_instruction(c, 0x0078038eu, 3u, 0x2073ffull, 0x0ull);
    {   /* 0078038e PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780391u, 1u, 0x57ull, 0x0ull);
    {   /* 00780391 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780392u, 5u, 0xffc961cce8ull, 0x0ull);
    {   /* 00780392 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780397u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780397u);
    s3_instruction(c, 0x00780397u, 1u, 0x59ull, 0x0ull);
    {   /* 00780397 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780398u, 1u, 0x59ull, 0x0ull);
    {   /* 00780398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780399u, 2u, 0xa6aull, 0x0ull);
    {   /* 00780399 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078039bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0078039b CDQ */
    s3_instruction(c, 0x0078039cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078039c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078039du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x78039du);  /* 0078039d IDIV ECX */
    s3_instruction(c, 0x0078039fu, 3u, 0x29f883ull, 0x0ull);
    {   /* 0078039f CMP EAX,0x29 */
        uint32_t a_ = c->r[0], b_ = 0x29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803a2u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007803ba; }  /* 007803a2 JE 0x7803ba */
    s3_instruction(c, 0x007803a4u, 3u, 0x2073ffull, 0x0ull);
    {   /* 007803a4 PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803a7u, 1u, 0x57ull, 0x0ull);
    {   /* 007803a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803a8u, 5u, 0xffc961b6e8ull, 0x0ull);
    {   /* 007803a8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803adu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007803adu);
    s3_instruction(c, 0x007803adu, 1u, 0x59ull, 0x0ull);
    {   /* 007803ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007803ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803afu, 2u, 0xa6aull, 0x0ull);
    {   /* 007803af PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803b1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007803b1 CDQ */
    s3_instruction(c, 0x007803b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007803b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803b3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7803b3u);  /* 007803b3 IDIV ECX */
    s3_instruction(c, 0x007803b5u, 3u, 0x34f883ull, 0x0ull);
    {   /* 007803b5 CMP EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803b8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007803c1; }  /* 007803b8 JNE 0x7803c1 */
L_007803ba: ;
    s3_instruction(c, 0x007803bau, 7u, 0x11445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x1u));  /* 007803ba MOV dword ptr [EBP + 0x14],0x1 */
L_007803c1: ;
    s3_instruction(c, 0x007803c1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007803c1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007803c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007803c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803c5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007803c5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007803c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007803c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803c9u, 2u, 0x6aull, 0x0ull);
    {   /* 007803c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803cbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 007803cb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803ceu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007803ce PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 007803d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803d4u, 5u, 0xfffe43bce8ull, 0x0ull);
    {   /* 007803d4 CALL 0x764795 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803d9u);
        recomp_call(c, 0x764795u);
    }
    s3_verify_return(c, 0x007803d9u);
    s3_instruction(c, 0x007803d9u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007803d9 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007803dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007803dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803deu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780420; }  /* 007803de JE 0x780420 */
    s3_instruction(c, 0x007803e0u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007803e0 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803e6u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007803e6 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007803ecu, 1u, 0x57ull, 0x0ull);
    {   /* 007803ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803edu, 5u, 0xffc96171e8ull, 0x0ull);
    {   /* 007803ed CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803f2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007803f2u);
    s3_instruction(c, 0x007803f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007803f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007803f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007803f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007803f7u, 2u, 0xc803ull, 0x0ull);
    {   /* 007803f7 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007803f9u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007803f9 MOV EDX,EDI */
    s3_instruction(c, 0x007803fbu, 5u, 0xffc961b1e8ull, 0x0ull);
    {   /* 007803fb CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780400u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780400u);
    s3_instruction(c, 0x00780400u, 3u, 0x876ffull, 0x0ull);
    {   /* 00780400 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780403u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 00780403 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x00780409u, 1u, 0x56ull, 0x0ull);
    {   /* 00780409 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078040au, 5u, 0xffc96154e8ull, 0x0ull);
    {   /* 0078040a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78040fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078040fu);
    s3_instruction(c, 0x0078040fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078040f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780410u, 1u, 0x59ull, 0x0ull);
    {   /* 00780410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780411u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00780411 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00780414u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780414 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780416u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00780416 MOV EDX,ESI */
    s3_instruction(c, 0x00780418u, 5u, 0xffc96194e8ull, 0x0ull);
    {   /* 00780418 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78041du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078041du);
    s3_instruction(c, 0x0078041du, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0078041d MOV dword ptr [ESI + 0x8],EAX */
L_00780420: ;
    s3_instruction(c, 0x00780420u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00780420 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00780423u, 1u, 0x50ull, 0x0ull);
    {   /* 00780423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780424u, 3u, 0x875ffull, 0x0ull);
    {   /* 00780424 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780427u, 5u, 0xfffe4830e8ull, 0x0ull);
    {   /* 00780427 CALL 0x764c5c */
        c->r[4] -= 4; wr32(c->r[4], 0x78042cu);
        recomp_call(c, 0x764c5cu);
    }
    s3_verify_return(c, 0x0078042cu);
    s3_instruction(c, 0x0078042cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078042c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078042eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078042e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078042fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078042f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780430u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078044f; }  /* 00780430 JE 0x78044f */
    s3_instruction(c, 0x00780432u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780432 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780435u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780435 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780438u, 1u, 0x57ull, 0x0ull);
    {   /* 00780438 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780439u, 5u, 0xffc96125e8ull, 0x0ull);
    {   /* 00780439 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78043eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078043eu);
    s3_instruction(c, 0x0078043eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078043e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078043fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078043f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780440u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00780440 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00780443u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780443 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780445u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780445 MOV EDX,EDI */
    s3_instruction(c, 0x00780447u, 5u, 0xffc96165e8ull, 0x0ull);
    {   /* 00780447 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78044cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078044cu);
    s3_instruction(c, 0x0078044cu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0078044c MOV dword ptr [ESI + 0x68],EAX */
L_0078044f: ;
    s3_instruction(c, 0x0078044fu, 6u, 0x158b6ffull, 0x0ull);
    {   /* 0078044f PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780455u, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 00780455 LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x0078045bu, 1u, 0x57ull, 0x0ull);
    {   /* 0078045b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078045cu, 5u, 0xffc96102e8ull, 0x0ull);
    {   /* 0078045c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780461u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780461u);
    s3_instruction(c, 0x00780461u, 3u, 0x875ffull, 0x0ull);
    {   /* 00780461 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780464u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00780464 MOV EBX,EAX */
    s3_instruction(c, 0x00780466u, 5u, 0xfffe57f3e8ull, 0x0ull);
    {   /* 00780466 CALL 0x765c5e */
        c->r[4] -= 4; wr32(c->r[4], 0x78046bu);
        recomp_call(c, 0x765c5eu);
    }
    s3_verify_return(c, 0x0078046bu);
    s3_instruction(c, 0x0078046bu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078046b ADD EAX,EBX */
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
    s3_instruction(c, 0x0078046du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0078046d ADD ESP,0xc */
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
    s3_instruction(c, 0x00780470u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780470 MOV EDX,EDI */
    s3_instruction(c, 0x00780472u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780472 MOV ECX,EAX */
    s3_instruction(c, 0x00780474u, 5u, 0xffc96138e8ull, 0x0ull);
    {   /* 00780474 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780479u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780479u);
    s3_instruction(c, 0x00780479u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00780479 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0078047cu, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 0078047c MOV dword ptr [ESI + 0x158],EAX */
    s3_instruction(c, 0x00780482u, 3u, 0x3873ffull, 0x0ull);
    {   /* 00780482 PUSH dword ptr [EBX + 0x38] */
        uint32_t v_ = rd32((c->r[3] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780485u, 3u, 0x307b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x30u);  /* 00780485 LEA EDI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00780488u, 1u, 0x57ull, 0x0ull);
    {   /* 00780488 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780489u, 5u, 0xffc960d5e8ull, 0x0ull);
    {   /* 00780489 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78048eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078048eu);
    s3_instruction(c, 0x0078048eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078048e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780490u, 1u, 0x59ull, 0x0ull);
    {   /* 00780490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780491u, 1u, 0x59ull, 0x0ull);
    {   /* 00780491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780492u, 2u, 0x177eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804ab; }  /* 00780492 JLE 0x7804ab */
    s3_instruction(c, 0x00780494u, 3u, 0x3873ffull, 0x0ull);
    {   /* 00780494 PUSH dword ptr [EBX + 0x38] */
        uint32_t v_ = rd32((c->r[3] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780497u, 1u, 0x57ull, 0x0ull);
    {   /* 00780497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780498u, 5u, 0xffc960c6e8ull, 0x0ull);
    {   /* 00780498 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78049du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078049du);
    s3_instruction(c, 0x0078049du, 1u, 0x59ull, 0x0ull);
    {   /* 0078049d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078049eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078049e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078049fu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078049f MOV EDX,ESI */
    s3_instruction(c, 0x007804a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804a1 MOV ECX,EAX */
    s3_instruction(c, 0x007804a3u, 5u, 0xffc96109e8ull, 0x0ull);
    {   /* 007804a3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804a8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804a8u);
    s3_instruction(c, 0x007804a8u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007804a8 MOV dword ptr [ESI + 0x8],EAX */
L_007804ab: ;
    s3_instruction(c, 0x007804abu, 3u, 0x4473ffull, 0x0ull);
    {   /* 007804ab PUSH dword ptr [EBX + 0x44] */
        uint32_t v_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804aeu, 3u, 0x3c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x3cu);  /* 007804ae LEA EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x007804b1u, 1u, 0x57ull, 0x0ull);
    {   /* 007804b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804b2u, 5u, 0xffc960ace8ull, 0x0ull);
    {   /* 007804b2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804b7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804b7u);
    s3_instruction(c, 0x007804b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007804b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007804b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007804b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804bau, 1u, 0x59ull, 0x0ull);
    {   /* 007804ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804bbu, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804d5; }  /* 007804bb JLE 0x7804d5 */
    s3_instruction(c, 0x007804bdu, 3u, 0x4473ffull, 0x0ull);
    {   /* 007804bd PUSH dword ptr [EBX + 0x44] */
        uint32_t v_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804c0u, 1u, 0x57ull, 0x0ull);
    {   /* 007804c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804c1u, 5u, 0xffc9609de8ull, 0x0ull);
    {   /* 007804c1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804c6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804c6u);
    s3_instruction(c, 0x007804c6u, 1u, 0x59ull, 0x0ull);
    {   /* 007804c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804c7u, 1u, 0x59ull, 0x0ull);
    {   /* 007804c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804c8u, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 007804c8 LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x007804cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804cb MOV ECX,EAX */
    s3_instruction(c, 0x007804cdu, 5u, 0xffc960dfe8ull, 0x0ull);
    {   /* 007804cd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804d2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804d2u);
    s3_instruction(c, 0x007804d2u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 007804d2 MOV dword ptr [ESI + 0x38],EAX */
L_007804d5: ;
    s3_instruction(c, 0x007804d5u, 3u, 0x5073ffull, 0x0ull);
    {   /* 007804d5 PUSH dword ptr [EBX + 0x50] */
        uint32_t v_ = rd32((c->r[3] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804d8u, 3u, 0x487b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x48u);  /* 007804d8 LEA EDI,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x007804dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007804db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804dcu, 5u, 0xffc96082e8ull, 0x0ull);
    {   /* 007804dc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804e1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804e1u);
    s3_instruction(c, 0x007804e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007804e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007804e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007804e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007804e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804e5u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804ff; }  /* 007804e5 JLE 0x7804ff */
    s3_instruction(c, 0x007804e7u, 3u, 0x5073ffull, 0x0ull);
    {   /* 007804e7 PUSH dword ptr [EBX + 0x50] */
        uint32_t v_ = rd32((c->r[3] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804eau, 1u, 0x57ull, 0x0ull);
    {   /* 007804ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804ebu, 5u, 0xffc96073e8ull, 0x0ull);
    {   /* 007804eb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804f0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804f0u);
    s3_instruction(c, 0x007804f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007804f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007804f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804f2u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 007804f2 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007804f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804f5 MOV ECX,EAX */
    s3_instruction(c, 0x007804f7u, 5u, 0xffc960b5e8ull, 0x0ull);
    {   /* 007804f7 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804fcu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804fcu);
    s3_instruction(c, 0x007804fcu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 007804fc MOV dword ptr [ESI + 0x68],EAX */
L_007804ff: ;
    s3_instruction(c, 0x007804ffu, 3u, 0x5c73ffull, 0x0ull);
    {   /* 007804ff PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780502u, 3u, 0x547b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x54u);  /* 00780502 LEA EDI,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x00780505u, 1u, 0x57ull, 0x0ull);
    {   /* 00780505 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780506u, 5u, 0xffc96058e8ull, 0x0ull);
    {   /* 00780506 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78050bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078050bu);
    s3_instruction(c, 0x0078050bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078050b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078050du, 1u, 0x59ull, 0x0ull);
    {   /* 0078050d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078050eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078050e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078050fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078052f; }  /* 0078050f JLE 0x78052f */
    s3_instruction(c, 0x00780511u, 3u, 0x5c73ffull, 0x0ull);
    {   /* 00780511 PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780514u, 1u, 0x57ull, 0x0ull);
    {   /* 00780514 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780515u, 5u, 0xffc96049e8ull, 0x0ull);
    {   /* 00780515 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78051au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078051au);
    s3_instruction(c, 0x0078051au, 1u, 0x59ull, 0x0ull);
    {   /* 0078051a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078051bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078051b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078051cu, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0078051c LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00780522u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780522 MOV ECX,EAX */
    s3_instruction(c, 0x00780524u, 5u, 0xffc96088e8ull, 0x0ull);
    {   /* 00780524 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780529u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780529u);
    s3_instruction(c, 0x00780529u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 00780529 MOV dword ptr [ESI + 0x98],EAX */
L_0078052f: ;
    s3_instruction(c, 0x0078052fu, 3u, 0x6873ffull, 0x0ull);
    {   /* 0078052f PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780532u, 3u, 0x607b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x60u);  /* 00780532 LEA EDI,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x00780535u, 1u, 0x57ull, 0x0ull);
    {   /* 00780535 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780536u, 5u, 0xffc96028e8ull, 0x0ull);
    {   /* 00780536 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78053bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078053bu);
    s3_instruction(c, 0x0078053bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078053b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078053du, 1u, 0x59ull, 0x0ull);
    {   /* 0078053d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078053eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078053e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078053fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078055f; }  /* 0078053f JLE 0x78055f */
    s3_instruction(c, 0x00780541u, 3u, 0x6873ffull, 0x0ull);
    {   /* 00780541 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780544u, 1u, 0x57ull, 0x0ull);
    {   /* 00780544 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780545u, 5u, 0xffc96019e8ull, 0x0ull);
    {   /* 00780545 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78054au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078054au);
    s3_instruction(c, 0x0078054au, 1u, 0x59ull, 0x0ull);
    {   /* 0078054a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078054bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078054b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078054cu, 6u, 0xc0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xc0u);  /* 0078054c LEA EDX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00780552u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780552 MOV ECX,EAX */
    s3_instruction(c, 0x00780554u, 5u, 0xffc96058e8ull, 0x0ull);
    {   /* 00780554 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780559u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780559u);
    s3_instruction(c, 0x00780559u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 00780559 MOV dword ptr [ESI + 0xc8],EAX */
L_0078055f: ;
    s3_instruction(c, 0x0078055fu, 3u, 0x7473ffull, 0x0ull);
    {   /* 0078055f PUSH dword ptr [EBX + 0x74] */
        uint32_t v_ = rd32((c->r[3] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780562u, 3u, 0x6c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x6cu);  /* 00780562 LEA EDI,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x00780565u, 1u, 0x57ull, 0x0ull);
    {   /* 00780565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780566u, 5u, 0xffc95ff8e8ull, 0x0ull);
    {   /* 00780566 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78056bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078056bu);
    s3_instruction(c, 0x0078056bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078056b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078056du, 1u, 0x59ull, 0x0ull);
    {   /* 0078056d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078056eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078056e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078056fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078058f; }  /* 0078056f JLE 0x78058f */
    s3_instruction(c, 0x00780571u, 3u, 0x7473ffull, 0x0ull);
    {   /* 00780571 PUSH dword ptr [EBX + 0x74] */
        uint32_t v_ = rd32((c->r[3] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780574u, 1u, 0x57ull, 0x0ull);
    {   /* 00780574 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780575u, 5u, 0xffc95fe9e8ull, 0x0ull);
    {   /* 00780575 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78057au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078057au);
    s3_instruction(c, 0x0078057au, 1u, 0x59ull, 0x0ull);
    {   /* 0078057a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078057bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078057b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078057cu, 6u, 0xf0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xf0u);  /* 0078057c LEA EDX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00780582u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780582 MOV ECX,EAX */
    s3_instruction(c, 0x00780584u, 5u, 0xffc96028e8ull, 0x0ull);
    {   /* 00780584 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780589u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780589u);
    s3_instruction(c, 0x00780589u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780589 MOV dword ptr [ESI + 0xf8],EAX */
L_0078058f: ;
    s3_instruction(c, 0x0078058fu, 6u, 0x80b3ffull, 0x0ull);
    {   /* 0078058f PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780595u, 6u, 0x80bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x80u);  /* 00780595 LEA EDI,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0078059bu, 3u, 0x78438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x78u);  /* 0078059b LEA EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0078059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078059fu, 5u, 0xffc95fbfe8ull, 0x0ull);
    {   /* 0078059f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805a4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805a4u);
    s3_instruction(c, 0x007805a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007805a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007805a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805a7u, 1u, 0x59ull, 0x0ull);
    {   /* 007805a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805a8u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007805ca; }  /* 007805a8 JLE 0x7805ca */
    s3_instruction(c, 0x007805aau, 2u, 0x37ffull, 0x0ull);
    {   /* 007805aa PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805acu, 3u, 0x78438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x78u);  /* 007805ac LEA EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x007805afu, 1u, 0x50ull, 0x0ull);
    {   /* 007805af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805b0u, 5u, 0xffc95faee8ull, 0x0ull);
    {   /* 007805b0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805b5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805b5u);
    s3_instruction(c, 0x007805b5u, 1u, 0x59ull, 0x0ull);
    {   /* 007805b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805b6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805b7u, 6u, 0x150968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x150u);  /* 007805b7 LEA EDX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x007805bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007805bd MOV ECX,EAX */
    s3_instruction(c, 0x007805bfu, 5u, 0xffc95fede8ull, 0x0ull);
    {   /* 007805bf CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805c4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007805c4u);
    s3_instruction(c, 0x007805c4u, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 007805c4 MOV dword ptr [ESI + 0x158],EAX */
L_007805ca: ;
    s3_instruction(c, 0x007805cau, 6u, 0x8cb3ffull, 0x0ull);
    {   /* 007805ca PUSH dword ptr [EBX + 0x8c] */
        uint32_t v_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805d0u, 6u, 0x8cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x8cu);  /* 007805d0 LEA EDI,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x007805d6u, 6u, 0x84838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x84u);  /* 007805d6 LEA EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x007805dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007805dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805ddu, 5u, 0xffc95f81e8ull, 0x0ull);
    {   /* 007805dd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805e2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805e2u);
    s3_instruction(c, 0x007805e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007805e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007805e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007805e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805e5u, 1u, 0x59ull, 0x0ull);
    {   /* 007805e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805e6u, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078060b; }  /* 007805e6 JLE 0x78060b */
    s3_instruction(c, 0x007805e8u, 2u, 0x37ffull, 0x0ull);
    {   /* 007805e8 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805eau, 6u, 0x84838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x84u);  /* 007805ea LEA EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x007805f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007805f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805f1u, 5u, 0xffc95f6de8ull, 0x0ull);
    {   /* 007805f1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805f6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805f6u);
    s3_instruction(c, 0x007805f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805f7u, 1u, 0x59ull, 0x0ull);
    {   /* 007805f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805f8u, 6u, 0x180968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x180u);  /* 007805f8 LEA EDX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x007805feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007805fe MOV ECX,EAX */
    s3_instruction(c, 0x00780600u, 5u, 0xffc95face8ull, 0x0ull);
    {   /* 00780600 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780605u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780605u);
    s3_instruction(c, 0x00780605u, 6u, 0x1888689ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 00780605 MOV dword ptr [ESI + 0x188],EAX */
L_0078060b: ;
    s3_instruction(c, 0x0078060bu, 3u, 0x876ffull, 0x0ull);
    {   /* 0078060b PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078060eu, 1u, 0x56ull, 0x0ull);
    {   /* 0078060e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078060fu, 5u, 0xffc95f4fe8ull, 0x0ull);
    {   /* 0078060f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780614u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780614u);
    s3_instruction(c, 0x00780614u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780614 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780616u, 1u, 0x59ull, 0x0ull);
    {   /* 00780616 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780617u, 1u, 0x59ull, 0x0ull);
    {   /* 00780617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780618u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078061e; }  /* 00780618 JLE 0x78061e */
    s3_instruction(c, 0x0078061au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078061a MOV ECX,EAX */
    s3_instruction(c, 0x0078061cu, 2u, 0x2ebull, 0x0ull);
    goto L_00780620;  /* 0078061c JMP 0x780620 */
L_0078061e: ;
    s3_instruction(c, 0x0078061eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0078061e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780620: ;
    s3_instruction(c, 0x00780620u, 5u, 0x7cfbfull, 0x0ull);
    c->r[7] = 0x7cfu;  /* 00780620 MOV EDI,0x7cf */
    s3_instruction(c, 0x00780625u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00780625 CMP ECX,EDI */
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
    s3_instruction(c, 0x00780627u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0078062b; }  /* 00780627 JL 0x78062b */
    s3_instruction(c, 0x00780629u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00780629 MOV ECX,EDI */
L_0078062b: ;
    s3_instruction(c, 0x0078062bu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078062b MOV EDX,ESI */
    s3_instruction(c, 0x0078062du, 5u, 0xffc95f7fe8ull, 0x0ull);
    {   /* 0078062d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780632u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780632u);
    s3_instruction(c, 0x00780632u, 3u, 0x3876ffull, 0x0ull);
    {   /* 00780632 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780635u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00780635 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00780638u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00780638 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0078063bu, 1u, 0x50ull, 0x0ull);
    {   /* 0078063b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078063cu, 5u, 0xffc95f22e8ull, 0x0ull);
    {   /* 0078063c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780641u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780641u);
    s3_instruction(c, 0x00780641u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780641 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780643u, 1u, 0x59ull, 0x0ull);
    {   /* 00780643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780644u, 1u, 0x59ull, 0x0ull);
    {   /* 00780644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780645u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780649; }  /* 00780645 JG 0x780649 */
    s3_instruction(c, 0x00780647u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780647 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780649: ;
    s3_instruction(c, 0x00780649u, 2u, 0xc73bull, 0x0ull);
    {   /* 00780649 CMP EAX,EDI */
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
    s3_instruction(c, 0x0078064bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078064b MOV ECX,EAX */
    s3_instruction(c, 0x0078064du, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00780651; }  /* 0078064d JL 0x780651 */
    s3_instruction(c, 0x0078064fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078064f MOV ECX,EDI */
L_00780651: ;
    s3_instruction(c, 0x00780651u, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 00780651 LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00780654u, 5u, 0xffc95f58e8ull, 0x0ull);
    {   /* 00780654 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780659u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780659u);
    s3_instruction(c, 0x00780659u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780659 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078065cu, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0078065c MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0078065fu, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 0078065f LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780662u, 1u, 0x50ull, 0x0ull);
    {   /* 00780662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780663u, 5u, 0xffc95efbe8ull, 0x0ull);
    {   /* 00780663 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780668u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780668u);
    s3_instruction(c, 0x00780668u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780668 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078066au, 1u, 0x59ull, 0x0ull);
    {   /* 0078066a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078066bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078066b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078066cu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780670; }  /* 0078066c JG 0x780670 */
    s3_instruction(c, 0x0078066eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078066e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780670: ;
    s3_instruction(c, 0x00780670u, 2u, 0xc73bull, 0x0ull);
    {   /* 00780670 CMP EAX,EDI */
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
    s3_instruction(c, 0x00780672u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780672 MOV ECX,EAX */
    s3_instruction(c, 0x00780674u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00780678; }  /* 00780674 JL 0x780678 */
    s3_instruction(c, 0x00780676u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00780676 MOV ECX,EDI */
L_00780678: ;
    s3_instruction(c, 0x00780678u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 00780678 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0078067bu, 5u, 0xffc95f31e8ull, 0x0ull);
    {   /* 0078067b CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780680u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780680u);
    s3_instruction(c, 0x00780680u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 00780680 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780686u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 00780686 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x00780689u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00780689 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0078068fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078068f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780690u, 5u, 0xffc95ecee8ull, 0x0ull);
    {   /* 00780690 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780695u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780695u);
    s3_instruction(c, 0x00780695u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780697u, 1u, 0x59ull, 0x0ull);
    {   /* 00780697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780698u, 1u, 0x59ull, 0x0ull);
    {   /* 00780698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780699u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0078069d; }  /* 00780699 JG 0x78069d */
    s3_instruction(c, 0x0078069bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078069b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0078069d: ;
    s3_instruction(c, 0x0078069du, 2u, 0xc73bull, 0x0ull);
    {   /* 0078069d CMP EAX,EDI */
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
    s3_instruction(c, 0x0078069fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078069f MOV ECX,EAX */
    s3_instruction(c, 0x007806a1u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007806a5; }  /* 007806a1 JL 0x7806a5 */
    s3_instruction(c, 0x007806a3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007806a3 MOV ECX,EDI */
L_007806a5: ;
    s3_instruction(c, 0x007806a5u, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 007806a5 LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007806abu, 5u, 0xffc95f01e8ull, 0x0ull);
    {   /* 007806ab CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806b0u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007806b0u);
    s3_instruction(c, 0x007806b0u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007806b0 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806b6u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007806b6 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007806bcu, 1u, 0x57ull, 0x0ull);
    {   /* 007806bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806bdu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007806bd MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007806c3u, 5u, 0xffc95e9be8ull, 0x0ull);
    {   /* 007806c3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806c8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007806c8u);
    s3_instruction(c, 0x007806c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007806c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806cau, 1u, 0x59ull, 0x0ull);
    {   /* 007806ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806cbu, 1u, 0x59ull, 0x0ull);
    {   /* 007806cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806ccu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007806d0; }  /* 007806cc JG 0x7806d0 */
    s3_instruction(c, 0x007806ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 007806ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007806d0: ;
    s3_instruction(c, 0x007806d0u, 5u, 0x3e7b9ull, 0x0ull);
    c->r[1] = 0x3e7u;  /* 007806d0 MOV ECX,0x3e7 */
    s3_instruction(c, 0x007806d5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007806d5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806d7u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007806db; }  /* 007806d7 JGE 0x7806db */
    s3_instruction(c, 0x007806d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007806d9 MOV ECX,EAX */
L_007806db: ;
    s3_instruction(c, 0x007806dbu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007806db MOV EDX,EDI */
    s3_instruction(c, 0x007806ddu, 5u, 0xffc95ecfe8ull, 0x0ull);
    {   /* 007806dd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806e2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007806e2u);
    s3_instruction(c, 0x007806e2u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007806e2 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806e8u, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 007806e8 LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007806eeu, 1u, 0x57ull, 0x0ull);
    {   /* 007806ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806efu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 007806ef MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x007806f5u, 5u, 0xffc95e69e8ull, 0x0ull);
    {   /* 007806f5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806fau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007806fau);
    s3_instruction(c, 0x007806fau, 2u, 0xc085ull, 0x0ull);
    {   /* 007806fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007806fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007806fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806feu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780702; }  /* 007806fe JG 0x780702 */
    s3_instruction(c, 0x00780700u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780700 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780702: ;
    s3_instruction(c, 0x00780702u, 5u, 0x3e7b9ull, 0x0ull);
    c->r[1] = 0x3e7u;  /* 00780702 MOV ECX,0x3e7 */
    s3_instruction(c, 0x00780707u, 2u, 0xc13bull, 0x0ull);
    {   /* 00780707 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780709u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0078070d; }  /* 00780709 JGE 0x78070d */
    s3_instruction(c, 0x0078070bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078070b MOV ECX,EAX */
L_0078070d: ;
    s3_instruction(c, 0x0078070du, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078070d MOV EDX,EDI */
    s3_instruction(c, 0x0078070fu, 5u, 0xffc95e9de8ull, 0x0ull);
    {   /* 0078070f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780714u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780714u);
    s3_instruction(c, 0x00780714u, 6u, 0x98bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x98u);  /* 00780714 LEA EDI,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x0078071au, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0078071a MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00780720u, 2u, 0x37ffull, 0x0ull);
    {   /* 00780720 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780722u, 6u, 0x90c381ull, 0x0ull);
    {   /* 00780722 ADD EBX,0x90 */
        uint32_t a_ = c->r[3], b_ = 0x90u;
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
    s3_instruction(c, 0x00780728u, 1u, 0x53ull, 0x0ull);
    {   /* 00780728 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780729u, 5u, 0xffc95e35e8ull, 0x0ull);
    {   /* 00780729 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78072eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078072eu);
    s3_instruction(c, 0x0078072eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078072e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780730u, 1u, 0x59ull, 0x0ull);
    {   /* 00780730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780731u, 1u, 0x59ull, 0x0ull);
    {   /* 00780731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780732u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780743; }  /* 00780732 JE 0x780743 */
    s3_instruction(c, 0x00780734u, 2u, 0x37ffull, 0x0ull);
    {   /* 00780734 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780736u, 1u, 0x53ull, 0x0ull);
    {   /* 00780736 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780737u, 5u, 0xffc95e27e8ull, 0x0ull);
    {   /* 00780737 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78073cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078073cu);
    s3_instruction(c, 0x0078073cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078073c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078073du, 1u, 0x59ull, 0x0ull);
    {   /* 0078073d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078073eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0078073e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00780741u, 2u, 0x7ebull, 0x0ull);
    goto L_0078074a;  /* 00780741 JMP 0x78074a */
L_00780743: ;
    s3_instruction(c, 0x00780743u, 7u, 0x8c0845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8cu));  /* 00780743 MOV dword ptr [EBP + 0x8],0x8c */
L_0078074a: ;
    s3_instruction(c, 0x0078074au, 6u, 0x158b6ffull, 0x0ull);
    {   /* 0078074a PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780750u, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 00780750 LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x00780756u, 1u, 0x57ull, 0x0ull);
    {   /* 00780756 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780757u, 5u, 0xffc95e07e8ull, 0x0ull);
    {   /* 00780757 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78075cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078075cu);
    s3_instruction(c, 0x0078075cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078075c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078075du, 1u, 0x59ull, 0x0ull);
    {   /* 0078075d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078075eu, 2u, 0x646aull, 0x0ull);
    {   /* 0078075e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780760u, 1u, 0x5bull, 0x0ull);
    {   /* 00780760 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00780761u, 2u, 0xc33bull, 0x0ull);
    {   /* 00780761 CMP EAX,EBX */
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
    s3_instruction(c, 0x00780763u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780767; }  /* 00780763 JG 0x780767 */
    s3_instruction(c, 0x00780765u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00780765 MOV EAX,EBX */
L_00780767: ;
    s3_instruction(c, 0x00780767u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00780767 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078076au, 2u, 0xc13bull, 0x0ull);
    {   /* 0078076a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078076cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00780770; }  /* 0078076c JGE 0x780770 */
    s3_instruction(c, 0x0078076eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078076e MOV ECX,EAX */
L_00780770: ;
    s3_instruction(c, 0x00780770u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780770 MOV EDX,EDI */
    s3_instruction(c, 0x00780772u, 5u, 0xffc95e3ae8ull, 0x0ull);
    {   /* 00780772 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780777u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780777u);
    s3_instruction(c, 0x00780777u, 6u, 0x188b6ffull, 0x0ull);
    {   /* 00780777 PUSH dword ptr [ESI + 0x188] */
        uint32_t v_ = rd32((c->r[6] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078077du, 6u, 0x180be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x180u);  /* 0078077d LEA EDI,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x00780783u, 1u, 0x57ull, 0x0ull);
    {   /* 00780783 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780784u, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 00780784 MOV dword ptr [ESI + 0x158],EAX */
    s3_instruction(c, 0x0078078au, 5u, 0xffc95dd4e8ull, 0x0ull);
    {   /* 0078078a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78078fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078078fu);
    s3_instruction(c, 0x0078078fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0078078f CMP EAX,EBX */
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
    s3_instruction(c, 0x00780791u, 1u, 0x59ull, 0x0ull);
    {   /* 00780791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780792u, 1u, 0x59ull, 0x0ull);
    {   /* 00780792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780793u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780797; }  /* 00780793 JG 0x780797 */
    s3_instruction(c, 0x00780795u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00780795 MOV EAX,EBX */
L_00780797: ;
    s3_instruction(c, 0x00780797u, 3u, 0x7bf883ull, 0x0ull);
    {   /* 00780797 CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078079au, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0078079f; }  /* 0078079a JL 0x78079f */
    s3_instruction(c, 0x0078079cu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0078079c PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078079eu, 1u, 0x58ull, 0x0ull);
    {   /* 0078079e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0078079f: ;
    s3_instruction(c, 0x0078079fu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078079f MOV EDX,EDI */
    s3_instruction(c, 0x007807a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007807a1 MOV ECX,EAX */
    s3_instruction(c, 0x007807a3u, 5u, 0xffc95e09e8ull, 0x0ull);
    {   /* 007807a3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7807a8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007807a8u);
    s3_instruction(c, 0x007807a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007807a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007807abu, 1u, 0x5full, 0x0ull);
    {   /* 007807ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007807acu, 6u, 0x1888689ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 007807ac MOV dword ptr [ESI + 0x188],EAX */
    s3_instruction(c, 0x007807b2u, 1u, 0x5eull, 0x0ull);
    {   /* 007807b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007807b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007807b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007807b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007807b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007807bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007807bb LEAVE */
    s3_instruction(c, 0x007807bcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007807bc RET 0x18 */
}
void fn_00780065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00780065u, 6u, 0xbf002c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf002cu);  /* 00780065 MOV ECX,dword ptr [0xbf002c] */
    s3_instruction(c, 0x0078006bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078006b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0078006eu, 5u, 0xfffe0eb0e8ull, 0x0ull);
    {   /* 0078006e CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780073u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780073u);
    s3_instruction(c, 0x00780073u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00780073 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780079u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780079 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x0078007eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078007e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078007fu, 5u, 0xffc964dfe8ull, 0x0ull);
    {   /* 0078007f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780084u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780084u);
    s3_instruction(c, 0x00780084u, 1u, 0x59ull, 0x0ull);
    {   /* 00780084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780085u, 1u, 0x59ull, 0x0ull);
    {   /* 00780085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780086u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780086 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780089u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780089 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0078008bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078008b MOV EDX,EDI */
    s3_instruction(c, 0x0078008du, 5u, 0xffc9651fe8ull, 0x0ull);
    {   /* 0078008d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780092u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780092u);
    s3_instruction(c, 0x00780092u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780092 MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00780098u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00780098 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0078009eu, 5u, 0xbf003068ull, 0x0ull);
    {   /* 0078009e PUSH 0xbf0030 */
        uint32_t v_ = 0xbf0030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800a3u, 5u, 0xe4e1c068ull, 0x0ull);
    {   /* 007800a3 PUSH 0xe4e1c0 */
        uint32_t v_ = 0xe4e1c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800a8u, 3u, 0x875ffull, 0x0ull);
    {   /* 007800a8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800abu, 5u, 0xfffe1646e8ull, 0x0ull);
    {   /* 007800ab CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800b0u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007800b0u);
    s3_instruction(c, 0x007800b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007800b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007800b2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007800b2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007800b5u, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_0078014f; }  /* 007800b5 JE 0x78014f */
    s3_instruction(c, 0x007800bbu, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007800bb PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800c1u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007800c1 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007800c7u, 1u, 0x57ull, 0x0ull);
    {   /* 007800c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800c8u, 5u, 0xffc96496e8ull, 0x0ull);
    {   /* 007800c8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800cdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007800cdu);
    s3_instruction(c, 0x007800cdu, 1u, 0x59ull, 0x0ull);
    {   /* 007800cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007800ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007800cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800d2u, 6u, 0xbf00300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0030u);  /* 007800d2 MOV ECX,dword ptr [0xbf0030] */
    s3_instruction(c, 0x007800d8u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007800d8 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007800dbu, 5u, 0xfffe0e43e8ull, 0x0ull);
    {   /* 007800db CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800e0u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007800e0u);
    s3_instruction(c, 0x007800e0u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 007800e0 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800e6u, 5u, 0x13c05ull, 0x0ull);
    {   /* 007800e6 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x007800ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007800eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007800ecu, 5u, 0xffc96472e8ull, 0x0ull);
    {   /* 007800ec CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800f1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007800f1u);
    s3_instruction(c, 0x007800f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007800f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007800f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007800f3u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007800f3 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007800f6u, 2u, 0xc803ull, 0x0ull);
    {   /* 007800f6 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007800f8u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007800f8 MOV EDX,EDI */
    s3_instruction(c, 0x007800fau, 5u, 0xffc964b2e8ull, 0x0ull);
    {   /* 007800fa CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7800ffu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007800ffu);
    s3_instruction(c, 0x007800ffu, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007800ff PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780105u, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 00780105 LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0078010bu, 1u, 0x57ull, 0x0ull);
    {   /* 0078010b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078010cu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0078010c MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x00780112u, 5u, 0xffc9644ce8ull, 0x0ull);
    {   /* 00780112 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780117u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780117u);
    s3_instruction(c, 0x00780117u, 1u, 0x59ull, 0x0ull);
    {   /* 00780117 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780118u, 1u, 0x59ull, 0x0ull);
    {   /* 00780118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780119u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780119 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078011cu, 6u, 0xbf00300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0030u);  /* 0078011c MOV ECX,dword ptr [0xbf0030] */
    s3_instruction(c, 0x00780122u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00780122 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00780125u, 5u, 0xfffe0df9e8ull, 0x0ull);
    {   /* 00780125 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x78012au);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0078012au);
    s3_instruction(c, 0x0078012au, 6u, 0x150b0ffull, 0x0ull);
    {   /* 0078012a PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780130u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780130 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x00780135u, 1u, 0x50ull, 0x0ull);
    {   /* 00780135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780136u, 5u, 0xffc96428e8ull, 0x0ull);
    {   /* 00780136 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78013bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078013bu);
    s3_instruction(c, 0x0078013bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078013b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078013cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078013c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078013du, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078013d MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780140u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780140 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780142u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780142 MOV EDX,EDI */
    s3_instruction(c, 0x00780144u, 5u, 0xffc96468e8ull, 0x0ull);
    {   /* 00780144 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780149u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780149u);
    s3_instruction(c, 0x00780149u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780149 MOV dword ptr [ESI + 0xf8],EAX */
L_0078014f: ;
    s3_instruction(c, 0x0078014fu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0078014f MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00780155u, 5u, 0xbf003c68ull, 0x0ull);
    {   /* 00780155 PUSH 0xbf003c */
        uint32_t v_ = 0xbf003cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078015au, 5u, 0x14fb18068ull, 0x0ull);
    {   /* 0078015a PUSH 0x14fb180 */
        uint32_t v_ = 0x14fb180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078015fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0078015f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780162u, 5u, 0xfffe158fe8ull, 0x0ull);
    {   /* 00780162 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x780167u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00780167u);
    s3_instruction(c, 0x00780167u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780167 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780169u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780169 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0078016cu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007801aa; }  /* 0078016c JE 0x7801aa */
    s3_instruction(c, 0x0078016eu, 3u, 0x6876ffull, 0x0ull);
    {   /* 0078016e PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780171u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780171 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780174u, 1u, 0x57ull, 0x0ull);
    {   /* 00780174 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780175u, 5u, 0xffc963e9e8ull, 0x0ull);
    {   /* 00780175 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78017au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078017au);
    s3_instruction(c, 0x0078017au, 1u, 0x59ull, 0x0ull);
    {   /* 0078017a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078017bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078017b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078017cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0078017c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078017fu, 6u, 0xbf003c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf003cu);  /* 0078017f MOV ECX,dword ptr [0xbf003c] */
    s3_instruction(c, 0x00780185u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00780185 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00780188u, 5u, 0xfffe0d96e8ull, 0x0ull);
    {   /* 00780188 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x78018du);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0078018du);
    s3_instruction(c, 0x0078018du, 3u, 0x3c70ffull, 0x0ull);
    {   /* 0078018d PUSH dword ptr [EAX + 0x3c] */
        uint32_t v_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780190u, 3u, 0x34c083ull, 0x0ull);
    {   /* 00780190 ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x00780193u, 1u, 0x50ull, 0x0ull);
    {   /* 00780193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780194u, 5u, 0xffc963cae8ull, 0x0ull);
    {   /* 00780194 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780199u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780199u);
    s3_instruction(c, 0x00780199u, 1u, 0x59ull, 0x0ull);
    {   /* 00780199 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078019au, 1u, 0x59ull, 0x0ull);
    {   /* 0078019a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078019bu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0078019b MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0078019eu, 2u, 0xc803ull, 0x0ull);
    {   /* 0078019e ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007801a0u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007801a0 MOV EDX,EDI */
    s3_instruction(c, 0x007801a2u, 5u, 0xffc9640ae8ull, 0x0ull);
    {   /* 007801a2 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7801a7u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007801a7u);
    s3_instruction(c, 0x007801a7u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 007801a7 MOV dword ptr [ESI + 0x68],EAX */
L_007801aa: ;
    s3_instruction(c, 0x007801aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007801aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007801adu, 3u, 0x3d70ffull, 0x0ull);
    {   /* 007801ad PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801b0u, 3u, 0x39c083ull, 0x0ull);
    {   /* 007801b0 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x007801b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007801b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801b4u, 5u, 0xffcf4524e8ull, 0x0ull);
    {   /* 007801b4 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7801b9u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007801b9u);
    s3_instruction(c, 0x007801b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007801b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007801bau, 1u, 0x59ull, 0x0ull);
    {   /* 007801ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007801bbu, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007801bb MOVSX ECX,AX */
    s3_instruction(c, 0x007801beu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007801be MOV EAX,ECX */
    s3_instruction(c, 0x007801c0u, 2u, 0x646aull, 0x0ull);
    {   /* 007801c0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007801c2 CDQ */
    s3_instruction(c, 0x007801c3u, 1u, 0x5full, 0x0ull);
    {   /* 007801c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007801c4u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x7801c4u);  /* 007801c4 IDIV EDI */
    s3_instruction(c, 0x007801c6u, 5u, 0x7d1baull, 0x0ull);
    c->r[2] = 0x7d1u;  /* 007801c6 MOV EDX,0x7d1 */
    s3_instruction(c, 0x007801cbu, 3u, 0x16f883ull, 0x0ull);
    {   /* 007801cb CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007801ceu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007801d4; }  /* 007801ce JE 0x7801d4 */
    s3_instruction(c, 0x007801d0u, 2u, 0xca3bull, 0x0ull);
    {   /* 007801d0 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007801d2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007801d8; }  /* 007801d2 JNE 0x7801d8 */
L_007801d4: ;
    s3_instruction(c, 0x007801d4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007801d4 MOV EAX,EDX */
    s3_instruction(c, 0x007801d6u, 2u, 0x10ebull, 0x0ull);
    goto L_007801e8;  /* 007801d6 JMP 0x7801e8 */
L_007801d8: ;
    s3_instruction(c, 0x007801d8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007801d8 MOV EAX,ECX */
    s3_instruction(c, 0x007801dau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007801da CDQ */
    s3_instruction(c, 0x007801dbu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 007801db MOV ECX,0x3e8 */
    s3_instruction(c, 0x007801e0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7801e0u);  /* 007801e0 IDIV ECX */
    s3_instruction(c, 0x007801e2u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007801e2 IMUL EAX,EAX,0x3e8 */
L_007801e8: ;
    s3_instruction(c, 0x007801e8u, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 007801e8 IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x007801eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007801ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007801f1u, 1u, 0x51ull, 0x0ull);
    {   /* 007801f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801f2u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007801f2 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007801f8u, 3u, 0xcc083ull, 0x0ull);
    {   /* 007801f8 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007801fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007801fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 007801fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007801ffu, 5u, 0xfffe14f2e8ull, 0x0ull);
    {   /* 007801ff CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x780204u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00780204u);
    s3_instruction(c, 0x00780204u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780204 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780206u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780206 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00780209u, 6u, 0x104840full, 0x0ull);
    if (c->eflags_zf) { goto L_00780313; }  /* 00780209 JE 0x780313 */
    s3_instruction(c, 0x0078020fu, 3u, 0x876ffull, 0x0ull);
    {   /* 0078020f PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780212u, 1u, 0x56ull, 0x0ull);
    {   /* 00780212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780213u, 5u, 0xffc9634be8ull, 0x0ull);
    {   /* 00780213 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780218u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780218u);
    s3_instruction(c, 0x00780218u, 1u, 0x59ull, 0x0ull);
    {   /* 00780218 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780219u, 1u, 0x59ull, 0x0ull);
    {   /* 00780219 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078021au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0078021a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078021du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0078021d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00780220u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00780220 MOV EDI,EAX */
    s3_instruction(c, 0x00780222u, 5u, 0xfffe0cfce8ull, 0x0ull);
    {   /* 00780222 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780227u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780227u);
    s3_instruction(c, 0x00780227u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00780227 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078022du, 5u, 0x13c05ull, 0x0ull);
    {   /* 0078022d ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x00780232u, 1u, 0x50ull, 0x0ull);
    {   /* 00780232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780233u, 5u, 0xffc9632be8ull, 0x0ull);
    {   /* 00780233 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780238u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780238u);
    s3_instruction(c, 0x00780238u, 1u, 0x59ull, 0x0ull);
    {   /* 00780238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780239u, 1u, 0x59ull, 0x0ull);
    {   /* 00780239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078023au, 3u, 0x380c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7]);  /* 0078023a LEA ECX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x0078023du, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078023d MOV EDX,ESI */
    s3_instruction(c, 0x0078023fu, 5u, 0xffc9636de8ull, 0x0ull);
    {   /* 0078023f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780244u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780244u);
    s3_instruction(c, 0x00780244u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780244 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780247u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780247 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0078024au, 1u, 0x57ull, 0x0ull);
    {   /* 0078024a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078024bu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0078024b MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0078024eu, 5u, 0xffc96310e8ull, 0x0ull);
    {   /* 0078024e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780253u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780253u);
    s3_instruction(c, 0x00780253u, 1u, 0x59ull, 0x0ull);
    {   /* 00780253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780254u, 1u, 0x59ull, 0x0ull);
    {   /* 00780254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780255u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780255 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780258u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00780258 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078025bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078025b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0078025eu, 5u, 0xfffe0cc0e8ull, 0x0ull);
    {   /* 0078025e CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x780263u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00780263u);
    s3_instruction(c, 0x00780263u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00780263 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780269u, 5u, 0x14805ull, 0x0ull);
    {   /* 00780269 ADD EAX,0x148 */
        uint32_t a_ = c->r[0], b_ = 0x148u;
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
    s3_instruction(c, 0x0078026eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078026e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078026fu, 5u, 0xffc962efe8ull, 0x0ull);
    {   /* 0078026f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780274u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780274u);
    s3_instruction(c, 0x00780274u, 1u, 0x59ull, 0x0ull);
    {   /* 00780274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780275u, 1u, 0x59ull, 0x0ull);
    {   /* 00780275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780276u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780276 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780279u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780279 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0078027bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078027b MOV EDX,EDI */
    s3_instruction(c, 0x0078027du, 5u, 0xffc9632fe8ull, 0x0ull);
    {   /* 0078027d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780282u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780282u);
    s3_instruction(c, 0x00780282u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 00780282 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780288u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 00780288 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0078028eu, 1u, 0x57ull, 0x0ull);
    {   /* 0078028e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078028fu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0078028f MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x00780292u, 5u, 0xffc962cce8ull, 0x0ull);
    {   /* 00780292 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780297u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780297u);
    s3_instruction(c, 0x00780297u, 1u, 0x59ull, 0x0ull);
    {   /* 00780297 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780298u, 1u, 0x59ull, 0x0ull);
    {   /* 00780298 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780299u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00780299 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078029cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0078029c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0078029fu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0078029f MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007802a2u, 5u, 0xfffe0c7ce8ull, 0x0ull);
    {   /* 007802a2 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802a7u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007802a7u);
    s3_instruction(c, 0x007802a7u, 6u, 0x15cb0ffull, 0x0ull);
    {   /* 007802a7 PUSH dword ptr [EAX + 0x15c] */
        uint32_t v_ = rd32((c->r[0] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802adu, 5u, 0x15405ull, 0x0ull);
    {   /* 007802ad ADD EAX,0x154 */
        uint32_t a_ = c->r[0], b_ = 0x154u;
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
    s3_instruction(c, 0x007802b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007802b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802b3u, 5u, 0xffc962abe8ull, 0x0ull);
    {   /* 007802b3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802b8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802b8u);
    s3_instruction(c, 0x007802b8u, 1u, 0x59ull, 0x0ull);
    {   /* 007802b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007802b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802bau, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007802ba MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007802bdu, 2u, 0xc803ull, 0x0ull);
    {   /* 007802bd ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007802bfu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007802bf MOV EDX,EDI */
    s3_instruction(c, 0x007802c1u, 5u, 0xffc962ebe8ull, 0x0ull);
    {   /* 007802c1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802c6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007802c6u);
    s3_instruction(c, 0x007802c6u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007802c6 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802ccu, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 007802cc LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007802d2u, 1u, 0x57ull, 0x0ull);
    {   /* 007802d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802d3u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 007802d3 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x007802d9u, 5u, 0xffc96285e8ull, 0x0ull);
    {   /* 007802d9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802deu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802deu);
    s3_instruction(c, 0x007802deu, 1u, 0x59ull, 0x0ull);
    {   /* 007802de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007802df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007802e0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007802e0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007802e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007802e6u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007802e6 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007802e9u, 5u, 0xfffe0c35e8ull, 0x0ull);
    {   /* 007802e9 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802eeu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007802eeu);
    s3_instruction(c, 0x007802eeu, 6u, 0x15cb0ffull, 0x0ull);
    {   /* 007802ee PUSH dword ptr [EAX + 0x15c] */
        uint32_t v_ = rd32((c->r[0] + 0x15cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802f4u, 5u, 0x15405ull, 0x0ull);
    {   /* 007802f4 ADD EAX,0x154 */
        uint32_t a_ = c->r[0], b_ = 0x154u;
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
    s3_instruction(c, 0x007802f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007802f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007802fau, 5u, 0xffc96264e8ull, 0x0ull);
    {   /* 007802fa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7802ffu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007802ffu);
    s3_instruction(c, 0x007802ffu, 1u, 0x59ull, 0x0ull);
    {   /* 007802ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780300u, 1u, 0x59ull, 0x0ull);
    {   /* 00780300 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780301u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00780301 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00780304u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780304 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780306u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780306 MOV EDX,EDI */
    s3_instruction(c, 0x00780308u, 5u, 0xffc962a4e8ull, 0x0ull);
    {   /* 00780308 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78030du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078030du);
    s3_instruction(c, 0x0078030du, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0078030d MOV dword ptr [ESI + 0xf8],EAX */
L_00780313: ;
    s3_instruction(c, 0x00780313u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00780313 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00780316u, 3u, 0x5c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5cu));  /* 00780316 MOV EAX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x00780319u, 2u, 0xff33ull, 0x0ull);
    {   /* 00780319 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078031bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0078031b CMP EAX,EDI */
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
    s3_instruction(c, 0x0078031du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780324; }  /* 0078031d JE 0x780324 */
    s3_instruction(c, 0x0078031fu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0078031f ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00780322u, 2u, 0x13ebull, 0x0ull);
    goto L_00780337;  /* 00780322 JMP 0x780337 */
L_00780324: ;
    s3_instruction(c, 0x00780324u, 1u, 0x57ull, 0x0ull);
    {   /* 00780324 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780325u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00780325 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00780328u, 5u, 0xffd31beae8ull, 0x0ull);
    {   /* 00780328 CALL 0x4b1f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x78032du);
        recomp_call(c, 0x4b1f17u);
    }
    s3_verify_return(c, 0x0078032du);
    s3_instruction(c, 0x0078032du, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 0078032d MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x00780334u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00780334 MOV dword ptr [EBP + -0x4],EDI */
L_00780337: ;
    s3_instruction(c, 0x00780337u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780337 MOV ECX,EAX */
    s3_instruction(c, 0x00780339u, 5u, 0xffca83ffe8ull, 0x0ull);
    {   /* 00780339 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x78033eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0078033eu);
    s3_instruction(c, 0x0078033eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0078033e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780342u, 4u, 0x1e845f6ull, 0x0ull);
    {   /* 00780342 TEST byte ptr [EBP + -0x18],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780346u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00780346 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00780349u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078035d; }  /* 00780349 JE 0x78035d */
    s3_instruction(c, 0x0078034bu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 0078034b CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0078034eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078035d; }  /* 0078034e JE 0x78035d */
    s3_instruction(c, 0x00780350u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00780350 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780353u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00780353 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00780358u, 5u, 0xffc82e90e8ull, 0x0ull);
    {   /* 00780358 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x78035du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0078035du);
L_0078035d: ;
    s3_instruction(c, 0x0078035du, 3u, 0x2073ffull, 0x0ull);
    {   /* 0078035d PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780360u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780360 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780362u, 3u, 0x187b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x18u);  /* 00780362 LEA EDI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x00780365u, 1u, 0x57ull, 0x0ull);
    {   /* 00780365 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780366u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00780366 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00780369u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00780369 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0078036cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0078036c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0078036fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0078036f MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00780372u, 5u, 0xffc961ece8ull, 0x0ull);
    {   /* 00780372 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780377u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780377u);
    s3_instruction(c, 0x00780377u, 1u, 0x59ull, 0x0ull);
    {   /* 00780377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780378u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00780378 CDQ */
    s3_instruction(c, 0x00780379u, 1u, 0x59ull, 0x0ull);
    {   /* 00780379 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078037au, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0078037a MOV ECX,0x3e8 */
    s3_instruction(c, 0x0078037fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x78037fu);  /* 0078037f IDIV ECX */
    s3_instruction(c, 0x00780381u, 2u, 0x646aull, 0x0ull);
    {   /* 00780381 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780383u, 1u, 0x59ull, 0x0ull);
    {   /* 00780383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780384u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00780384 MOV EAX,EDX */
    s3_instruction(c, 0x00780386u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00780386 CDQ */
    s3_instruction(c, 0x00780387u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x780387u);  /* 00780387 IDIV ECX */
    s3_instruction(c, 0x00780389u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00780389 CMP EAX,0x3 */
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
    s3_instruction(c, 0x0078038cu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007803ba; }  /* 0078038c JE 0x7803ba */
    s3_instruction(c, 0x0078038eu, 3u, 0x2073ffull, 0x0ull);
    {   /* 0078038e PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780391u, 1u, 0x57ull, 0x0ull);
    {   /* 00780391 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780392u, 5u, 0xffc961cce8ull, 0x0ull);
    {   /* 00780392 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780397u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780397u);
    s3_instruction(c, 0x00780397u, 1u, 0x59ull, 0x0ull);
    {   /* 00780397 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780398u, 1u, 0x59ull, 0x0ull);
    {   /* 00780398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780399u, 2u, 0xa6aull, 0x0ull);
    {   /* 00780399 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078039bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0078039b CDQ */
    s3_instruction(c, 0x0078039cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078039c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078039du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x78039du);  /* 0078039d IDIV ECX */
    s3_instruction(c, 0x0078039fu, 3u, 0x29f883ull, 0x0ull);
    {   /* 0078039f CMP EAX,0x29 */
        uint32_t a_ = c->r[0], b_ = 0x29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803a2u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007803ba; }  /* 007803a2 JE 0x7803ba */
    s3_instruction(c, 0x007803a4u, 3u, 0x2073ffull, 0x0ull);
    {   /* 007803a4 PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803a7u, 1u, 0x57ull, 0x0ull);
    {   /* 007803a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803a8u, 5u, 0xffc961b6e8ull, 0x0ull);
    {   /* 007803a8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803adu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007803adu);
    s3_instruction(c, 0x007803adu, 1u, 0x59ull, 0x0ull);
    {   /* 007803ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007803ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803afu, 2u, 0xa6aull, 0x0ull);
    {   /* 007803af PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803b1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007803b1 CDQ */
    s3_instruction(c, 0x007803b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007803b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803b3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7803b3u);  /* 007803b3 IDIV ECX */
    s3_instruction(c, 0x007803b5u, 3u, 0x34f883ull, 0x0ull);
    {   /* 007803b5 CMP EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803b8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007803c1; }  /* 007803b8 JNE 0x7803c1 */
L_007803ba: ;
    s3_instruction(c, 0x007803bau, 7u, 0x11445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x1u));  /* 007803ba MOV dword ptr [EBP + 0x14],0x1 */
L_007803c1: ;
    s3_instruction(c, 0x007803c1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007803c1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007803c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007803c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803c5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007803c5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007803c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007803c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803c9u, 2u, 0x6aull, 0x0ull);
    {   /* 007803c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803cbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 007803cb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803ceu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007803ce PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 007803d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803d4u, 5u, 0xfffe43bce8ull, 0x0ull);
    {   /* 007803d4 CALL 0x764795 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803d9u);
        recomp_call(c, 0x764795u);
    }
    s3_verify_return(c, 0x007803d9u);
    s3_instruction(c, 0x007803d9u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007803d9 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007803dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007803dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007803deu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780420; }  /* 007803de JE 0x780420 */
    s3_instruction(c, 0x007803e0u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007803e0 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803e6u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007803e6 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007803ecu, 1u, 0x57ull, 0x0ull);
    {   /* 007803ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007803edu, 5u, 0xffc96171e8ull, 0x0ull);
    {   /* 007803ed CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7803f2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007803f2u);
    s3_instruction(c, 0x007803f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007803f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007803f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007803f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007803f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007803f7u, 2u, 0xc803ull, 0x0ull);
    {   /* 007803f7 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007803f9u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007803f9 MOV EDX,EDI */
    s3_instruction(c, 0x007803fbu, 5u, 0xffc961b1e8ull, 0x0ull);
    {   /* 007803fb CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780400u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780400u);
    s3_instruction(c, 0x00780400u, 3u, 0x876ffull, 0x0ull);
    {   /* 00780400 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780403u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 00780403 MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x00780409u, 1u, 0x56ull, 0x0ull);
    {   /* 00780409 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078040au, 5u, 0xffc96154e8ull, 0x0ull);
    {   /* 0078040a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78040fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078040fu);
    s3_instruction(c, 0x0078040fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078040f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780410u, 1u, 0x59ull, 0x0ull);
    {   /* 00780410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780411u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00780411 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00780414u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780414 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780416u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00780416 MOV EDX,ESI */
    s3_instruction(c, 0x00780418u, 5u, 0xffc96194e8ull, 0x0ull);
    {   /* 00780418 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78041du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078041du);
    s3_instruction(c, 0x0078041du, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0078041d MOV dword ptr [ESI + 0x8],EAX */
L_00780420: ;
    s3_instruction(c, 0x00780420u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00780420 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00780423u, 1u, 0x50ull, 0x0ull);
    {   /* 00780423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780424u, 3u, 0x875ffull, 0x0ull);
    {   /* 00780424 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780427u, 5u, 0xfffe4830e8ull, 0x0ull);
    {   /* 00780427 CALL 0x764c5c */
        c->r[4] -= 4; wr32(c->r[4], 0x78042cu);
        recomp_call(c, 0x764c5cu);
    }
    s3_verify_return(c, 0x0078042cu);
    s3_instruction(c, 0x0078042cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078042c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078042eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078042e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078042fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078042f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780430u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0078044f; }  /* 00780430 JE 0x78044f */
    s3_instruction(c, 0x00780432u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780432 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780435u, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 00780435 LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780438u, 1u, 0x57ull, 0x0ull);
    {   /* 00780438 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780439u, 5u, 0xffc96125e8ull, 0x0ull);
    {   /* 00780439 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78043eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078043eu);
    s3_instruction(c, 0x0078043eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078043e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078043fu, 1u, 0x59ull, 0x0ull);
    {   /* 0078043f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780440u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00780440 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00780443u, 2u, 0xc803ull, 0x0ull);
    {   /* 00780443 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00780445u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780445 MOV EDX,EDI */
    s3_instruction(c, 0x00780447u, 5u, 0xffc96165e8ull, 0x0ull);
    {   /* 00780447 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x78044cu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0078044cu);
    s3_instruction(c, 0x0078044cu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0078044c MOV dword ptr [ESI + 0x68],EAX */
L_0078044f: ;
    s3_instruction(c, 0x0078044fu, 6u, 0x158b6ffull, 0x0ull);
    {   /* 0078044f PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780455u, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 00780455 LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x0078045bu, 1u, 0x57ull, 0x0ull);
    {   /* 0078045b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078045cu, 5u, 0xffc96102e8ull, 0x0ull);
    {   /* 0078045c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780461u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780461u);
    s3_instruction(c, 0x00780461u, 3u, 0x875ffull, 0x0ull);
    {   /* 00780461 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780464u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00780464 MOV EBX,EAX */
    s3_instruction(c, 0x00780466u, 5u, 0xfffe57f3e8ull, 0x0ull);
    {   /* 00780466 CALL 0x765c5e */
        c->r[4] -= 4; wr32(c->r[4], 0x78046bu);
        recomp_call(c, 0x765c5eu);
    }
    s3_verify_return(c, 0x0078046bu);
    s3_instruction(c, 0x0078046bu, 2u, 0xc303ull, 0x0ull);
    {   /* 0078046b ADD EAX,EBX */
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
    s3_instruction(c, 0x0078046du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0078046d ADD ESP,0xc */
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
    s3_instruction(c, 0x00780470u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780470 MOV EDX,EDI */
    s3_instruction(c, 0x00780472u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780472 MOV ECX,EAX */
    s3_instruction(c, 0x00780474u, 5u, 0xffc96138e8ull, 0x0ull);
    {   /* 00780474 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780479u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780479u);
    s3_instruction(c, 0x00780479u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00780479 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0078047cu, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 0078047c MOV dword ptr [ESI + 0x158],EAX */
    s3_instruction(c, 0x00780482u, 3u, 0x3873ffull, 0x0ull);
    {   /* 00780482 PUSH dword ptr [EBX + 0x38] */
        uint32_t v_ = rd32((c->r[3] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780485u, 3u, 0x307b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x30u);  /* 00780485 LEA EDI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00780488u, 1u, 0x57ull, 0x0ull);
    {   /* 00780488 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780489u, 5u, 0xffc960d5e8ull, 0x0ull);
    {   /* 00780489 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78048eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078048eu);
    s3_instruction(c, 0x0078048eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078048e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780490u, 1u, 0x59ull, 0x0ull);
    {   /* 00780490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780491u, 1u, 0x59ull, 0x0ull);
    {   /* 00780491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780492u, 2u, 0x177eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804ab; }  /* 00780492 JLE 0x7804ab */
    s3_instruction(c, 0x00780494u, 3u, 0x3873ffull, 0x0ull);
    {   /* 00780494 PUSH dword ptr [EBX + 0x38] */
        uint32_t v_ = rd32((c->r[3] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780497u, 1u, 0x57ull, 0x0ull);
    {   /* 00780497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780498u, 5u, 0xffc960c6e8ull, 0x0ull);
    {   /* 00780498 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78049du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078049du);
    s3_instruction(c, 0x0078049du, 1u, 0x59ull, 0x0ull);
    {   /* 0078049d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078049eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078049e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078049fu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078049f MOV EDX,ESI */
    s3_instruction(c, 0x007804a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804a1 MOV ECX,EAX */
    s3_instruction(c, 0x007804a3u, 5u, 0xffc96109e8ull, 0x0ull);
    {   /* 007804a3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804a8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804a8u);
    s3_instruction(c, 0x007804a8u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007804a8 MOV dword ptr [ESI + 0x8],EAX */
L_007804ab: ;
    s3_instruction(c, 0x007804abu, 3u, 0x4473ffull, 0x0ull);
    {   /* 007804ab PUSH dword ptr [EBX + 0x44] */
        uint32_t v_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804aeu, 3u, 0x3c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x3cu);  /* 007804ae LEA EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x007804b1u, 1u, 0x57ull, 0x0ull);
    {   /* 007804b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804b2u, 5u, 0xffc960ace8ull, 0x0ull);
    {   /* 007804b2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804b7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804b7u);
    s3_instruction(c, 0x007804b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007804b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007804b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007804b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804bau, 1u, 0x59ull, 0x0ull);
    {   /* 007804ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804bbu, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804d5; }  /* 007804bb JLE 0x7804d5 */
    s3_instruction(c, 0x007804bdu, 3u, 0x4473ffull, 0x0ull);
    {   /* 007804bd PUSH dword ptr [EBX + 0x44] */
        uint32_t v_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804c0u, 1u, 0x57ull, 0x0ull);
    {   /* 007804c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804c1u, 5u, 0xffc9609de8ull, 0x0ull);
    {   /* 007804c1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804c6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804c6u);
    s3_instruction(c, 0x007804c6u, 1u, 0x59ull, 0x0ull);
    {   /* 007804c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804c7u, 1u, 0x59ull, 0x0ull);
    {   /* 007804c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804c8u, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 007804c8 LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x007804cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804cb MOV ECX,EAX */
    s3_instruction(c, 0x007804cdu, 5u, 0xffc960dfe8ull, 0x0ull);
    {   /* 007804cd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804d2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804d2u);
    s3_instruction(c, 0x007804d2u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 007804d2 MOV dword ptr [ESI + 0x38],EAX */
L_007804d5: ;
    s3_instruction(c, 0x007804d5u, 3u, 0x5073ffull, 0x0ull);
    {   /* 007804d5 PUSH dword ptr [EBX + 0x50] */
        uint32_t v_ = rd32((c->r[3] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804d8u, 3u, 0x487b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x48u);  /* 007804d8 LEA EDI,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x007804dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007804db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804dcu, 5u, 0xffc96082e8ull, 0x0ull);
    {   /* 007804dc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804e1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804e1u);
    s3_instruction(c, 0x007804e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007804e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007804e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007804e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007804e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804e5u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007804ff; }  /* 007804e5 JLE 0x7804ff */
    s3_instruction(c, 0x007804e7u, 3u, 0x5073ffull, 0x0ull);
    {   /* 007804e7 PUSH dword ptr [EBX + 0x50] */
        uint32_t v_ = rd32((c->r[3] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804eau, 1u, 0x57ull, 0x0ull);
    {   /* 007804ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007804ebu, 5u, 0xffc96073e8ull, 0x0ull);
    {   /* 007804eb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804f0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007804f0u);
    s3_instruction(c, 0x007804f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007804f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007804f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007804f2u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 007804f2 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007804f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007804f5 MOV ECX,EAX */
    s3_instruction(c, 0x007804f7u, 5u, 0xffc960b5e8ull, 0x0ull);
    {   /* 007804f7 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7804fcu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007804fcu);
    s3_instruction(c, 0x007804fcu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 007804fc MOV dword ptr [ESI + 0x68],EAX */
L_007804ff: ;
    s3_instruction(c, 0x007804ffu, 3u, 0x5c73ffull, 0x0ull);
    {   /* 007804ff PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780502u, 3u, 0x547b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x54u);  /* 00780502 LEA EDI,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x00780505u, 1u, 0x57ull, 0x0ull);
    {   /* 00780505 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780506u, 5u, 0xffc96058e8ull, 0x0ull);
    {   /* 00780506 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78050bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078050bu);
    s3_instruction(c, 0x0078050bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078050b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078050du, 1u, 0x59ull, 0x0ull);
    {   /* 0078050d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078050eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078050e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078050fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078052f; }  /* 0078050f JLE 0x78052f */
    s3_instruction(c, 0x00780511u, 3u, 0x5c73ffull, 0x0ull);
    {   /* 00780511 PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780514u, 1u, 0x57ull, 0x0ull);
    {   /* 00780514 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780515u, 5u, 0xffc96049e8ull, 0x0ull);
    {   /* 00780515 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78051au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078051au);
    s3_instruction(c, 0x0078051au, 1u, 0x59ull, 0x0ull);
    {   /* 0078051a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078051bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078051b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078051cu, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0078051c LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00780522u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780522 MOV ECX,EAX */
    s3_instruction(c, 0x00780524u, 5u, 0xffc96088e8ull, 0x0ull);
    {   /* 00780524 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780529u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780529u);
    s3_instruction(c, 0x00780529u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 00780529 MOV dword ptr [ESI + 0x98],EAX */
L_0078052f: ;
    s3_instruction(c, 0x0078052fu, 3u, 0x6873ffull, 0x0ull);
    {   /* 0078052f PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780532u, 3u, 0x607b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x60u);  /* 00780532 LEA EDI,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x00780535u, 1u, 0x57ull, 0x0ull);
    {   /* 00780535 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780536u, 5u, 0xffc96028e8ull, 0x0ull);
    {   /* 00780536 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78053bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078053bu);
    s3_instruction(c, 0x0078053bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078053b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078053du, 1u, 0x59ull, 0x0ull);
    {   /* 0078053d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078053eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078053e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078053fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078055f; }  /* 0078053f JLE 0x78055f */
    s3_instruction(c, 0x00780541u, 3u, 0x6873ffull, 0x0ull);
    {   /* 00780541 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780544u, 1u, 0x57ull, 0x0ull);
    {   /* 00780544 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780545u, 5u, 0xffc96019e8ull, 0x0ull);
    {   /* 00780545 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78054au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078054au);
    s3_instruction(c, 0x0078054au, 1u, 0x59ull, 0x0ull);
    {   /* 0078054a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078054bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078054b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078054cu, 6u, 0xc0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xc0u);  /* 0078054c LEA EDX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00780552u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780552 MOV ECX,EAX */
    s3_instruction(c, 0x00780554u, 5u, 0xffc96058e8ull, 0x0ull);
    {   /* 00780554 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780559u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780559u);
    s3_instruction(c, 0x00780559u, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 00780559 MOV dword ptr [ESI + 0xc8],EAX */
L_0078055f: ;
    s3_instruction(c, 0x0078055fu, 3u, 0x7473ffull, 0x0ull);
    {   /* 0078055f PUSH dword ptr [EBX + 0x74] */
        uint32_t v_ = rd32((c->r[3] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780562u, 3u, 0x6c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x6cu);  /* 00780562 LEA EDI,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x00780565u, 1u, 0x57ull, 0x0ull);
    {   /* 00780565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780566u, 5u, 0xffc95ff8e8ull, 0x0ull);
    {   /* 00780566 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78056bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078056bu);
    s3_instruction(c, 0x0078056bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078056b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078056du, 1u, 0x59ull, 0x0ull);
    {   /* 0078056d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078056eu, 1u, 0x59ull, 0x0ull);
    {   /* 0078056e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078056fu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078058f; }  /* 0078056f JLE 0x78058f */
    s3_instruction(c, 0x00780571u, 3u, 0x7473ffull, 0x0ull);
    {   /* 00780571 PUSH dword ptr [EBX + 0x74] */
        uint32_t v_ = rd32((c->r[3] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780574u, 1u, 0x57ull, 0x0ull);
    {   /* 00780574 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780575u, 5u, 0xffc95fe9e8ull, 0x0ull);
    {   /* 00780575 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78057au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078057au);
    s3_instruction(c, 0x0078057au, 1u, 0x59ull, 0x0ull);
    {   /* 0078057a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078057bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078057b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078057cu, 6u, 0xf0968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xf0u);  /* 0078057c LEA EDX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x00780582u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780582 MOV ECX,EAX */
    s3_instruction(c, 0x00780584u, 5u, 0xffc96028e8ull, 0x0ull);
    {   /* 00780584 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780589u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780589u);
    s3_instruction(c, 0x00780589u, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 00780589 MOV dword ptr [ESI + 0xf8],EAX */
L_0078058f: ;
    s3_instruction(c, 0x0078058fu, 6u, 0x80b3ffull, 0x0ull);
    {   /* 0078058f PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780595u, 6u, 0x80bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x80u);  /* 00780595 LEA EDI,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0078059bu, 3u, 0x78438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x78u);  /* 0078059b LEA EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0078059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0078059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078059fu, 5u, 0xffc95fbfe8ull, 0x0ull);
    {   /* 0078059f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805a4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805a4u);
    s3_instruction(c, 0x007805a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007805a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007805a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805a7u, 1u, 0x59ull, 0x0ull);
    {   /* 007805a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805a8u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007805ca; }  /* 007805a8 JLE 0x7805ca */
    s3_instruction(c, 0x007805aau, 2u, 0x37ffull, 0x0ull);
    {   /* 007805aa PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805acu, 3u, 0x78438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x78u);  /* 007805ac LEA EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x007805afu, 1u, 0x50ull, 0x0ull);
    {   /* 007805af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805b0u, 5u, 0xffc95faee8ull, 0x0ull);
    {   /* 007805b0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805b5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805b5u);
    s3_instruction(c, 0x007805b5u, 1u, 0x59ull, 0x0ull);
    {   /* 007805b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805b6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805b7u, 6u, 0x150968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x150u);  /* 007805b7 LEA EDX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x007805bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007805bd MOV ECX,EAX */
    s3_instruction(c, 0x007805bfu, 5u, 0xffc95fede8ull, 0x0ull);
    {   /* 007805bf CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805c4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007805c4u);
    s3_instruction(c, 0x007805c4u, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 007805c4 MOV dword ptr [ESI + 0x158],EAX */
L_007805ca: ;
    s3_instruction(c, 0x007805cau, 6u, 0x8cb3ffull, 0x0ull);
    {   /* 007805ca PUSH dword ptr [EBX + 0x8c] */
        uint32_t v_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805d0u, 6u, 0x8cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x8cu);  /* 007805d0 LEA EDI,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x007805d6u, 6u, 0x84838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x84u);  /* 007805d6 LEA EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x007805dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007805dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805ddu, 5u, 0xffc95f81e8ull, 0x0ull);
    {   /* 007805dd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805e2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805e2u);
    s3_instruction(c, 0x007805e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007805e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007805e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007805e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805e5u, 1u, 0x59ull, 0x0ull);
    {   /* 007805e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805e6u, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078060b; }  /* 007805e6 JLE 0x78060b */
    s3_instruction(c, 0x007805e8u, 2u, 0x37ffull, 0x0ull);
    {   /* 007805e8 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805eau, 6u, 0x84838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x84u);  /* 007805ea LEA EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x007805f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007805f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007805f1u, 5u, 0xffc95f6de8ull, 0x0ull);
    {   /* 007805f1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7805f6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007805f6u);
    s3_instruction(c, 0x007805f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007805f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805f7u, 1u, 0x59ull, 0x0ull);
    {   /* 007805f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007805f8u, 6u, 0x180968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x180u);  /* 007805f8 LEA EDX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x007805feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007805fe MOV ECX,EAX */
    s3_instruction(c, 0x00780600u, 5u, 0xffc95face8ull, 0x0ull);
    {   /* 00780600 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780605u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780605u);
    s3_instruction(c, 0x00780605u, 6u, 0x1888689ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 00780605 MOV dword ptr [ESI + 0x188],EAX */
L_0078060b: ;
    s3_instruction(c, 0x0078060bu, 3u, 0x876ffull, 0x0ull);
    {   /* 0078060b PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078060eu, 1u, 0x56ull, 0x0ull);
    {   /* 0078060e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078060fu, 5u, 0xffc95f4fe8ull, 0x0ull);
    {   /* 0078060f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780614u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780614u);
    s3_instruction(c, 0x00780614u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780614 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780616u, 1u, 0x59ull, 0x0ull);
    {   /* 00780616 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780617u, 1u, 0x59ull, 0x0ull);
    {   /* 00780617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780618u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0078061e; }  /* 00780618 JLE 0x78061e */
    s3_instruction(c, 0x0078061au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078061a MOV ECX,EAX */
    s3_instruction(c, 0x0078061cu, 2u, 0x2ebull, 0x0ull);
    goto L_00780620;  /* 0078061c JMP 0x780620 */
L_0078061e: ;
    s3_instruction(c, 0x0078061eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0078061e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780620: ;
    s3_instruction(c, 0x00780620u, 5u, 0x7cfbfull, 0x0ull);
    c->r[7] = 0x7cfu;  /* 00780620 MOV EDI,0x7cf */
    s3_instruction(c, 0x00780625u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00780625 CMP ECX,EDI */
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
    s3_instruction(c, 0x00780627u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0078062b; }  /* 00780627 JL 0x78062b */
    s3_instruction(c, 0x00780629u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00780629 MOV ECX,EDI */
L_0078062b: ;
    s3_instruction(c, 0x0078062bu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0078062b MOV EDX,ESI */
    s3_instruction(c, 0x0078062du, 5u, 0xffc95f7fe8ull, 0x0ull);
    {   /* 0078062d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780632u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780632u);
    s3_instruction(c, 0x00780632u, 3u, 0x3876ffull, 0x0ull);
    {   /* 00780632 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780635u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00780635 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00780638u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00780638 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0078063bu, 1u, 0x50ull, 0x0ull);
    {   /* 0078063b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078063cu, 5u, 0xffc95f22e8ull, 0x0ull);
    {   /* 0078063c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780641u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780641u);
    s3_instruction(c, 0x00780641u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780641 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780643u, 1u, 0x59ull, 0x0ull);
    {   /* 00780643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780644u, 1u, 0x59ull, 0x0ull);
    {   /* 00780644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780645u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780649; }  /* 00780645 JG 0x780649 */
    s3_instruction(c, 0x00780647u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780647 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780649: ;
    s3_instruction(c, 0x00780649u, 2u, 0xc73bull, 0x0ull);
    {   /* 00780649 CMP EAX,EDI */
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
    s3_instruction(c, 0x0078064bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078064b MOV ECX,EAX */
    s3_instruction(c, 0x0078064du, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00780651; }  /* 0078064d JL 0x780651 */
    s3_instruction(c, 0x0078064fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0078064f MOV ECX,EDI */
L_00780651: ;
    s3_instruction(c, 0x00780651u, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 00780651 LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00780654u, 5u, 0xffc95f58e8ull, 0x0ull);
    {   /* 00780654 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780659u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780659u);
    s3_instruction(c, 0x00780659u, 3u, 0x6876ffull, 0x0ull);
    {   /* 00780659 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078065cu, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0078065c MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0078065fu, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 0078065f LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00780662u, 1u, 0x50ull, 0x0ull);
    {   /* 00780662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780663u, 5u, 0xffc95efbe8ull, 0x0ull);
    {   /* 00780663 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780668u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780668u);
    s3_instruction(c, 0x00780668u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780668 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078066au, 1u, 0x59ull, 0x0ull);
    {   /* 0078066a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078066bu, 1u, 0x59ull, 0x0ull);
    {   /* 0078066b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078066cu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780670; }  /* 0078066c JG 0x780670 */
    s3_instruction(c, 0x0078066eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078066e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780670: ;
    s3_instruction(c, 0x00780670u, 2u, 0xc73bull, 0x0ull);
    {   /* 00780670 CMP EAX,EDI */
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
    s3_instruction(c, 0x00780672u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00780672 MOV ECX,EAX */
    s3_instruction(c, 0x00780674u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00780678; }  /* 00780674 JL 0x780678 */
    s3_instruction(c, 0x00780676u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00780676 MOV ECX,EDI */
L_00780678: ;
    s3_instruction(c, 0x00780678u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 00780678 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0078067bu, 5u, 0xffc95f31e8ull, 0x0ull);
    {   /* 0078067b CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780680u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780680u);
    s3_instruction(c, 0x00780680u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 00780680 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780686u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 00780686 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x00780689u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00780689 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0078068fu, 1u, 0x50ull, 0x0ull);
    {   /* 0078068f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780690u, 5u, 0xffc95ecee8ull, 0x0ull);
    {   /* 00780690 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x780695u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00780695u);
    s3_instruction(c, 0x00780695u, 2u, 0xc085ull, 0x0ull);
    {   /* 00780695 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780697u, 1u, 0x59ull, 0x0ull);
    {   /* 00780697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780698u, 1u, 0x59ull, 0x0ull);
    {   /* 00780698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780699u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0078069d; }  /* 00780699 JG 0x78069d */
    s3_instruction(c, 0x0078069bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0078069b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0078069d: ;
    s3_instruction(c, 0x0078069du, 2u, 0xc73bull, 0x0ull);
    {   /* 0078069d CMP EAX,EDI */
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
    s3_instruction(c, 0x0078069fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078069f MOV ECX,EAX */
    s3_instruction(c, 0x007806a1u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007806a5; }  /* 007806a1 JL 0x7806a5 */
    s3_instruction(c, 0x007806a3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007806a3 MOV ECX,EDI */
L_007806a5: ;
    s3_instruction(c, 0x007806a5u, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 007806a5 LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007806abu, 5u, 0xffc95f01e8ull, 0x0ull);
    {   /* 007806ab CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806b0u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007806b0u);
    s3_instruction(c, 0x007806b0u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 007806b0 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806b6u, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 007806b6 LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007806bcu, 1u, 0x57ull, 0x0ull);
    {   /* 007806bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806bdu, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 007806bd MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x007806c3u, 5u, 0xffc95e9be8ull, 0x0ull);
    {   /* 007806c3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806c8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007806c8u);
    s3_instruction(c, 0x007806c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007806c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806cau, 1u, 0x59ull, 0x0ull);
    {   /* 007806ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806cbu, 1u, 0x59ull, 0x0ull);
    {   /* 007806cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806ccu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007806d0; }  /* 007806cc JG 0x7806d0 */
    s3_instruction(c, 0x007806ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 007806ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007806d0: ;
    s3_instruction(c, 0x007806d0u, 5u, 0x3e7b9ull, 0x0ull);
    c->r[1] = 0x3e7u;  /* 007806d0 MOV ECX,0x3e7 */
    s3_instruction(c, 0x007806d5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007806d5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806d7u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007806db; }  /* 007806d7 JGE 0x7806db */
    s3_instruction(c, 0x007806d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007806d9 MOV ECX,EAX */
L_007806db: ;
    s3_instruction(c, 0x007806dbu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007806db MOV EDX,EDI */
    s3_instruction(c, 0x007806ddu, 5u, 0xffc95ecfe8ull, 0x0ull);
    {   /* 007806dd CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806e2u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007806e2u);
    s3_instruction(c, 0x007806e2u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 007806e2 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806e8u, 6u, 0xf0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf0u);  /* 007806e8 LEA EDI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007806eeu, 1u, 0x57ull, 0x0ull);
    {   /* 007806ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007806efu, 6u, 0xc88689ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 007806ef MOV dword ptr [ESI + 0xc8],EAX */
    s3_instruction(c, 0x007806f5u, 5u, 0xffc95e69e8ull, 0x0ull);
    {   /* 007806f5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7806fau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007806fau);
    s3_instruction(c, 0x007806fau, 2u, 0xc085ull, 0x0ull);
    {   /* 007806fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007806fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007806fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007806fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007806feu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780702; }  /* 007806fe JG 0x780702 */
    s3_instruction(c, 0x00780700u, 2u, 0xc033ull, 0x0ull);
    {   /* 00780700 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00780702: ;
    s3_instruction(c, 0x00780702u, 5u, 0x3e7b9ull, 0x0ull);
    c->r[1] = 0x3e7u;  /* 00780702 MOV ECX,0x3e7 */
    s3_instruction(c, 0x00780707u, 2u, 0xc13bull, 0x0ull);
    {   /* 00780707 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780709u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0078070d; }  /* 00780709 JGE 0x78070d */
    s3_instruction(c, 0x0078070bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078070b MOV ECX,EAX */
L_0078070d: ;
    s3_instruction(c, 0x0078070du, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078070d MOV EDX,EDI */
    s3_instruction(c, 0x0078070fu, 5u, 0xffc95e9de8ull, 0x0ull);
    {   /* 0078070f CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780714u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780714u);
    s3_instruction(c, 0x00780714u, 6u, 0x98bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x98u);  /* 00780714 LEA EDI,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x0078071au, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0078071a MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00780720u, 2u, 0x37ffull, 0x0ull);
    {   /* 00780720 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780722u, 6u, 0x90c381ull, 0x0ull);
    {   /* 00780722 ADD EBX,0x90 */
        uint32_t a_ = c->r[3], b_ = 0x90u;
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
    s3_instruction(c, 0x00780728u, 1u, 0x53ull, 0x0ull);
    {   /* 00780728 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780729u, 5u, 0xffc95e35e8ull, 0x0ull);
    {   /* 00780729 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78072eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078072eu);
    s3_instruction(c, 0x0078072eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0078072e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00780730u, 1u, 0x59ull, 0x0ull);
    {   /* 00780730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780731u, 1u, 0x59ull, 0x0ull);
    {   /* 00780731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780732u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00780743; }  /* 00780732 JE 0x780743 */
    s3_instruction(c, 0x00780734u, 2u, 0x37ffull, 0x0ull);
    {   /* 00780734 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780736u, 1u, 0x53ull, 0x0ull);
    {   /* 00780736 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780737u, 5u, 0xffc95e27e8ull, 0x0ull);
    {   /* 00780737 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78073cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078073cu);
    s3_instruction(c, 0x0078073cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078073c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078073du, 1u, 0x59ull, 0x0ull);
    {   /* 0078073d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078073eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0078073e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00780741u, 2u, 0x7ebull, 0x0ull);
    goto L_0078074a;  /* 00780741 JMP 0x78074a */
L_00780743: ;
    s3_instruction(c, 0x00780743u, 7u, 0x8c0845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8cu));  /* 00780743 MOV dword ptr [EBP + 0x8],0x8c */
L_0078074a: ;
    s3_instruction(c, 0x0078074au, 6u, 0x158b6ffull, 0x0ull);
    {   /* 0078074a PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780750u, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 00780750 LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x00780756u, 1u, 0x57ull, 0x0ull);
    {   /* 00780756 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780757u, 5u, 0xffc95e07e8ull, 0x0ull);
    {   /* 00780757 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78075cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078075cu);
    s3_instruction(c, 0x0078075cu, 1u, 0x59ull, 0x0ull);
    {   /* 0078075c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078075du, 1u, 0x59ull, 0x0ull);
    {   /* 0078075d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0078075eu, 2u, 0x646aull, 0x0ull);
    {   /* 0078075e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780760u, 1u, 0x5bull, 0x0ull);
    {   /* 00780760 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00780761u, 2u, 0xc33bull, 0x0ull);
    {   /* 00780761 CMP EAX,EBX */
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
    s3_instruction(c, 0x00780763u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780767; }  /* 00780763 JG 0x780767 */
    s3_instruction(c, 0x00780765u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00780765 MOV EAX,EBX */
L_00780767: ;
    s3_instruction(c, 0x00780767u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00780767 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0078076au, 2u, 0xc13bull, 0x0ull);
    {   /* 0078076a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078076cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00780770; }  /* 0078076c JGE 0x780770 */
    s3_instruction(c, 0x0078076eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0078076e MOV ECX,EAX */
L_00780770: ;
    s3_instruction(c, 0x00780770u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00780770 MOV EDX,EDI */
    s3_instruction(c, 0x00780772u, 5u, 0xffc95e3ae8ull, 0x0ull);
    {   /* 00780772 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x780777u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x00780777u);
    s3_instruction(c, 0x00780777u, 6u, 0x188b6ffull, 0x0ull);
    {   /* 00780777 PUSH dword ptr [ESI + 0x188] */
        uint32_t v_ = rd32((c->r[6] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078077du, 6u, 0x180be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x180u);  /* 0078077d LEA EDI,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x00780783u, 1u, 0x57ull, 0x0ull);
    {   /* 00780783 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00780784u, 6u, 0x1588689ull, 0x0ull);
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[0]));  /* 00780784 MOV dword ptr [ESI + 0x158],EAX */
    s3_instruction(c, 0x0078078au, 5u, 0xffc95dd4e8ull, 0x0ull);
    {   /* 0078078a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x78078fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0078078fu);
    s3_instruction(c, 0x0078078fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0078078f CMP EAX,EBX */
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
    s3_instruction(c, 0x00780791u, 1u, 0x59ull, 0x0ull);
    {   /* 00780791 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780792u, 1u, 0x59ull, 0x0ull);
    {   /* 00780792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00780793u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00780797; }  /* 00780793 JG 0x780797 */
    s3_instruction(c, 0x00780795u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00780795 MOV EAX,EBX */
L_00780797: ;
    s3_instruction(c, 0x00780797u, 3u, 0x7bf883ull, 0x0ull);
    {   /* 00780797 CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0078079au, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0078079f; }  /* 0078079a JL 0x78079f */
    s3_instruction(c, 0x0078079cu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0078079c PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0078079eu, 1u, 0x58ull, 0x0ull);
    {   /* 0078079e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0078079f: ;
    s3_instruction(c, 0x0078079fu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0078079f MOV EDX,EDI */
    s3_instruction(c, 0x007807a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007807a1 MOV ECX,EAX */
    s3_instruction(c, 0x007807a3u, 5u, 0xffc95e09e8ull, 0x0ull);
    {   /* 007807a3 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7807a8u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007807a8u);
    s3_instruction(c, 0x007807a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007807a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007807abu, 1u, 0x5full, 0x0ull);
    {   /* 007807ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007807acu, 6u, 0x1888689ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[0]));  /* 007807ac MOV dword ptr [ESI + 0x188],EAX */
    s3_instruction(c, 0x007807b2u, 1u, 0x5eull, 0x0ull);
    {   /* 007807b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007807b3u, 1u, 0x5bull, 0x0ull);
    {   /* 007807b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007807b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007807b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007807bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007807bb LEAVE */
    s3_instruction(c, 0x007807bcu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007807bc RET 0x18 */
}
