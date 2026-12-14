#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008fc0e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc0e7u, 5u, 0xbf1164a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1164u);  /* 008fc0e7 MOV EAX,dword ptr [0xbf1164] */
    s3_instruction(c, 0x008fc0ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 008fc0ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc0eeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc0fb; }  /* 008fc0ee JE 0x8fc0fb */
    s3_instruction(c, 0x008fc0f0u, 4u, 0x424443bull, 0x0ull);
    {   /* 008fc0f0 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x008fc0f4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fc0fb; }  /* 008fc0f4 JNE 0x8fc0fb */
    s3_instruction(c, 0x008fc0f6u, 2u, 0x16aull, 0x0ull);
    {   /* 008fc0f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc0f8u, 1u, 0x58ull, 0x0ull);
    {   /* 008fc0f8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008fc0f9u, 2u, 0x2ebull, 0x0ull);
    goto L_008fc0fd;  /* 008fc0f9 JMP 0x8fc0fd */
L_008fc0fb: ;
    s3_instruction(c, 0x008fc0fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008fc0fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fc0fd: ;
    s3_instruction(c, 0x008fc0fdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fc0fd RET 0x4 */
}
void fn_008fc100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc100u, 5u, 0xbf1160b8ull, 0x0ull);
    c->r[0] = 0xbf1160u;  /* 008fc100 MOV EAX,0xbf1160 */
    s3_instruction(c, 0x008fc105u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fc105 RET */
}
void fn_008fc106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc106u, 5u, 0xbf1160b8ull, 0x0ull);
    c->r[0] = 0xbf1160u;  /* 008fc106 MOV EAX,0xbf1160 */
    s3_instruction(c, 0x008fc10bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc10b MOV ECX,EAX */
    s3_instruction(c, 0x008fc10du, 2u, 0xc985ull, 0x0ull);
    {   /* 008fc10d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc10fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc11d; }  /* 008fc10f JE 0x8fc11d */
L_008fc111: ;
    s3_instruction(c, 0x008fc111u, 4u, 0x424443bull, 0x0ull);
    {   /* 008fc111 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x008fc115u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc122; }  /* 008fc115 JE 0x8fc122 */
    s3_instruction(c, 0x008fc117u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008fc117 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008fc119u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fc119 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc11bu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008fc111; }  /* 008fc11b JNE 0x8fc111 */
L_008fc11d: ;
    s3_instruction(c, 0x008fc11du, 2u, 0xc033ull, 0x0ull);
    {   /* 008fc11d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fc11f: ;
    s3_instruction(c, 0x008fc11fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fc11f RET 0x4 */
L_008fc122: ;
    s3_instruction(c, 0x008fc122u, 2u, 0x16aull, 0x0ull);
    {   /* 008fc122 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc124u, 1u, 0x58ull, 0x0ull);
    {   /* 008fc124 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008fc125u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008fc11f;  /* 008fc125 JMP 0x8fc11f */
}
void fn_008fc1bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc1bfu, 5u, 0xad64b4b8ull, 0x0ull);
    c->r[0] = 0xad64b4u;  /* 008fc1bf MOV EAX,0xad64b4 */
    s3_instruction(c, 0x008fc1c4u, 5u, 0x1649cfe8ull, 0x0ull);
    {   /* 008fc1c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc1c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008fc1c9u);
    s3_instruction(c, 0x008fc1c9u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 008fc1c9 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x008fc1ccu, 1u, 0x53ull, 0x0ull);
    {   /* 008fc1cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1cdu, 1u, 0x56ull, 0x0ull);
    {   /* 008fc1cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1ceu, 1u, 0x57ull, 0x0ull);
    {   /* 008fc1ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1cfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008fc1cf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc1d1u, 1u, 0x53ull, 0x0ull);
    {   /* 008fc1d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008fc1d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fc1d3 MOV ESI,ECX */
    s3_instruction(c, 0x008fc1d5u, 1u, 0x51ull, 0x0ull);
    {   /* 008fc1d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008fc1d6 MOV EAX,ESP */
    s3_instruction(c, 0x008fc1d8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008fc1d8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008fc1dbu, 5u, 0x80a68ull, 0x0ull);
    {   /* 008fc1db PUSH 0x80a */
        uint32_t v_ = 0x80au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc1e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc1e1u, 5u, 0xffea261fe8ull, 0x0ull);
    {   /* 008fc1e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc1e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008fc1e6u);
    s3_instruction(c, 0x008fc1e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc1e6 MOV ECX,EAX */
    s3_instruction(c, 0x008fc1e8u, 5u, 0xffb0a0a5e8ull, 0x0ull);
    {   /* 008fc1e8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc1edu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008fc1edu);
    s3_instruction(c, 0x008fc1edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc1ed MOV ECX,ESI */
    s3_instruction(c, 0x008fc1efu, 5u, 0xe48bee8ull, 0x0ull);
    {   /* 008fc1ef CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc1f4u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x008fc1f4u);
    s3_instruction(c, 0x008fc1f4u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008fc1f4 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008fc1f7u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008fc1f7 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008fc1fau, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008fc1fa MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008fc1fdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008fc1fd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc200u, 5u, 0x80b68ull, 0x0ull);
    {   /* 008fc200 PUSH 0x80b */
        uint32_t v_ = 0x80bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc205u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc206u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008fc206 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008fc209u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008fc209 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008fc20cu, 5u, 0xffea25f4e8ull, 0x0ull);
    {   /* 008fc20c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc211u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008fc211u);
    s3_instruction(c, 0x008fc211u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc211 MOV ECX,EAX */
    s3_instruction(c, 0x008fc213u, 5u, 0xffb0a05ee8ull, 0x0ull);
    {   /* 008fc213 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc218u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008fc218u);
    s3_instruction(c, 0x008fc218u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc219u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008fc219 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008fc21cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008fc21c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008fc220u, 5u, 0xffb20d6ee8ull, 0x0ull);
    {   /* 008fc220 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc225u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008fc225u);
    s3_instruction(c, 0x008fc225u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008fc225 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc228u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008fc228 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008fc22bu, 5u, 0xffb0642ee8ull, 0x0ull);
    {   /* 008fc22b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc230u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008fc230u);
    s3_instruction(c, 0x008fc230u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008fc230 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc235u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008fc235 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008fc23au, 5u, 0xffb06e26e8ull, 0x0ull);
    {   /* 008fc23a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc23fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008fc23fu);
    TAIL_FN(008fc23f); return;
}
void fn_008fc23f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc23fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc23f MOV ECX,EAX */
    s3_instruction(c, 0x008fc241u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008fc241 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008fc244u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008fc244 CMP ECX,EBX */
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
    s3_instruction(c, 0x008fc246u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008fc246 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008fc24au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc253; }  /* 008fc24a JE 0x8fc253 */
    s3_instruction(c, 0x008fc24cu, 5u, 0xffb29693e8ull, 0x0ull);
    {   /* 008fc24c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc251u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008fc251u);
    s3_instruction(c, 0x008fc251u, 2u, 0x2ebull, 0x0ull);
    goto L_008fc255;  /* 008fc251 JMP 0x8fc255 */
L_008fc253: ;
    s3_instruction(c, 0x008fc253u, 2u, 0xc033ull, 0x0ull);
    {   /* 008fc253 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fc255: ;
    s3_instruction(c, 0x008fc255u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc256u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 008fc256 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008fc25cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008fc25c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008fc25fu, 5u, 0xffb2c29be8ull, 0x0ull);
    {   /* 008fc25f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc264u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008fc264u);
    s3_instruction(c, 0x008fc264u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008fc264 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008fc267u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008fc267 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008fc269u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008fc269 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008fc26cu, 1u, 0x51ull, 0x0ull);
    {   /* 008fc26c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc26du, 2u, 0x16aull, 0x0ull);
    {   /* 008fc26d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc26fu, 2u, 0x4c6aull, 0x0ull);
    {   /* 008fc26f PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc271u, 5u, 0x8c68ull, 0x0ull);
    {   /* 008fc271 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc276u, 2u, 0x16aull, 0x0ull);
    {   /* 008fc276 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc278u, 1u, 0x56ull, 0x0ull);
    {   /* 008fc278 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc279u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc279 MOV ECX,EAX */
    s3_instruction(c, 0x008fc27bu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008fc27b CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fc27eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fc27eu);
    s3_instruction(c, 0x008fc27eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008fc27e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008fc281u, 5u, 0xffbccad9e8ull, 0x0ull);
    {   /* 008fc281 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc286u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x008fc286u);
    s3_instruction(c, 0x008fc286u, 4u, 0xffc84d83ull, 0x0ull);
    {   /* 008fc286 OR dword ptr [EBP + -0x38],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc28au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008fc28a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc28du, 5u, 0x159768ull, 0x0ull);
    {   /* 008fc28d PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc292u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc293u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008fc293 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008fc297u, 7u, 0xff000000c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0xff000000u));  /* 008fc297 MOV dword ptr [EBP + -0x40],0xff000000 */
    s3_instruction(c, 0x008fc29eu, 5u, 0xffea2562e8ull, 0x0ull);
    {   /* 008fc29e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008fc2a3u);
    s3_instruction(c, 0x008fc2a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc2a3 MOV ECX,EAX */
    s3_instruction(c, 0x008fc2a5u, 5u, 0xffb09fe8e8ull, 0x0ull);
    {   /* 008fc2a5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2aau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008fc2aau);
    s3_instruction(c, 0x008fc2aau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008fc2aa MOV EDI,EAX */
    s3_instruction(c, 0x008fc2acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008fc2ac MOV ECX,EDI */
    s3_instruction(c, 0x008fc2aeu, 5u, 0xffb175c5e8ull, 0x0ull);
    {   /* 008fc2ae CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2b3u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x008fc2b3u);
    s3_instruction(c, 0x008fc2b3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008fc2b3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008fc2b6u, 5u, 0xffb06adfe8ull, 0x0ull);
    {   /* 008fc2b6 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2bbu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x008fc2bbu);
    s3_instruction(c, 0x008fc2bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008fc2bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc2beu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008fc2be CMP ECX,EBX */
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
    s3_instruction(c, 0x008fc2c0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008fc2c0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008fc2c2u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 008fc2c2 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x008fc2c5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc2cf; }  /* 008fc2c5 JE 0x8fc2cf */
    s3_instruction(c, 0x008fc2c7u, 5u, 0xffb06bd9e8ull, 0x0ull);
    {   /* 008fc2c7 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2ccu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008fc2ccu);
    s3_instruction(c, 0x008fc2ccu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008fc2cc MOV dword ptr [EBP + -0x10],EBX */
L_008fc2cf: ;
    s3_instruction(c, 0x008fc2cfu, 5u, 0xb868ull, 0x0ull);
    {   /* 008fc2cf PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc2d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008fc2d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008fc2d9u, 7u, 0x100d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x100u));  /* 008fc2d9 MOV dword ptr [EBP + -0x2c],0x100 */
    s3_instruction(c, 0x008fc2e0u, 5u, 0xffb06d80e8ull, 0x0ull);
    {   /* 008fc2e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2e5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008fc2e5u);
    s3_instruction(c, 0x008fc2e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc2e5 MOV ECX,EAX */
    s3_instruction(c, 0x008fc2e7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008fc2e7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008fc2eau, 2u, 0xcb3bull, 0x0ull);
    {   /* 008fc2ea CMP ECX,EBX */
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
    s3_instruction(c, 0x008fc2ecu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008fc2ec MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008fc2f0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc2f9; }  /* 008fc2f0 JE 0x8fc2f9 */
    s3_instruction(c, 0x008fc2f2u, 5u, 0xffbcd97be8ull, 0x0ull);
    {   /* 008fc2f2 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc2f7u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x008fc2f7u);
    s3_instruction(c, 0x008fc2f7u, 2u, 0x2ebull, 0x0ull);
    goto L_008fc2fb;  /* 008fc2f7 JMP 0x8fc2fb */
L_008fc2f9: ;
    s3_instruction(c, 0x008fc2f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 008fc2f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fc2fb: ;
    s3_instruction(c, 0x008fc2fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008fc2fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008fc2fc); return;
}
void fn_008fc2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc2fcu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 008fc2fc LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x008fc302u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008fc302 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008fc306u, 5u, 0xffb7764be8ull, 0x0ull);
    {   /* 008fc306 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc30bu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x008fc30bu);
    s3_instruction(c, 0x008fc30bu, 6u, 0x5bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5bcu));  /* 008fc30b MOV ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008fc311u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008fc311 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008fc313u, 3u, 0xa4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 008fc313 LEA EDX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008fc316u, 1u, 0x52ull, 0x0ull);
    {   /* 008fc316 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc317u, 2u, 0xd6aull, 0x0ull);
    {   /* 008fc317 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc319u, 2u, 0x736aull, 0x0ull);
    {   /* 008fc319 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc31bu, 2u, 0x4e6aull, 0x0ull);
    {   /* 008fc31b PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc31du, 2u, 0xf6aull, 0x0ull);
    {   /* 008fc31d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc31fu, 2u, 0x26aull, 0x0ull);
    {   /* 008fc31f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc321u, 1u, 0x56ull, 0x0ull);
    {   /* 008fc321 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc322u, 3u, 0x850ffull, 0x0ull);
    {   /* 008fc322 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fc325u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fc325u);
    s3_instruction(c, 0x008fc325u, 1u, 0x51ull, 0x0ull);
    {   /* 008fc325 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc326u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008fc326 MOV ECX,ESP */
    s3_instruction(c, 0x008fc328u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008fc328 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008fc32bu, 2u, 0xff6aull, 0x0ull);
    {   /* 008fc32b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc32du, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 008fc32d PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc332u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008fc332 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008fc334u, 5u, 0xffb1fd33e8ull, 0x0ull);
    {   /* 008fc334 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc339u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x008fc339u);
    s3_instruction(c, 0x008fc339u, 3u, 0x875ffull, 0x0ull);
    {   /* 008fc339 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc33cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc33c MOV ECX,ESI */
    s3_instruction(c, 0x008fc33eu, 5u, 0x2ffa5e8ull, 0x0ull);
    {   /* 008fc33e CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc343u);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x008fc343u);
    s3_instruction(c, 0x008fc343u, 6u, 0x5bcb6ffull, 0x0ull);
    {   /* 008fc343 PUSH dword ptr [ESI + 0x5bc] */
        uint32_t v_ = rd32((c->r[6] + 0x5bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc349u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc349 MOV ECX,ESI */
    s3_instruction(c, 0x008fc34bu, 5u, 0xe4895e8ull, 0x0ull);
    {   /* 008fc34b CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc350u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x008fc350u);
    s3_instruction(c, 0x008fc350u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008fc350 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008fc353u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008fc353 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008fc356u, 5u, 0xffb757fbe8ull, 0x0ull);
    {   /* 008fc356 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc35bu);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x008fc35bu);
    s3_instruction(c, 0x008fc35bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008fc35b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc35fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008fc35f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008fc362u, 5u, 0xffb062f7e8ull, 0x0ull);
    {   /* 008fc362 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc367u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008fc367u);
    s3_instruction(c, 0x008fc367u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008fc367 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008fc36au, 1u, 0x5full, 0x0ull);
    {   /* 008fc36a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008fc36bu, 1u, 0x5eull, 0x0ull);
    {   /* 008fc36b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008fc36cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008fc36c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008fc373u, 1u, 0x5bull, 0x0ull);
    {   /* 008fc373 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008fc374u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008fc374 LEAVE */
    s3_instruction(c, 0x008fc375u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fc375 RET 0x4 */
}
void fn_008fc378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc378u, 1u, 0x56ull, 0x0ull);
    {   /* 008fc378 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc379u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fc379 MOV ESI,ECX */
    s3_instruction(c, 0x008fc37bu, 6u, 0x5c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c4u));  /* 008fc37b MOV ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x008fc381u, 2u, 0xc985ull, 0x0ull);
    {   /* 008fc381 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc383u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc395; }  /* 008fc383 JE 0x8fc395 */
    s3_instruction(c, 0x008fc385u, 5u, 0xe3d25e8ull, 0x0ull);
    {   /* 008fc385 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc38au);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008fc38au);
    s3_instruction(c, 0x008fc38au, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 008fc38a LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008fc390u, 5u, 0x8bc0e8ull, 0x0ull);
    {   /* 008fc390 CALL 0x904f55 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc395u);
        recomp_call(c, 0x904f55u);
    }
    s3_verify_return(c, 0x008fc395u);
L_008fc395: ;
    s3_instruction(c, 0x008fc395u, 1u, 0x5eull, 0x0ull);
    {   /* 008fc395 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008fc396u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fc396 RET */
}
void fn_008fc3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc3afu, 5u, 0xad64c8b8ull, 0x0ull);
    c->r[0] = 0xad64c8u;  /* 008fc3af MOV EAX,0xad64c8 */
    s3_instruction(c, 0x008fc3b4u, 5u, 0x1647dfe8ull, 0x0ull);
    {   /* 008fc3b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc3b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008fc3b9u);
    s3_instruction(c, 0x008fc3b9u, 1u, 0x51ull, 0x0ull);
    {   /* 008fc3b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc3bau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008fc3ba MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008fc3bdu, 3u, 0xe883ull, 0x0ull);
    {   /* 008fc3bd SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x008fc3c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008fc3c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc3c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fc3c1 MOV ESI,ECX */
    s3_instruction(c, 0x008fc3c3u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc423; }  /* 008fc3c3 JE 0x8fc423 */
    s3_instruction(c, 0x008fc3c5u, 1u, 0x48ull, 0x0ull);
    {   /* 008fc3c5 DEC EAX */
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
    s3_instruction(c, 0x008fc3c6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc3e0; }  /* 008fc3c6 JE 0x8fc3e0 */
    s3_instruction(c, 0x008fc3c8u, 5u, 0x3e72dull, 0x0ull);
    {   /* 008fc3c8 SUB EAX,0x3e7 */
        uint32_t a_ = c->r[0], b_ = 0x3e7u;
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
    s3_instruction(c, 0x008fc3cdu, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fc419; }  /* 008fc3cd JNE 0x8fc419 */
    s3_instruction(c, 0x008fc3cfu, 6u, 0xbf116c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf116cu);  /* 008fc3cf MOV ECX,dword ptr [0xbf116c] */
    s3_instruction(c, 0x008fc3d5u, 2u, 0xc985ull, 0x0ull);
    {   /* 008fc3d5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc3d7u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc419; }  /* 008fc3d7 JE 0x8fc419 */
    s3_instruction(c, 0x008fc3d9u, 5u, 0x11fe8ull, 0x0ull);
    {   /* 008fc3d9 CALL 0x8fc4fd */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc3deu);
        recomp_call(c, 0x8fc4fdu);
    }
    s3_verify_return(c, 0x008fc3deu);
    s3_instruction(c, 0x008fc3deu, 2u, 0x39ebull, 0x0ull);
    goto L_008fc419;  /* 008fc3de JMP 0x8fc419 */
L_008fc3e0: ;
    s3_instruction(c, 0x008fc3e0u, 6u, 0x5bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5bcu));  /* 008fc3e0 MOV ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008fc3e6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008fc3e6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc3e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc3e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc3eau, 5u, 0xffb74f64e8ull, 0x0ull);
    {   /* 008fc3ea CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc3efu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x008fc3efu);
    s3_instruction(c, 0x008fc3efu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008fc3ef AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc3f3u, 2u, 0x6aull, 0x0ull);
    {   /* 008fc3f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc3f5u, 2u, 0x6aull, 0x0ull);
    {   /* 008fc3f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc3f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc3f7 MOV ECX,EAX */
    s3_instruction(c, 0x008fc3f9u, 5u, 0xffb78016e8ull, 0x0ull);
    {   /* 008fc3f9 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc3feu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x008fc3feu);
    s3_instruction(c, 0x008fc3feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fc3fe MOV ECX,EAX */
    s3_instruction(c, 0x008fc400u, 5u, 0xffb780c4e8ull, 0x0ull);
    {   /* 008fc400 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc405u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x008fc405u);
    s3_instruction(c, 0x008fc405u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc405 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc406u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc406 MOV ECX,ESI */
    s3_instruction(c, 0x008fc408u, 5u, 0x25e8ull, 0x0ull);
    {   /* 008fc408 CALL 0x8fc432 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc40du);
        recomp_call(c, 0x8fc432u);
    }
    s3_verify_return(c, 0x008fc40du);
    s3_instruction(c, 0x008fc40du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008fc40d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc411u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008fc411 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fc414u, 5u, 0xffb09ec6e8ull, 0x0ull);
    {   /* 008fc414 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc419u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008fc419u);
L_008fc419: ;
    s3_instruction(c, 0x008fc419u, 3u, 0x875ffull, 0x0ull);
    {   /* 008fc419 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc41cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc41c MOV ECX,ESI */
    s3_instruction(c, 0x008fc41eu, 5u, 0x3018be8ull, 0x0ull);
    {   /* 008fc41e CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc423u);
        CALL_FN(0092c5ae);
    }
    s3_verify_return(c, 0x008fc423u);
L_008fc423: ;
    s3_instruction(c, 0x008fc423u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008fc423 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008fc426u, 1u, 0x5eull, 0x0ull);
    {   /* 008fc426 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008fc427u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008fc427 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008fc42eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008fc42e LEAVE */
    s3_instruction(c, 0x008fc42fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fc42f RET 0x4 */
}
void fn_008fc51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc51cu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 008fc51c CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x008fc521u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fc52c; }  /* 008fc521 JNE 0x8fc52c */
    s3_instruction(c, 0x008fc523u, 2u, 0x6aull, 0x0ull);
    {   /* 008fc523 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc525u, 5u, 0xe3f9fe8ull, 0x0ull);
    {   /* 008fc525 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc52au);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008fc52au);
    s3_instruction(c, 0x008fc52au, 2u, 0x10ebull, 0x0ull);
    goto L_008fc53c;  /* 008fc52a JMP 0x8fc53c */
L_008fc52c: ;
    s3_instruction(c, 0x008fc52cu, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 008fc52c CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x008fc531u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fc53c; }  /* 008fc531 JNE 0x8fc53c */
    s3_instruction(c, 0x008fc533u, 4u, 0x42474ffull, 0x0ull);
    {   /* 008fc533 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc537u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008fc537 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008fc539u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008fc539 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fc53cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fc53cu);
L_008fc53c: ;
    s3_instruction(c, 0x008fc53cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008fc53c RET 0xc */
}
void fn_008fc54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc54cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 008fc54c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc550u, 5u, 0xe3fade8ull, 0x0ull);
    {   /* 008fc550 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc555u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x008fc555u);
    s3_instruction(c, 0x008fc555u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fc555 RET 0x4 */
}
void fn_008fc558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc558u, 1u, 0x56ull, 0x0ull);
    {   /* 008fc558 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc559u, 1u, 0x57ull, 0x0ull);
    {   /* 008fc559 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc55au, 4u, 0x102474ffull, 0x0ull);
    {   /* 008fc55a PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc55eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fc55e MOV ESI,ECX */
    s3_instruction(c, 0x008fc560u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008fc560 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc564u, 5u, 0xe25eee8ull, 0x0ull);
    {   /* 008fc564 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc569u);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x008fc569u);
    s3_instruction(c, 0x008fc569u, 6u, 0x5c4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5c4u));  /* 008fc569 MOV EDI,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x008fc56fu, 2u, 0xff85ull, 0x0ull);
    {   /* 008fc56f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fc571u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fc591; }  /* 008fc571 JE 0x8fc591 */
    s3_instruction(c, 0x008fc573u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008fc573 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008fc576u, 3u, 0x4c683ull, 0x0ull);
    {   /* 008fc576 ADD ESI,0x4 */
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
    s3_instruction(c, 0x008fc579u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc579 MOV ECX,ESI */
    s3_instruction(c, 0x008fc57bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008fc57b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fc57eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fc57eu);
    s3_instruction(c, 0x008fc57eu, 3u, 0x78c083ull, 0x0ull);
    {   /* 008fc57e ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x008fc581u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc582u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008fc582 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008fc584u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fc584 MOV ECX,ESI */
    s3_instruction(c, 0x008fc586u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008fc586 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8fc589u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fc589u);
    s3_instruction(c, 0x008fc589u, 1u, 0x50ull, 0x0ull);
    {   /* 008fc589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fc58au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008fc58a MOV ECX,EDI */
    s3_instruction(c, 0x008fc58cu, 5u, 0xffb95fbae8ull, 0x0ull);
    {   /* 008fc58c CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x8fc591u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x008fc591u);
L_008fc591: ;
    s3_instruction(c, 0x008fc591u, 1u, 0x5full, 0x0ull);
    {   /* 008fc591 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008fc592u, 1u, 0x5eull, 0x0ull);
    {   /* 008fc592 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008fc593u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008fc593 RET 0x8 */
}
void fn_008fc596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fc596u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fc596 RET */
}
void fn_008fe9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fe9a0u, 5u, 0xbf1174a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1174u);  /* 008fe9a0 MOV EAX,dword ptr [0xbf1174] */
    s3_instruction(c, 0x008fe9a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fe9a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fe9a7u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 008fe9a7 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008fe9abu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9b1; }  /* 008fe9ab JE 0x8fe9b1 */
    s3_instruction(c, 0x008fe9adu, 2u, 0xc13bull, 0x0ull);
    {   /* 008fe9ad CMP EAX,ECX */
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
    s3_instruction(c, 0x008fe9afu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9cb; }  /* 008fe9af JE 0x8fe9cb */
L_008fe9b1: ;
    s3_instruction(c, 0x008fe9b1u, 5u, 0xbf1170a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1170u);  /* 008fe9b1 MOV EAX,dword ptr [0xbf1170] */
    s3_instruction(c, 0x008fe9b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fe9b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fe9b8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9be; }  /* 008fe9b8 JE 0x8fe9be */
    s3_instruction(c, 0x008fe9bau, 2u, 0xc13bull, 0x0ull);
    {   /* 008fe9ba CMP EAX,ECX */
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
    s3_instruction(c, 0x008fe9bcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9cb; }  /* 008fe9bc JE 0x8fe9cb */
L_008fe9be: ;
    s3_instruction(c, 0x008fe9beu, 5u, 0xbf116ca1ull, 0x0ull);
    c->r[0] = rd32(0xbf116cu);  /* 008fe9be MOV EAX,dword ptr [0xbf116c] */
    s3_instruction(c, 0x008fe9c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fe9c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fe9c5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9d0; }  /* 008fe9c5 JE 0x8fe9d0 */
    s3_instruction(c, 0x008fe9c7u, 2u, 0xc13bull, 0x0ull);
    {   /* 008fe9c7 CMP EAX,ECX */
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
    s3_instruction(c, 0x008fe9c9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fe9d0; }  /* 008fe9c9 JNE 0x8fe9d0 */
L_008fe9cb: ;
    s3_instruction(c, 0x008fe9cbu, 2u, 0x16aull, 0x0ull);
    {   /* 008fe9cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fe9cdu, 1u, 0x58ull, 0x0ull);
    {   /* 008fe9cd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008fe9ceu, 2u, 0x2ebull, 0x0ull);
    goto L_008fe9d2;  /* 008fe9ce JMP 0x8fe9d2 */
L_008fe9d0: ;
    s3_instruction(c, 0x008fe9d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008fe9d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fe9d2: ;
    s3_instruction(c, 0x008fe9d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fe9d2 RET 0x4 */
}
void fn_008fe9d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fe9d5u, 5u, 0xbf115cb8ull, 0x0ull);
    c->r[0] = 0xbf115cu;  /* 008fe9d5 MOV EAX,0xbf115c */
    s3_instruction(c, 0x008fe9dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fe9da RET */
}
void fn_008fe9db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fe9dbu, 5u, 0xbf115cb8ull, 0x0ull);
    c->r[0] = 0xbf115cu;  /* 008fe9db MOV EAX,0xbf115c */
    s3_instruction(c, 0x008fe9e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fe9e0 MOV ECX,EAX */
    s3_instruction(c, 0x008fe9e2u, 2u, 0xc985ull, 0x0ull);
    {   /* 008fe9e2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fe9e4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9f2; }  /* 008fe9e4 JE 0x8fe9f2 */
L_008fe9e6: ;
    s3_instruction(c, 0x008fe9e6u, 4u, 0x424443bull, 0x0ull);
    {   /* 008fe9e6 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x008fe9eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fe9f7; }  /* 008fe9ea JE 0x8fe9f7 */
    s3_instruction(c, 0x008fe9ecu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008fe9ec MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008fe9eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008fe9ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fe9f0u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008fe9e6; }  /* 008fe9f0 JNE 0x8fe9e6 */
L_008fe9f2: ;
    s3_instruction(c, 0x008fe9f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008fe9f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008fe9f4: ;
    s3_instruction(c, 0x008fe9f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fe9f4 RET 0x4 */
L_008fe9f7: ;
    s3_instruction(c, 0x008fe9f7u, 2u, 0x16aull, 0x0ull);
    {   /* 008fe9f7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fe9f9u, 1u, 0x58ull, 0x0ull);
    {   /* 008fe9f9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008fe9fau, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008fe9f4;  /* 008fe9fa JMP 0x8fe9f4 */
}
void fn_008fe9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fe9fcu, 1u, 0x56ull, 0x0ull);
    {   /* 008fe9fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fe9fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fe9fd MOV ESI,ECX */
    s3_instruction(c, 0x008fe9ffu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008fe9ff CALL 0x8fea20 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea04u);
        CALL_FN(008fea20);
    }
    s3_verify_return(c, 0x008fea04u);
    s3_instruction(c, 0x008fea04u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008fea04 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fea09u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fea19; }  /* 008fea09 JE 0x8fea19 */
    s3_instruction(c, 0x008fea0bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008fea0b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008fea0eu, 1u, 0x50ull, 0x0ull);
    {   /* 008fea0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008fea0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008fea14u, 5u, 0xffb047d4e8ull, 0x0ull);
    {   /* 008fea14 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea19u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008fea19u);
L_008fea19: ;
    s3_instruction(c, 0x008fea19u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008fea19 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008fea1cu, 1u, 0x5eull, 0x0ull);
    {   /* 008fea1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008fea1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008fea1d RET 0x4 */
}
void fn_008fea20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008fea20u, 5u, 0xad6ca7b8ull, 0x0ull);
    c->r[0] = 0xad6ca7u;  /* 008fea20 MOV EAX,0xad6ca7 */
    s3_instruction(c, 0x008fea25u, 5u, 0x16216ee8ull, 0x0ull);
    {   /* 008fea25 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea2au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008fea2au);
    s3_instruction(c, 0x008fea2au, 1u, 0x51ull, 0x0ull);
    {   /* 008fea2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea2bu, 1u, 0x53ull, 0x0ull);
    {   /* 008fea2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea2cu, 1u, 0x56ull, 0x0ull);
    {   /* 008fea2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea2du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008fea2d MOV ESI,ECX */
    s3_instruction(c, 0x008fea2fu, 7u, 0xb3be64f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3be64u));  /* 008fea2f MOV dword ptr [ESI + -0x8],0xb3be64 */
    s3_instruction(c, 0x008fea36u, 7u, 0xb3be18fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3be18u));  /* 008fea36 MOV dword ptr [ESI + -0x4],0xb3be18 */
    s3_instruction(c, 0x008fea3du, 1u, 0x57ull, 0x0ull);
    {   /* 008fea3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea3eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008fea3e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008fea41u, 6u, 0xb3be1406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3be14u));  /* 008fea41 MOV dword ptr [ESI],0xb3be14 */
    s3_instruction(c, 0x008fea47u, 6u, 0x7108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x710u);  /* 008fea47 LEA ECX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x008fea4du, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 008fea4d MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008fea54u, 5u, 0xfffe814ae8ull, 0x0ull);
    {   /* 008fea54 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea59u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008fea59u);
    s3_instruction(c, 0x008fea59u, 6u, 0x7008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x700u);  /* 008fea59 LEA ECX,dword ptr [ESI + 0x700] */
    s3_instruction(c, 0x008fea5fu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008fea5f MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008fea63u, 5u, 0x67aae8ull, 0x0ull);
    {   /* 008fea63 CALL 0x905212 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea68u);
        recomp_call(c, 0x905212u);
    }
    s3_verify_return(c, 0x008fea68u);
    s3_instruction(c, 0x008fea68u, 6u, 0x6fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6fcu);  /* 008fea68 LEA ECX,dword ptr [ESI + 0x6fc] */
    s3_instruction(c, 0x008fea6eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008fea6e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008fea72u, 5u, 0x679be8ull, 0x0ull);
    {   /* 008fea72 CALL 0x905212 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea77u);
        recomp_call(c, 0x905212u);
    }
    s3_verify_return(c, 0x008fea77u);
    s3_instruction(c, 0x008fea77u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 008fea77 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea7cu, 2u, 0x36aull, 0x0ull);
    {   /* 008fea7c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea7eu, 2u, 0x46aull, 0x0ull);
    {   /* 008fea7e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea80u, 6u, 0x6f0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6f0u);  /* 008fea80 LEA EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x008fea86u, 1u, 0x50ull, 0x0ull);
    {   /* 008fea86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fea87u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008fea87 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008fea8bu, 5u, 0x162608e8ull, 0x0ull);
    {   /* 008fea8b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fea90u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008fea90u);
    s3_instruction(c, 0x008fea90u, 6u, 0x6ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6ecu));  /* 008fea90 MOV EAX,dword ptr [ESI + 0x6ec] */
    s3_instruction(c, 0x008fea96u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008fea96 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fea98u, 2u, 0xc33bull, 0x0ull);
    {   /* 008fea98 CMP EAX,EBX */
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
    s3_instruction(c, 0x008fea9au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008fea9a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008fea9eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008feaa6; }  /* 008fea9e JE 0x8feaa6 */
    s3_instruction(c, 0x008feaa0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008feaa0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008feaa2u, 1u, 0x50ull, 0x0ull);
    {   /* 008feaa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feaa3u, 3u, 0x851ffull, 0x0ull);
    {   /* 008feaa3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8feaa6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008feaa6u);
L_008feaa6: ;
    s3_instruction(c, 0x008feaa6u, 6u, 0x6e89e39ull, 0x0ull);
    {   /* 008feaa6 CMP dword ptr [ESI + 0x6e8],EBX */
        uint32_t ad_ = (c->r[6] + 0x6e8u);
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
    s3_instruction(c, 0x008feaacu, 6u, 0x6e4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6e4u);  /* 008feaac LEA EDI,dword ptr [ESI + 0x6e4] */
    s3_instruction(c, 0x008feab2u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008feab2 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008feab6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008feac3; }  /* 008feab6 JE 0x8feac3 */
    s3_instruction(c, 0x008feab8u, 1u, 0x53ull, 0x0ull);
    {   /* 008feab8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feab9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008feab9 MOV ECX,EDI */
    s3_instruction(c, 0x008feabbu, 5u, 0x65dde8ull, 0x0ull);
    {   /* 008feabb CALL 0x90509d */
        c->r[4] -= 4; wr32(c->r[4], 0x8feac0u);
        recomp_call(c, 0x90509du);
    }
    s3_verify_return(c, 0x008feac0u);
    s3_instruction(c, 0x008feac0u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 008feac0 MOV dword ptr [EDI + 0x4],EBX */
L_008feac3: ;
    s3_instruction(c, 0x008feac3u, 6u, 0x6e09e39ull, 0x0ull);
    {   /* 008feac3 CMP dword ptr [ESI + 0x6e0],EBX */
        uint32_t ad_ = (c->r[6] + 0x6e0u);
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
    s3_instruction(c, 0x008feac9u, 6u, 0x6dcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6dcu);  /* 008feac9 LEA EDI,dword ptr [ESI + 0x6dc] */
    s3_instruction(c, 0x008feacfu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008feacf MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008fead3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008feae0; }  /* 008fead3 JE 0x8feae0 */
    s3_instruction(c, 0x008fead5u, 1u, 0x53ull, 0x0ull);
    {   /* 008fead5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fead6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008fead6 MOV ECX,EDI */
    s3_instruction(c, 0x008fead8u, 5u, 0xffd87563e8ull, 0x0ull);
    {   /* 008fead8 CALL 0x686040 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feaddu);
        recomp_call(c, 0x686040u);
    }
    s3_verify_return(c, 0x008feaddu);
    s3_instruction(c, 0x008feaddu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 008feadd MOV dword ptr [EDI + 0x4],EBX */
L_008feae0: ;
    s3_instruction(c, 0x008feae0u, 6u, 0x6bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6bcu);  /* 008feae0 LEA ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x008feae6u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008feae6 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008feaeau, 5u, 0xffb077f0e8ull, 0x0ull);
    {   /* 008feaea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8feaefu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008feaefu);
    s3_instruction(c, 0x008feaefu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 008feaef PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feaf4u, 2u, 0x36aull, 0x0ull);
    {   /* 008feaf4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feaf6u, 2u, 0x46aull, 0x0ull);
    {   /* 008feaf6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feaf8u, 6u, 0x68c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x68cu);  /* 008feaf8 LEA EAX,dword ptr [ESI + 0x68c] */
    s3_instruction(c, 0x008feafeu, 1u, 0x50ull, 0x0ull);
    {   /* 008feafe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feaffu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008feaff MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008feb03u, 5u, 0x162590e8ull, 0x0ull);
    {   /* 008feb03 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb08u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008feb08u);
    s3_instruction(c, 0x008feb08u, 6u, 0x6708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x670u);  /* 008feb08 LEA ECX,dword ptr [ESI + 0x670] */
    s3_instruction(c, 0x008feb0eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008feb0e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008feb12u, 5u, 0xffb077c8e8ull, 0x0ull);
    {   /* 008feb12 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb17u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008feb17u);
    s3_instruction(c, 0x008feb17u, 6u, 0x66c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x66cu);  /* 008feb17 LEA ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x008feb1du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008feb1d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008feb21u, 5u, 0xffb077b9e8ull, 0x0ull);
    {   /* 008feb21 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb26u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008feb26u);
    s3_instruction(c, 0x008feb26u, 6u, 0x6608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x660u);  /* 008feb26 LEA ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x008feb2cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008feb2c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008feb30u, 5u, 0xffb077aae8ull, 0x0ull);
    {   /* 008feb30 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb35u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008feb35u);
    s3_instruction(c, 0x008feb35u, 6u, 0x6549e39ull, 0x0ull);
    {   /* 008feb35 CMP dword ptr [ESI + 0x654],EBX */
        uint32_t ad_ = (c->r[6] + 0x654u);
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
    s3_instruction(c, 0x008feb3bu, 6u, 0x650be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x650u);  /* 008feb3b LEA EDI,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x008feb41u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008feb41 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008feb45u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008feb52; }  /* 008feb45 JE 0x8feb52 */
    s3_instruction(c, 0x008feb47u, 1u, 0x53ull, 0x0ull);
    {   /* 008feb47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb48u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008feb48 MOV ECX,EDI */
    s3_instruction(c, 0x008feb4au, 5u, 0xffb2a0c6e8ull, 0x0ull);
    {   /* 008feb4a CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb4fu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x008feb4fu);
    s3_instruction(c, 0x008feb4fu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 008feb4f MOV dword ptr [EDI + 0x4],EBX */
L_008feb52: ;
    s3_instruction(c, 0x008feb52u, 6u, 0x64c9e39ull, 0x0ull);
    {   /* 008feb52 CMP dword ptr [ESI + 0x64c],EBX */
        uint32_t ad_ = (c->r[6] + 0x64cu);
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
    s3_instruction(c, 0x008feb58u, 6u, 0x648be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x648u);  /* 008feb58 LEA EDI,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x008feb5eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008feb5e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008feb62u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008feb6f; }  /* 008feb62 JE 0x8feb6f */
    s3_instruction(c, 0x008feb64u, 1u, 0x53ull, 0x0ull);
    {   /* 008feb64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb65u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008feb65 MOV ECX,EDI */
    s3_instruction(c, 0x008feb67u, 5u, 0xffb2a0a9e8ull, 0x0ull);
    {   /* 008feb67 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb6cu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x008feb6cu);
    s3_instruction(c, 0x008feb6cu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 008feb6c MOV dword ptr [EDI + 0x4],EBX */
L_008feb6f: ;
    s3_instruction(c, 0x008feb6fu, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 008feb6f LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x008feb75u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008feb75 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008feb79u, 5u, 0xffb586c7e8ull, 0x0ull);
    {   /* 008feb79 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb7eu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008feb7eu);
    s3_instruction(c, 0x008feb7eu, 5u, 0x45721468ull, 0x0ull);
    {   /* 008feb7e PUSH 0x457214 */
        uint32_t v_ = 0x457214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb83u, 2u, 0x36aull, 0x0ull);
    {   /* 008feb83 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb85u, 2u, 0x46aull, 0x0ull);
    {   /* 008feb85 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb87u, 6u, 0x638868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x638u);  /* 008feb87 LEA EAX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x008feb8du, 1u, 0x50ull, 0x0ull);
    {   /* 008feb8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feb8eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008feb8e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008feb92u, 5u, 0x162501e8ull, 0x0ull);
    {   /* 008feb92 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feb97u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008feb97u);
    s3_instruction(c, 0x008feb97u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 008feb97 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x008feb9du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008feb9d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008feba1u, 5u, 0x6407e8ull, 0x0ull);
    {   /* 008feba1 CALL 0x904fad */
        c->r[4] -= 4; wr32(c->r[4], 0x8feba6u);
        recomp_call(c, 0x904fadu);
    }
    s3_verify_return(c, 0x008feba6u);
    s3_instruction(c, 0x008feba6u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 008feba6 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x008febacu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008febac MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008febb0u, 5u, 0x63e2e8ull, 0x0ull);
    {   /* 008febb0 CALL 0x904f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x8febb5u);
        recomp_call(c, 0x904f97u);
    }
    s3_verify_return(c, 0x008febb5u);
    s3_instruction(c, 0x008febb5u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 008febb5 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x008febbbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008febbb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008febbfu, 5u, 0x63bde8ull, 0x0ull);
    {   /* 008febbf CALL 0x904f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x8febc4u);
        recomp_call(c, 0x904f81u);
    }
    s3_verify_return(c, 0x008febc4u);
    s3_instruction(c, 0x008febc4u, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 008febc4 LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008febcau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008febca MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008febceu, 5u, 0xffb29d7ee8ull, 0x0ull);
    {   /* 008febce CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x8febd3u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x008febd3u);
    s3_instruction(c, 0x008febd3u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 008febd3 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008febd8u, 2u, 0x36aull, 0x0ull);
    {   /* 008febd8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008febdau, 2u, 0x86aull, 0x0ull);
    {   /* 008febda PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008febdcu, 6u, 0x600868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x600u);  /* 008febdc LEA EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x008febe2u, 1u, 0x50ull, 0x0ull);
    {   /* 008febe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008febe3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008febe3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008febe7u, 5u, 0x1624ace8ull, 0x0ull);
    {   /* 008febe7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8febecu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008febecu);
    s3_instruction(c, 0x008febecu, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 008febec LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008febf2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008febf2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008febf6u, 5u, 0xffb29d2ae8ull, 0x0ull);
    {   /* 008febf6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8febfbu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008febfbu);
    s3_instruction(c, 0x008febfbu, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 008febfb LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x008fec01u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008fec01 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008fec05u, 5u, 0xffb29d1be8ull, 0x0ull);
    {   /* 008fec05 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec0au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec0au);
    s3_instruction(c, 0x008fec0au, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 008fec0a LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x008fec10u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008fec10 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008fec14u, 5u, 0xffb29d0ce8ull, 0x0ull);
    {   /* 008fec14 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec19u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec19u);
    s3_instruction(c, 0x008fec19u, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 008fec19 LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x008fec1fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008fec1f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008fec23u, 5u, 0xffb29cfde8ull, 0x0ull);
    {   /* 008fec23 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec28u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec28u);
    s3_instruction(c, 0x008fec28u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 008fec28 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x008fec2eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008fec2e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008fec32u, 5u, 0xffb29ceee8ull, 0x0ull);
    {   /* 008fec32 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec37u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec37u);
    s3_instruction(c, 0x008fec37u, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 008fec37 LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x008fec3du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008fec3d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008fec41u, 5u, 0xffb29cdfe8ull, 0x0ull);
    {   /* 008fec41 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec46u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec46u);
    s3_instruction(c, 0x008fec46u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 008fec46 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x008fec4cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008fec4c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008fec50u, 5u, 0xffb29cd0e8ull, 0x0ull);
    {   /* 008fec50 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec55u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec55u);
    s3_instruction(c, 0x008fec55u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 008fec55 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008fec5bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008fec5b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008fec5fu, 5u, 0xffb29cc1e8ull, 0x0ull);
    {   /* 008fec5f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec64u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec64u);
    s3_instruction(c, 0x008fec64u, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 008fec64 LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x008fec6au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008fec6a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008fec6eu, 5u, 0xffb29cb2e8ull, 0x0ull);
    {   /* 008fec6e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec73u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec73u);
    s3_instruction(c, 0x008fec73u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 008fec73 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008fec79u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008fec79 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008fec7du, 5u, 0xffb29ca3e8ull, 0x0ull);
    {   /* 008fec7d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec82u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec82u);
    s3_instruction(c, 0x008fec82u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 008fec82 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x008fec88u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008fec88 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008fec8cu, 5u, 0xffb29c94e8ull, 0x0ull);
    {   /* 008fec8c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fec91u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008fec91u);
    s3_instruction(c, 0x008fec91u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008fec91 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fec95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008fec95 MOV ECX,ESI */
    s3_instruction(c, 0x008fec97u, 6u, 0xbedccc1d89ull, 0x0ull);
    wr32(0xbedcccu, (uint32_t)(c->r[3]));  /* 008fec97 MOV dword ptr [0xbedccc],EBX */
    s3_instruction(c, 0x008fec9du, 5u, 0x2d5d0e8ull, 0x0ull);
    {   /* 008fec9d CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feca2u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x008feca2u);
    s3_instruction(c, 0x008feca2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008feca2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008feca5u, 1u, 0x5full, 0x0ull);
    {   /* 008feca5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008feca6u, 1u, 0x5eull, 0x0ull);
    {   /* 008feca6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008feca7u, 1u, 0x5bull, 0x0ull);
    {   /* 008feca7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008feca8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008feca8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008fecafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008fecaf LEAVE */
    s3_instruction(c, 0x008fecb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008fecb0 RET */
}
static void body_008fecb1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8ff218u: goto L_008ff218;
    case 0x8ff282u: goto L_008ff282;
    default: break;
    }
    s3_instruction(c, 0x008fecb1u, 5u, 0xad6d5eb8ull, 0x0ull);
    c->r[0] = 0xad6d5eu;  /* 008fecb1 MOV EAX,0xad6d5e */
    s3_instruction(c, 0x008fecb6u, 5u, 0x161edde8ull, 0x0ull);
    {   /* 008fecb6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fecbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008fecbbu);
    s3_instruction(c, 0x008fecbbu, 6u, 0xa4ec81ull, 0x0ull);
    {   /* 008fecbb SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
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
    s3_instruction(c, 0x008fecc1u, 1u, 0x53ull, 0x0ull);
    {   /* 008fecc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecc2u, 1u, 0x56ull, 0x0ull);
    {   /* 008fecc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecc3u, 1u, 0x57ull, 0x0ull);
    {   /* 008fecc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecc4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008fecc4 MOV EDI,ECX */
    s3_instruction(c, 0x008fecc6u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008fecc6 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008feccbu, 1u, 0x53ull, 0x0ull);
    {   /* 008feccb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecccu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008feccc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008feccfu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 008feccf MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x008fecd2u, 5u, 0xffb042aee8ull, 0x0ull);
    {   /* 008fecd2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fecd7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008fecd7u);
    s3_instruction(c, 0x008fecd7u, 2u, 0xf633ull, 0x0ull);
    {   /* 008fecd7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fecd9u, 1u, 0x53ull, 0x0ull);
    {   /* 008fecd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecdau, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 008fecda LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008fece0u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008fece0 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x008fece3u, 5u, 0xffb0429de8ull, 0x0ull);
    {   /* 008fece3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fece8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008fece8u);
    s3_instruction(c, 0x008fece8u, 1u, 0x56ull, 0x0ull);
    {   /* 008fece8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fece9u, 1u, 0x56ull, 0x0ull);
    {   /* 008fece9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feceau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008fecea LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008fecedu, 1u, 0x50ull, 0x0ull);
    {   /* 008feced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feceeu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008fecee LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008fecf4u, 1u, 0x50ull, 0x0ull);
    {   /* 008fecf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecf5u, 1u, 0x51ull, 0x0ull);
    {   /* 008fecf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fecf6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008fecf6 MOV EAX,ESP */
    s3_instruction(c, 0x008fecf8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008fecf8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008fecfbu, 5u, 0x124a68ull, 0x0ull);
    {   /* 008fecfb PUSH 0x124a */
        uint32_t v_ = 0x124au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed00u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed01u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008fed01 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008fed05u, 5u, 0xffe9fafbe8ull, 0x0ull);
    {   /* 008fed05 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed0au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008fed0au);
    s3_instruction(c, 0x008fed0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fed0a MOV ECX,EAX */
    s3_instruction(c, 0x008fed0cu, 5u, 0xffb07581e8ull, 0x0ull);
    {   /* 008fed0c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed11u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008fed11u);
    s3_instruction(c, 0x008fed11u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008fed11 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008fed17u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed18u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008fed18 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008fed1cu, 5u, 0xffb07751e8ull, 0x0ull);
    {   /* 008fed1c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed21u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008fed21u);
    s3_instruction(c, 0x008fed21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fed21 MOV ECX,EAX */
    s3_instruction(c, 0x008fed23u, 5u, 0xffb03958e8ull, 0x0ull);
    {   /* 008fed23 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed28u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008fed28u);
    s3_instruction(c, 0x008fed28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fed28 MOV ECX,EAX */
    s3_instruction(c, 0x008fed2au, 5u, 0xffb04d64e8ull, 0x0ull);
    {   /* 008fed2a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed2fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008fed2fu);
    s3_instruction(c, 0x008fed2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008fed2f MOV ECX,EAX */
    s3_instruction(c, 0x008fed31u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008fed31 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008fed35u, 5u, 0xffb04578e8ull, 0x0ull);
    {   /* 008fed35 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed3au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008fed3au);
    s3_instruction(c, 0x008fed3au, 2u, 0xc63bull, 0x0ull);
    {   /* 008fed3a CMP EAX,ESI */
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
    s3_instruction(c, 0x008fed3cu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 008fed3c MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x008fed3fu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 008fed3f MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x008fed42u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fed61; }  /* 008fed42 JE 0x8fed61 */
    s3_instruction(c, 0x008fed44u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008fed44 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008fed47u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008fed48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008fed4bu, 5u, 0xffb1f7d7e8ull, 0x0ull);
    {   /* 008fed4b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed50u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008fed50u);
    s3_instruction(c, 0x008fed50u, 2u, 0xc63bull, 0x0ull);
    {   /* 008fed50 CMP EAX,ESI */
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
    s3_instruction(c, 0x008fed52u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fed61; }  /* 008fed52 JGE 0x8fed61 */
    s3_instruction(c, 0x008fed54u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008fed54 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008fed59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008fed61; }  /* 008fed59 JE 0x8fed61 */
    s3_instruction(c, 0x008fed5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008fed5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed5cu, 5u, 0x161083e8ull, 0x0ull);
    {   /* 008fed5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fed61u);
L_008fed61: ;
    s3_instruction(c, 0x008fed61u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008fed61 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008fed67u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed68u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008fed68 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008fed6cu, 5u, 0xffb03bace8ull, 0x0ull);
    {   /* 008fed6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fed71u);
    s3_instruction(c, 0x008fed71u, 2u, 0xc63bull, 0x0ull);
    {   /* 008fed71 CMP EAX,ESI */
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
    s3_instruction(c, 0x008fed73u, 1u, 0x59ull, 0x0ull);
    {   /* 008fed73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fed74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fed7c; }  /* 008fed74 JGE 0x8fed7c */
    s3_instruction(c, 0x008fed76u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed77u, 5u, 0x161068e8ull, 0x0ull);
    {   /* 008fed77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fed7cu);
L_008fed7c: ;
    s3_instruction(c, 0x008fed7cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008fed7c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008fed82u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed83u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008fed83 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008fed87u, 5u, 0xffb03b91e8ull, 0x0ull);
    {   /* 008fed87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fed8cu);
    s3_instruction(c, 0x008fed8cu, 2u, 0xc63bull, 0x0ull);
    {   /* 008fed8c CMP EAX,ESI */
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
    s3_instruction(c, 0x008fed8eu, 1u, 0x59ull, 0x0ull);
    {   /* 008fed8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fed8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fed97; }  /* 008fed8f JGE 0x8fed97 */
    s3_instruction(c, 0x008fed91u, 1u, 0x50ull, 0x0ull);
    {   /* 008fed91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed92u, 5u, 0x16104de8ull, 0x0ull);
    {   /* 008fed92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fed97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fed97u);
L_008fed97: ;
    s3_instruction(c, 0x008fed97u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008fed97 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008fed9au, 1u, 0x50ull, 0x0ull);
    {   /* 008fed9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fed9bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008fed9b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008fed9fu, 5u, 0xffb03b79e8ull, 0x0ull);
    {   /* 008fed9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8feda4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008feda4u);
    s3_instruction(c, 0x008feda4u, 2u, 0xc63bull, 0x0ull);
    {   /* 008feda4 CMP EAX,ESI */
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
    s3_instruction(c, 0x008feda6u, 1u, 0x59ull, 0x0ull);
    {   /* 008feda6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008feda7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fedaf; }  /* 008feda7 JGE 0x8fedaf */
    s3_instruction(c, 0x008feda9u, 1u, 0x50ull, 0x0ull);
    {   /* 008feda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedaau, 5u, 0x161035e8ull, 0x0ull);
    {   /* 008fedaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fedafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fedafu);
L_008fedaf: ;
    s3_instruction(c, 0x008fedafu, 1u, 0x53ull, 0x0ull);
    {   /* 008fedaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008fedb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fedb3u, 5u, 0xffb041cde8ull, 0x0ull);
    {   /* 008fedb3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fedb8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008fedb8u);
    s3_instruction(c, 0x008fedb8u, 2u, 0x36aull, 0x0ull);
    {   /* 008fedb8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedbau, 1u, 0x56ull, 0x0ull);
    {   /* 008fedba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedbbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008fedbb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008fedbeu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008fedbe MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008fedc2u, 5u, 0xffb041e4e8ull, 0x0ull);
    {   /* 008fedc2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8fedc7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008fedc7u);
    s3_instruction(c, 0x008fedc7u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 008fedc7 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x008fedcdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008fedcd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008fedd1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008feddd; }  /* 008fedd1 JNE 0x8feddd */
    s3_instruction(c, 0x008fedd3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008fedd3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedd8u, 5u, 0x161007e8ull, 0x0ull);
    {   /* 008fedd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fedddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fedddu);
L_008feddd: ;
    s3_instruction(c, 0x008fedddu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 008feddd MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x008fede3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008fede3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fede6u, 1u, 0x50ull, 0x0ull);
    {   /* 008fede6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fede7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008fede7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008fedeau, 1u, 0x50ull, 0x0ull);
    {   /* 008fedea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedebu, 1u, 0x56ull, 0x0ull);
    {   /* 008fedeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedecu, 1u, 0x56ull, 0x0ull);
    {   /* 008fedec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fededu, 1u, 0x56ull, 0x0ull);
    {   /* 008feded PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedeeu, 1u, 0x56ull, 0x0ull);
    {   /* 008fedee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedefu, 1u, 0x56ull, 0x0ull);
    {   /* 008fedef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedf0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008fedf0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008fedf3u, 1u, 0x50ull, 0x0ull);
    {   /* 008fedf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedf4u, 5u, 0xffb27e85e8ull, 0x0ull);
    {   /* 008fedf4 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8fedf9u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008fedf9u);
    s3_instruction(c, 0x008fedf9u, 2u, 0x30ffull, 0x0ull);
    {   /* 008fedf9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fedfbu, 6u, 0x6f49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x6f4u);  /* 008fedfb LEA EBX,dword ptr [EDI + 0x6f4] */
    s3_instruction(c, 0x008fee01u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008fee01 MOV ECX,EBX */
    s3_instruction(c, 0x008fee03u, 5u, 0xffb2990ae8ull, 0x0ull);
    {   /* 008fee03 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee08u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x008fee08u);
    s3_instruction(c, 0x008fee08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008fee08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008fee0bu, 5u, 0xffb168b5e8ull, 0x0ull);
    {   /* 008fee0b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee10u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008fee10u);
    s3_instruction(c, 0x008fee10u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008fee10 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008fee13u, 1u, 0x50ull, 0x0ull);
    {   /* 008fee13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee14u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008fee14 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008fee18u, 5u, 0xffb03b00e8ull, 0x0ull);
    {   /* 008fee18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fee1du);
    s3_instruction(c, 0x008fee1du, 2u, 0xc63bull, 0x0ull);
    {   /* 008fee1d CMP EAX,ESI */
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
    s3_instruction(c, 0x008fee1fu, 1u, 0x59ull, 0x0ull);
    {   /* 008fee1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fee20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fee28; }  /* 008fee20 JGE 0x8fee28 */
    s3_instruction(c, 0x008fee22u, 1u, 0x50ull, 0x0ull);
    {   /* 008fee22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee23u, 5u, 0x160fbce8ull, 0x0ull);
    {   /* 008fee23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fee28u);
L_008fee28: ;
    s3_instruction(c, 0x008fee28u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008fee28 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fee2bu, 1u, 0x50ull, 0x0ull);
    {   /* 008fee2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee2cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008fee2c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008fee30u, 5u, 0xffb03ae8e8ull, 0x0ull);
    {   /* 008fee30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fee35u);
    s3_instruction(c, 0x008fee35u, 2u, 0xc63bull, 0x0ull);
    {   /* 008fee35 CMP EAX,ESI */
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
    s3_instruction(c, 0x008fee37u, 1u, 0x59ull, 0x0ull);
    {   /* 008fee37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fee38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fee40; }  /* 008fee38 JGE 0x8fee40 */
    s3_instruction(c, 0x008fee3au, 1u, 0x50ull, 0x0ull);
    {   /* 008fee3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee3bu, 5u, 0x160fa4e8ull, 0x0ull);
    {   /* 008fee3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fee40u);
L_008fee40: ;
    s3_instruction(c, 0x008fee40u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008fee40 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008fee43u, 1u, 0x50ull, 0x0ull);
    {   /* 008fee43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee44u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008fee44 MOV ECX,EDI */
    s3_instruction(c, 0x008fee46u, 5u, 0xffb277b9e8ull, 0x0ull);
    {   /* 008fee46 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee4bu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008fee4bu);
    s3_instruction(c, 0x008fee4bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008fee4b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008fee4du, 2u, 0x16aull, 0x0ull);
    {   /* 008fee4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee4fu, 1u, 0x50ull, 0x0ull);
    {   /* 008fee4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008fee50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fee53u, 5u, 0xffb12187e8ull, 0x0ull);
    {   /* 008fee53 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee58u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x008fee58u);
    s3_instruction(c, 0x008fee58u, 2u, 0x3339ull, 0x0ull);
    {   /* 008fee58 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x008fee5au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008fee5a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008fee5eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fee6a; }  /* 008fee5e JNE 0x8fee6a */
    s3_instruction(c, 0x008fee60u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008fee60 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee65u, 5u, 0x160f7ae8ull, 0x0ull);
    {   /* 008fee65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fee6au);
L_008fee6a: ;
    s3_instruction(c, 0x008fee6au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008fee6a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008fee6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008fee6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008fee6eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008fee6e SUB ESP,0x10 */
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
    s3_instruction(c, 0x008fee71u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008fee71 MOV EDI,ESP */
    s3_instruction(c, 0x008fee73u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 008fee73 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fee76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fee76 MOVSD */
    s3_instruction(c, 0x008fee77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fee77 MOVSD */
    s3_instruction(c, 0x008fee78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fee78 MOVSD */
    s3_instruction(c, 0x008fee79u, 1u, 0x50ull, 0x0ull);
    {   /* 008fee79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee7au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008fee7a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008fee7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fee7d MOVSD */
    s3_instruction(c, 0x008fee7eu, 3u, 0x6451ffull, 0x0ull);
    {   /* 008fee7e CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fee81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fee81u);
    s3_instruction(c, 0x008fee81u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fee81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fee83u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fee93; }  /* 008fee83 JGE 0x8fee93 */
    s3_instruction(c, 0x008fee85u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008fee85 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee8au, 3u, 0xec75ffull, 0x0ull);
    {   /* 008fee8a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee8du, 1u, 0x50ull, 0x0ull);
    {   /* 008fee8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee8eu, 5u, 0x160f5fe8ull, 0x0ull);
    {   /* 008fee8e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fee93u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008fee93u);
L_008fee93: ;
    s3_instruction(c, 0x008fee93u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008fee93 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fee96u, 1u, 0x50ull, 0x0ull);
    {   /* 008fee96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fee97u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008fee97 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008fee9bu, 5u, 0xffb03a7de8ull, 0x0ull);
    {   /* 008fee9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8feea0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008feea0u);
    s3_instruction(c, 0x008feea0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008feea0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008feea2u, 1u, 0x59ull, 0x0ull);
    {   /* 008feea2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008feea3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008feeab; }  /* 008feea3 JGE 0x8feeab */
    s3_instruction(c, 0x008feea5u, 1u, 0x50ull, 0x0ull);
    {   /* 008feea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feea6u, 5u, 0x160f39e8ull, 0x0ull);
    {   /* 008feea6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feeabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008feeabu);
L_008feeab: ;
    s3_instruction(c, 0x008feeabu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008feeab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008feeaeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008feeae MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008feeb2u, 5u, 0xffb1680ee8ull, 0x0ull);
    {   /* 008feeb2 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feeb7u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008feeb7u);
    s3_instruction(c, 0x008feeb7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008feeb7 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008feebcu, 1u, 0x56ull, 0x0ull);
    {   /* 008feebc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feebdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008feebd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008feec0u, 5u, 0xffb040c0e8ull, 0x0ull);
    {   /* 008feec0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feec5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008feec5u);
    s3_instruction(c, 0x008feec5u, 1u, 0x56ull, 0x0ull);
    {   /* 008feec5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feec6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008feec6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008feec9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008feec9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008feecdu, 5u, 0xffb040b3e8ull, 0x0ull);
    {   /* 008feecd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feed2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008feed2u);
    s3_instruction(c, 0x008feed2u, 3u, 0x3b83ull, 0x0ull);
    {   /* 008feed2 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x008feed5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008feed5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008feed9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008feee5; }  /* 008feed9 JNE 0x8feee5 */
    s3_instruction(c, 0x008feedbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008feedb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feee0u, 5u, 0x160effe8ull, 0x0ull);
    {   /* 008feee0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feee5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008feee5u);
L_008feee5: ;
    s3_instruction(c, 0x008feee5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008feee5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008feee8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008feee8 MOV EDI,ESP */
    s3_instruction(c, 0x008feeeau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008feeea MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008feeecu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 008feeec LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008feeefu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feeef MOVSD */
    s3_instruction(c, 0x008feef0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feef0 MOVSD */
    s3_instruction(c, 0x008feef1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008feef1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008feef3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feef3 MOVSD */
    s3_instruction(c, 0x008feef4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feef4 MOVSD */
    s3_instruction(c, 0x008feef5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008feef5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008feef8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008feef8 MOV EDI,ESP */
    s3_instruction(c, 0x008feefau, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 008feefa LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008feefdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feefd MOVSD */
    s3_instruction(c, 0x008feefeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008feefe MOVSD */
    s3_instruction(c, 0x008feeffu, 5u, 0x10b68ull, 0x0ull);
    {   /* 008feeff PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fef04 MOVSD */
    s3_instruction(c, 0x008fef05u, 2u, 0x2c6aull, 0x0ull);
    {   /* 008fef05 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef07u, 1u, 0x50ull, 0x0ull);
    {   /* 008fef07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef08u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008fef08 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008fef0bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fef0b MOVSD */
    s3_instruction(c, 0x008fef0cu, 6u, 0x9091ffull, 0x0ull);
    {   /* 008fef0c CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fef12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fef12u);
    s3_instruction(c, 0x008fef12u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fef12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fef14u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fef24; }  /* 008fef14 JGE 0x8fef24 */
    s3_instruction(c, 0x008fef16u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008fef16 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef1bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008fef1b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008fef1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef1fu, 5u, 0x160ecee8ull, 0x0ull);
    {   /* 008fef1f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef24u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008fef24u);
L_008fef24: ;
    s3_instruction(c, 0x008fef24u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008fef24 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fef27u, 1u, 0x50ull, 0x0ull);
    {   /* 008fef27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef28u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008fef28 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008fef2cu, 5u, 0xffb039ece8ull, 0x0ull);
    {   /* 008fef2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fef31u);
    s3_instruction(c, 0x008fef31u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fef31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fef33u, 1u, 0x59ull, 0x0ull);
    {   /* 008fef33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fef34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fef3c; }  /* 008fef34 JGE 0x8fef3c */
    s3_instruction(c, 0x008fef36u, 1u, 0x50ull, 0x0ull);
    {   /* 008fef36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef37u, 5u, 0x160ea8e8ull, 0x0ull);
    {   /* 008fef37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fef3cu);
L_008fef3c: ;
    s3_instruction(c, 0x008fef3cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008fef3c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008fef3fu, 1u, 0x50ull, 0x0ull);
    {   /* 008fef3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef40u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008fef40 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008fef44u, 5u, 0xffb039d4e8ull, 0x0ull);
    {   /* 008fef44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008fef49u);
    s3_instruction(c, 0x008fef49u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fef49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fef4bu, 1u, 0x59ull, 0x0ull);
    {   /* 008fef4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008fef4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fef54; }  /* 008fef4c JGE 0x8fef54 */
    s3_instruction(c, 0x008fef4eu, 1u, 0x50ull, 0x0ull);
    {   /* 008fef4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef4fu, 5u, 0x160e90e8ull, 0x0ull);
    {   /* 008fef4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fef54u);
L_008fef54: ;
    s3_instruction(c, 0x008fef54u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008fef54 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008fef57u, 7u, 0x100000660b883ull, 0x0ull);
    {   /* 008fef57 CMP dword ptr [EAX + 0x660],0x1 */
        uint32_t ad_ = (c->r[0] + 0x660u);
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
    s3_instruction(c, 0x008fef5eu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fef6e; }  /* 008fef5e JNE 0x8fef6e */
    s3_instruction(c, 0x008fef60u, 7u, 0x684b883ull, 0x0ull);
    {   /* 008fef60 CMP dword ptr [EAX + 0x684],0x0 */
        uint32_t ad_ = (c->r[0] + 0x684u);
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
    s3_instruction(c, 0x008fef67u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fef6e; }  /* 008fef67 JNE 0x8fef6e */
    s3_instruction(c, 0x008fef69u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 008fef69 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fef6cu, 2u, 0x5ebull, 0x0ull);
    goto L_008fef73;  /* 008fef6c JMP 0x8fef73 */
L_008fef6e: ;
    s3_instruction(c, 0x008fef6eu, 5u, 0xffffffbfull, 0x0ull);
    c->r[7] = 0xffffffu;  /* 008fef6e MOV EDI,0xffffff */
L_008fef73: ;
    s3_instruction(c, 0x008fef73u, 3u, 0x3b83ull, 0x0ull);
    {   /* 008fef73 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x008fef76u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fef82; }  /* 008fef76 JNE 0x8fef82 */
    s3_instruction(c, 0x008fef78u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008fef78 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef7du, 5u, 0x160e62e8ull, 0x0ull);
    {   /* 008fef7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fef82u);
L_008fef82: ;
    s3_instruction(c, 0x008fef82u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 008fef82 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x008fef84u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008fef84 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008fef86u, 1u, 0x57ull, 0x0ull);
    {   /* 008fef86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef87u, 1u, 0x56ull, 0x0ull);
    {   /* 008fef87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef88u, 6u, 0xe090ffull, 0x0ull);
    {   /* 008fef88 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x8fef8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fef8eu);
    s3_instruction(c, 0x008fef8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008fef8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fef90u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008fef9e; }  /* 008fef90 JGE 0x8fef9e */
    s3_instruction(c, 0x008fef92u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 008fef92 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef97u, 1u, 0x56ull, 0x0ull);
    {   /* 008fef97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef98u, 1u, 0x50ull, 0x0ull);
    {   /* 008fef98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fef99u, 5u, 0x160e54e8ull, 0x0ull);
    {   /* 008fef99 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fef9eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008fef9eu);
L_008fef9e: ;
    s3_instruction(c, 0x008fef9eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008fef9e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008fefa1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008fefa1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008fefa4u, 1u, 0x50ull, 0x0ull);
    {   /* 008fefa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefa5u, 5u, 0xffb2765ae8ull, 0x0ull);
    {   /* 008fefa5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fefaau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008fefaau);
    s3_instruction(c, 0x008fefaau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008fefaa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008fefacu, 2u, 0x16aull, 0x0ull);
    {   /* 008fefac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefaeu, 1u, 0x50ull, 0x0ull);
    {   /* 008fefae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefafu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008fefaf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fefb2u, 5u, 0xffb12028e8ull, 0x0ull);
    {   /* 008fefb2 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x8fefb7u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x008fefb7u);
    s3_instruction(c, 0x008fefb7u, 3u, 0x3b83ull, 0x0ull);
    {   /* 008fefb7 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x008fefbau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008fefba MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008fefbeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008fefca; }  /* 008fefbe JNE 0x8fefca */
    s3_instruction(c, 0x008fefc0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008fefc0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefc5u, 5u, 0x160e1ae8ull, 0x0ull);
    {   /* 008fefc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8fefcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008fefcau);
L_008fefca: ;
    s3_instruction(c, 0x008fefcau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008fefca MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008fefccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008fefcc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008fefceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008fefce SUB ESP,0x10 */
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
    s3_instruction(c, 0x008fefd1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008fefd1 MOV EDI,ESP */
    s3_instruction(c, 0x008fefd3u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 008fefd3 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008fefd6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fefd6 MOVSD */
    s3_instruction(c, 0x008fefd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fefd7 MOVSD */
    s3_instruction(c, 0x008fefd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fefd8 MOVSD */
    s3_instruction(c, 0x008fefd9u, 1u, 0x50ull, 0x0ull);
    {   /* 008fefd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefdau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008fefda MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008fefddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008fefdd MOVSD */
    s3_instruction(c, 0x008fefdeu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 008fefde CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8fefe4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008fefe4u);
    s3_instruction(c, 0x008fefe4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008fefe4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008fefe6u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 008fefe6 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x008fefebu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008feff7; }  /* 008fefeb JGE 0x8feff7 */
    s3_instruction(c, 0x008fefedu, 1u, 0x57ull, 0x0ull);
    {   /* 008fefed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008fefeeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008fefee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feff1u, 1u, 0x50ull, 0x0ull);
    {   /* 008feff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feff2u, 5u, 0x160dfbe8ull, 0x0ull);
    {   /* 008feff2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8feff7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008feff7u);
L_008feff7: ;
    s3_instruction(c, 0x008feff7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008feff7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008feffau, 1u, 0x50ull, 0x0ull);
    {   /* 008feffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008feffbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008feffb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008fefffu, 5u, 0xffb03919e8ull, 0x0ull);
    {   /* 008fefff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff004u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff004u);
    s3_instruction(c, 0x008ff004u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff004 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff006u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff006 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff007u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff00f; }  /* 008ff007 JGE 0x8ff00f */
    s3_instruction(c, 0x008ff009u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff00au, 5u, 0x160dd5e8ull, 0x0ull);
    {   /* 008ff00a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff00fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff00fu);
L_008ff00f: ;
    s3_instruction(c, 0x008ff00fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008ff00f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ff012u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ff012 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ff016u, 5u, 0xffb166aae8ull, 0x0ull);
    {   /* 008ff016 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff01bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008ff01bu);
    s3_instruction(c, 0x008ff01bu, 3u, 0x3b83ull, 0x0ull);
    {   /* 008ff01b CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x008ff01eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff02a; }  /* 008ff01e JNE 0x8ff02a */
    s3_instruction(c, 0x008ff020u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ff020 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff025u, 5u, 0x160dbae8ull, 0x0ull);
    {   /* 008ff025 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff02au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff02au);
L_008ff02a: ;
    s3_instruction(c, 0x008ff02au, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 008ff02a MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x008ff02cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008ff02c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008ff02eu, 2u, 0x16aull, 0x0ull);
    {   /* 008ff02e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff030u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff031u, 6u, 0xb490ffull, 0x0ull);
    {   /* 008ff031 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff037u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff037u);
    s3_instruction(c, 0x008ff037u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff037 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff039u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff043; }  /* 008ff039 JGE 0x8ff043 */
    s3_instruction(c, 0x008ff03bu, 1u, 0x57ull, 0x0ull);
    {   /* 008ff03b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff03cu, 1u, 0x56ull, 0x0ull);
    {   /* 008ff03c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff03du, 1u, 0x50ull, 0x0ull);
    {   /* 008ff03d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff03eu, 5u, 0x160dafe8ull, 0x0ull);
    {   /* 008ff03e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff043u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ff043u);
L_008ff043: ;
    s3_instruction(c, 0x008ff043u, 3u, 0x3b83ull, 0x0ull);
    {   /* 008ff043 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x008ff046u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff052; }  /* 008ff046 JNE 0x8ff052 */
    s3_instruction(c, 0x008ff048u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ff048 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff04du, 5u, 0x160d92e8ull, 0x0ull);
    {   /* 008ff04d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff052u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff052u);
L_008ff052: ;
    s3_instruction(c, 0x008ff052u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 008ff052 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x008ff054u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008ff054 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008ff056u, 2u, 0x16aull, 0x0ull);
    {   /* 008ff056 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff058u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff059u, 6u, 0xd890ffull, 0x0ull);
    {   /* 008ff059 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff05fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff05fu);
    s3_instruction(c, 0x008ff05fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff05f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff061u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff06b; }  /* 008ff061 JGE 0x8ff06b */
    s3_instruction(c, 0x008ff063u, 1u, 0x57ull, 0x0ull);
    {   /* 008ff063 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff064u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff064 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff065u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff066u, 5u, 0x160d87e8ull, 0x0ull);
    {   /* 008ff066 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff06bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ff06bu);
L_008ff06b: ;
    s3_instruction(c, 0x008ff06bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008ff06b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008ff070u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff071u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008ff071 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008ff074u, 5u, 0xffb03f0ce8ull, 0x0ull);
    {   /* 008ff074 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff079u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ff079u);
    s3_instruction(c, 0x008ff079u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff079 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff07au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008ff07a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ff07du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008ff07d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008ff081u, 5u, 0xffb03effe8ull, 0x0ull);
    {   /* 008ff081 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff086u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ff086u);
    s3_instruction(c, 0x008ff086u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff086 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff087u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 008ff087 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008ff08au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008ff08a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008ff08eu, 5u, 0xffb03ef2e8ull, 0x0ull);
    {   /* 008ff08e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff093u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ff093u);
    s3_instruction(c, 0x008ff093u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff093 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff094u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008ff094 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ff097u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008ff097 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008ff09bu, 5u, 0xffb03ee5e8ull, 0x0ull);
    {   /* 008ff09b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ff0a0u);
    s3_instruction(c, 0x008ff0a0u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff0a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0a1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008ff0a1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ff0a4u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008ff0a4 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008ff0a8u, 5u, 0xffb03ed8e8ull, 0x0ull);
    {   /* 008ff0a8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0adu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ff0adu);
    s3_instruction(c, 0x008ff0adu, 2u, 0xff33ull, 0x0ull);
    {   /* 008ff0ad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff0afu, 2u, 0x3b39ull, 0x0ull);
    {   /* 008ff0af CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x008ff0b1u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008ff0b1 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008ff0b5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff0c1; }  /* 008ff0b5 JNE 0x8ff0c1 */
    s3_instruction(c, 0x008ff0b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ff0b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0bcu, 5u, 0x160d23e8ull, 0x0ull);
    {   /* 008ff0bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff0c1u);
L_008ff0c1: ;
    s3_instruction(c, 0x008ff0c1u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 008ff0c1 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x008ff0c3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008ff0c3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008ff0c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0c7u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ff0c7 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ff0cau, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0cbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008ff0cb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008ff0ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0cfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ff0cf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ff0d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0d3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008ff0d3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ff0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0d7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008ff0d7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0dau, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008ff0da LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008ff0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0e1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ff0e1 MOV ECX,EBX */
    s3_instruction(c, 0x008ff0e3u, 5u, 0xffb27ac3e8ull, 0x0ull);
    {   /* 008ff0e3 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0e8u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x008ff0e8u);
    s3_instruction(c, 0x008ff0e8u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008ff0e8 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008ff0eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0efu, 5u, 0xffb03829e8ull, 0x0ull);
    {   /* 008ff0ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff0f4u);
    s3_instruction(c, 0x008ff0f4u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff0f4 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff0f6u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff0f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff0f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff0ff; }  /* 008ff0f7 JGE 0x8ff0ff */
    s3_instruction(c, 0x008ff0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff0fau, 5u, 0x160ce5e8ull, 0x0ull);
    {   /* 008ff0fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff0ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff0ffu);
L_008ff0ff: ;
    s3_instruction(c, 0x008ff0ffu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008ff0ff LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ff102u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff103u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008ff103 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008ff107u, 5u, 0xffb03811e8ull, 0x0ull);
    {   /* 008ff107 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff10cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff10cu);
    s3_instruction(c, 0x008ff10cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff10c CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff10eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ff10e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff10fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff117; }  /* 008ff10f JGE 0x8ff117 */
    s3_instruction(c, 0x008ff111u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff112u, 5u, 0x160ccde8ull, 0x0ull);
    {   /* 008ff112 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff117u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff117u);
L_008ff117: ;
    s3_instruction(c, 0x008ff117u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ff117 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ff11au, 1u, 0x50ull, 0x0ull);
    {   /* 008ff11a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff11bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008ff11b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008ff11fu, 5u, 0xffb037f9e8ull, 0x0ull);
    {   /* 008ff11f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff124u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff124u);
    s3_instruction(c, 0x008ff124u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff124 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff126u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff126 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff127u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff12f; }  /* 008ff127 JGE 0x8ff12f */
    s3_instruction(c, 0x008ff129u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff12au, 5u, 0x160cb5e8ull, 0x0ull);
    {   /* 008ff12a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff12fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff12fu);
L_008ff12f: ;
    s3_instruction(c, 0x008ff12fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008ff12f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008ff132u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff133u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008ff133 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008ff137u, 5u, 0xffb037e1e8ull, 0x0ull);
    {   /* 008ff137 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff13cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff13cu);
    s3_instruction(c, 0x008ff13cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff13c CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff13eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ff13e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff13fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff147; }  /* 008ff13f JGE 0x8ff147 */
    s3_instruction(c, 0x008ff141u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff142u, 5u, 0x160c9de8ull, 0x0ull);
    {   /* 008ff142 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff147u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff147u);
L_008ff147: ;
    s3_instruction(c, 0x008ff147u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ff147 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ff14au, 1u, 0x50ull, 0x0ull);
    {   /* 008ff14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff14bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008ff14b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008ff14fu, 5u, 0xffb037c9e8ull, 0x0ull);
    {   /* 008ff14f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff154u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff154u);
    s3_instruction(c, 0x008ff154u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff154 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff156u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff156 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff157u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff15f; }  /* 008ff157 JGE 0x8ff15f */
    s3_instruction(c, 0x008ff159u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff159 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff15au, 5u, 0x160c85e8ull, 0x0ull);
    {   /* 008ff15a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff15fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff15fu);
L_008ff15f: ;
    s3_instruction(c, 0x008ff15fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008ff15f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008ff162u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff163u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ff163 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ff167u, 5u, 0xffb037b1e8ull, 0x0ull);
    {   /* 008ff167 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff16cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ff16cu);
    s3_instruction(c, 0x008ff16cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff16c CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff16eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ff16e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff16fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ff177; }  /* 008ff16f JGE 0x8ff177 */
    s3_instruction(c, 0x008ff171u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff172u, 5u, 0x160c6de8ull, 0x0ull);
    {   /* 008ff172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff177u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ff177u);
L_008ff177: ;
    s3_instruction(c, 0x008ff177u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 008ff177 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008ff17au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff17a MOV ECX,ESI */
    s3_instruction(c, 0x008ff17cu, 5u, 0x6e2e8ull, 0x0ull);
    {   /* 008ff17c CALL 0x8ff863 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff181u);
        recomp_call(c, 0x8ff863u);
    }
    s3_verify_return(c, 0x008ff181u);
    s3_instruction(c, 0x008ff181u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff181 MOV ECX,ESI */
    s3_instruction(c, 0x008ff183u, 5u, 0xcb3e8ull, 0x0ull);
    {   /* 008ff183 CALL 0x8ffe3b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff188u);
        recomp_call(c, 0x8ffe3bu);
    }
    s3_verify_return(c, 0x008ff188u);
    s3_instruction(c, 0x008ff188u, 1u, 0x51ull, 0x0ull);
    {   /* 008ff188 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff189u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ff189 MOV ECX,ESP */
    s3_instruction(c, 0x008ff18bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008ff18b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008ff18eu, 2u, 0xff6aull, 0x0ull);
    {   /* 008ff18e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff190u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 008ff190 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff195u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 008ff195 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x008ff197u, 5u, 0xffb1ced0e8ull, 0x0ull);
    {   /* 008ff197 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff19cu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x008ff19cu);
    s3_instruction(c, 0x008ff19cu, 3u, 0x875ffull, 0x0ull);
    {   /* 008ff19c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff19fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff19f MOV ECX,ESI */
    s3_instruction(c, 0x008ff1a1u, 5u, 0x2d142e8ull, 0x0ull);
    {   /* 008ff1a1 CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff1a6u);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x008ff1a6u);
    s3_instruction(c, 0x008ff1a6u, 6u, 0x5a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a4u));  /* 008ff1a6 MOV EAX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x008ff1acu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff1ac CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff1aeu, 6u, 0xdd840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff291; }  /* 008ff1ae JE 0x8ff291 */
    s3_instruction(c, 0x008ff1b4u, 3u, 0x3e083ull, 0x0ull);
    {   /* 008ff1b4 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff1b7u, 1u, 0x48ull, 0x0ull);
    {   /* 008ff1b7 DEC EAX */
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
    s3_instruction(c, 0x008ff1b8u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff22e; }  /* 008ff1b8 JE 0x8ff22e */
    s3_instruction(c, 0x008ff1bau, 1u, 0x48ull, 0x0ull);
    {   /* 008ff1ba DEC EAX */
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
    s3_instruction(c, 0x008ff1bbu, 6u, 0xd0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff291; }  /* 008ff1bb JNE 0x8ff291 */
    s3_instruction(c, 0x008ff1c1u, 6u, 0x634be39ull, 0x0ull);
    {   /* 008ff1c1 CMP dword ptr [ESI + 0x634],EDI */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x008ff1c7u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff218; }  /* 008ff1c7 JNE 0x8ff218 */
    s3_instruction(c, 0x008ff1c9u, 5u, 0x5a868ull, 0x0ull);
    {   /* 008ff1c9 PUSH 0x5a8 */
        uint32_t v_ = 0x5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff1ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008ff1ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008ff1d3u, 5u, 0xffb03e8de8ull, 0x0ull);
    {   /* 008ff1d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff1d8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008ff1d8u);
    TAIL_FN2(008ff1d8); return;
L_008ff218: ;
    s3_instruction(c, 0x008ff218u, 10u, 0x2000005a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(0x2u));  /* 008ff218 MOV dword ptr [ESI + 0x5a4],0x2 */
    s3_instruction(c, 0x008ff222u, 10u, 0x10000071086c7ull, 0x0ull);
    wr32((c->r[6] + 0x710u), (uint32_t)(0x1u));  /* 008ff222 MOV dword ptr [ESI + 0x710],0x1 */
    s3_instruction(c, 0x008ff22cu, 2u, 0x63ebull, 0x0ull);
    goto L_008ff291;  /* 008ff22c JMP 0x8ff291 */
L_008ff22e: ;
    s3_instruction(c, 0x008ff22eu, 6u, 0x62cbe39ull, 0x0ull);
    {   /* 008ff22e CMP dword ptr [ESI + 0x62c],EDI */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x008ff234u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff282; }  /* 008ff234 JNE 0x8ff282 */
    s3_instruction(c, 0x008ff236u, 2u, 0x7c6aull, 0x0ull);
    {   /* 008ff236 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff238u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008ff238 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008ff23du, 5u, 0xffb03e23e8ull, 0x0ull);
    {   /* 008ff23d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff242u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008ff242u);
    TAIL_FN2(008ff242); return;
L_008ff282: ;
    s3_instruction(c, 0x008ff282u, 2u, 0x16aull, 0x0ull);
    {   /* 008ff282 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff284u, 1u, 0x58ull, 0x0ull);
    {   /* 008ff284 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008ff285u, 6u, 0x5a48689ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[0]));  /* 008ff285 MOV dword ptr [ESI + 0x5a4],EAX */
    s3_instruction(c, 0x008ff28bu, 6u, 0x70c8689ull, 0x0ull);
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[0]));  /* 008ff28b MOV dword ptr [ESI + 0x70c],EAX */
L_008ff291: ;
    s3_instruction(c, 0x008ff291u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008ff291 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008ff296u, 2u, 0xff6aull, 0x0ull);
    {   /* 008ff296 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff298u, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 008ff298 LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x008ff29eu, 5u, 0xfff02a9ee8ull, 0x0ull);
    {   /* 008ff29e CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff2a3u);
        CALL_FN(00801d41);
    }
    s3_verify_return(c, 0x008ff2a3u);
    s3_instruction(c, 0x008ff2a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008ff2a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff2a7u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008ff2a7 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x008ff2a9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008ff2a9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ff2acu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff2ac CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff2aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff2b6; }  /* 008ff2ae JE 0x8ff2b6 */
    s3_instruction(c, 0x008ff2b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ff2b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ff2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff2b3u, 3u, 0x851ffull, 0x0ull);
    {   /* 008ff2b3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff2b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff2b6u);
L_008ff2b6: ;
    s3_instruction(c, 0x008ff2b6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008ff2b6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008ff2b9u, 1u, 0x5full, 0x0ull);
    {   /* 008ff2b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ff2bau, 1u, 0x5eull, 0x0ull);
    {   /* 008ff2ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ff2bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008ff2bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008ff2c2u, 1u, 0x5bull, 0x0ull);
    {   /* 008ff2c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ff2c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ff2c3 LEAVE */
    s3_instruction(c, 0x008ff2c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ff2c4 RET 0x4 */
}
void fn_008fecb1(X86 *RECOMP_CTX c) { body_008fecb1(c, 0u); }
void fn_008ff218(X86 *RECOMP_CTX c) { body_008fecb1(c, 0x8ff218u); }
void fn_008ff282(X86 *RECOMP_CTX c) { body_008fecb1(c, 0x8ff282u); }
void fn_008ff1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff1d8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008ff1d8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008ff1dbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff1db CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff1ddu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008ff1dd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008ff1e1u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff206; }  /* 008ff1e1 JE 0x8ff206 */
    s3_instruction(c, 0x008ff1e3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008ff1e3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ff1e6u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 008ff1e6 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ff1e9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ff1e9 MOV ECX,EBX */
    s3_instruction(c, 0x008ff1ebu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008ff1eb CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff1eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff1eeu);
    s3_instruction(c, 0x008ff1eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008ff1ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff1efu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008ff1ef MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008ff1f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ff1f1 MOV ECX,EBX */
    s3_instruction(c, 0x008ff1f3u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008ff1f3 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff1f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff1f6u);
    s3_instruction(c, 0x008ff1f6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008ff1f6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ff1f9u, 5u, 0x10e05ull, 0x0ull);
    {   /* 008ff1f9 ADD EAX,0x10e */
        uint32_t a_ = c->r[0], b_ = 0x10eu;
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
    s3_instruction(c, 0x008ff1feu, 1u, 0x50ull, 0x0ull);
    {   /* 008ff1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff1ffu, 5u, 0x1cae8ull, 0x0ull);
    {   /* 008ff1ff CALL 0x8ff3ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff204u);
        recomp_call(c, 0x8ff3ceu);
    }
    s3_verify_return(c, 0x008ff204u);
    s3_instruction(c, 0x008ff204u, 2u, 0x2ebull, 0x0ull);
    goto L_008ff208;  /* 008ff204 JMP 0x8ff208 */
L_008ff206: ;
    s3_instruction(c, 0x008ff206u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ff206 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ff208: ;
    s3_instruction(c, 0x008ff208u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff209u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 008ff209 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x008ff20fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ff20f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ff213u, 5u, 0x5ca9e8ull, 0x0ull);
    {   /* 008ff213 CALL 0x904ec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff218u);
        recomp_call(c, 0x904ec1u);
    }
    s3_verify_return(c, 0x008ff218u);
    TAIL_FN(008ff218); return;
}
void fn_008ff242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff242u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008ff242 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008ff245u, 2u, 0xc73bull, 0x0ull);
    {   /* 008ff245 CMP EAX,EDI */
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
    s3_instruction(c, 0x008ff247u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008ff247 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008ff24bu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff270; }  /* 008ff24b JE 0x8ff270 */
    s3_instruction(c, 0x008ff24du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008ff24d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ff250u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 008ff250 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ff253u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ff253 MOV ECX,EBX */
    s3_instruction(c, 0x008ff255u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008ff255 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff258u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff258u);
    s3_instruction(c, 0x008ff258u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff259u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008ff259 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008ff25bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ff25b MOV ECX,EBX */
    s3_instruction(c, 0x008ff25du, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008ff25d CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff260u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff260u);
    s3_instruction(c, 0x008ff260u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008ff260 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ff263u, 5u, 0x10e05ull, 0x0ull);
    {   /* 008ff263 ADD EAX,0x10e */
        uint32_t a_ = c->r[0], b_ = 0x10eu;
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
    s3_instruction(c, 0x008ff268u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff269u, 5u, 0x59e8ull, 0x0ull);
    {   /* 008ff269 CALL 0x8ff2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff26eu);
        recomp_call(c, 0x8ff2c7u);
    }
    s3_verify_return(c, 0x008ff26eu);
    s3_instruction(c, 0x008ff26eu, 2u, 0x2ebull, 0x0ull);
    goto L_008ff272;  /* 008ff26e JMP 0x8ff272 */
L_008ff270: ;
    s3_instruction(c, 0x008ff270u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ff270 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ff272: ;
    s3_instruction(c, 0x008ff272u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff273u, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 008ff273 LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x008ff279u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ff279 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ff27du, 5u, 0x5bf1e8ull, 0x0ull);
    {   /* 008ff27d CALL 0x904e73 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff282u);
        recomp_call(c, 0x904e73u);
    }
    s3_verify_return(c, 0x008ff282u);
    TAIL_FN(008ff282); return;
}
void fn_008ff52f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff52fu, 1u, 0x56ull, 0x0ull);
    {   /* 008ff52f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff530u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ff530 MOV ESI,ECX */
    s3_instruction(c, 0x008ff532u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008ff532 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008ff538u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff539u, 5u, 0xffefef5be8ull, 0x0ull);
    {   /* 008ff539 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff53eu);
        CALL_FN(007fe499);
    }
    s3_verify_return(c, 0x008ff53eu);
    s3_instruction(c, 0x008ff53eu, 6u, 0x62c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x62cu));  /* 008ff53e MOV ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x008ff544u, 2u, 0xc985ull, 0x0ull);
    {   /* 008ff544 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff546u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff558; }  /* 008ff546 JE 0x8ff558 */
    s3_instruction(c, 0x008ff548u, 5u, 0xe0b62e8ull, 0x0ull);
    {   /* 008ff548 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff54du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008ff54du);
    s3_instruction(c, 0x008ff54du, 6u, 0x6288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x628u);  /* 008ff54d LEA ECX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x008ff553u, 5u, 0x5a29e8ull, 0x0ull);
    {   /* 008ff553 CALL 0x904f81 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff558u);
        recomp_call(c, 0x904f81u);
    }
    s3_verify_return(c, 0x008ff558u);
L_008ff558: ;
    s3_instruction(c, 0x008ff558u, 6u, 0x6348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x634u));  /* 008ff558 MOV ECX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x008ff55eu, 2u, 0xc985ull, 0x0ull);
    {   /* 008ff55e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff560u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff572; }  /* 008ff560 JE 0x8ff572 */
    s3_instruction(c, 0x008ff562u, 5u, 0xe0b48e8ull, 0x0ull);
    {   /* 008ff562 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff567u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008ff567u);
    s3_instruction(c, 0x008ff567u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 008ff567 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x008ff56du, 5u, 0x5a25e8ull, 0x0ull);
    {   /* 008ff56d CALL 0x904f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff572u);
        recomp_call(c, 0x904f97u);
    }
    s3_verify_return(c, 0x008ff572u);
L_008ff572: ;
    s3_instruction(c, 0x008ff572u, 6u, 0x63c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x63cu));  /* 008ff572 MOV ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x008ff578u, 2u, 0xc985ull, 0x0ull);
    {   /* 008ff578 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff57au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff58c; }  /* 008ff57a JE 0x8ff58c */
    s3_instruction(c, 0x008ff57cu, 5u, 0xe0b2ee8ull, 0x0ull);
    {   /* 008ff57c CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff581u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008ff581u);
    s3_instruction(c, 0x008ff581u, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 008ff581 LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x008ff587u, 5u, 0x5a21e8ull, 0x0ull);
    {   /* 008ff587 CALL 0x904fad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff58cu);
        recomp_call(c, 0x904fadu);
    }
    s3_verify_return(c, 0x008ff58cu);
L_008ff58c: ;
    s3_instruction(c, 0x008ff58cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff58c MOV ECX,ESI */
    s3_instruction(c, 0x008ff58eu, 5u, 0x2cfb1e8ull, 0x0ull);
    {   /* 008ff58e CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff593u);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x008ff593u);
    s3_instruction(c, 0x008ff593u, 1u, 0x5eull, 0x0ull);
    {   /* 008ff593 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ff594u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ff594 RET */
}
void fn_008ff595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff595u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff595 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff596u, 4u, 0x82474ffull, 0x0ull);
    {   /* 008ff596 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff59au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ff59a MOV ESI,ECX */
    s3_instruction(c, 0x008ff59cu, 5u, 0xe0c27e8ull, 0x0ull);
    {   /* 008ff59c CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff5a1u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x008ff5a1u);
    s3_instruction(c, 0x008ff5a1u, 6u, 0x7148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x714u);  /* 008ff5a1 LEA ECX,dword ptr [ESI + 0x714] */
    s3_instruction(c, 0x008ff5a7u, 5u, 0xfffe7877e8ull, 0x0ull);
    {   /* 008ff5a7 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff5acu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008ff5acu);
    s3_instruction(c, 0x008ff5acu, 1u, 0x5eull, 0x0ull);
    {   /* 008ff5ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ff5adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ff5ad RET 0x4 */
}
void fn_008ff5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff5b0u, 1u, 0x55ull, 0x0ull);
    {   /* 008ff5b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff5b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008ff5b1 MOV EBP,ESP */
    s3_instruction(c, 0x008ff5b3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ff5b3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ff5b6u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff5b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff5b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ff5b7 MOV ESI,ECX */
    s3_instruction(c, 0x008ff5b9u, 5u, 0x7d7b9ull, 0x0ull);
    c->r[1] = 0x7d7u;  /* 008ff5b9 MOV ECX,0x7d7 */
    s3_instruction(c, 0x008ff5beu, 2u, 0xc13bull, 0x0ull);
    {   /* 008ff5be CMP EAX,ECX */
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
    s3_instruction(c, 0x008ff5c0u, 1u, 0x57ull, 0x0ull);
    {   /* 008ff5c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff5c1u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 008ff5c1 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008ff5c7u, 6u, 0x119870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008ff6e6; }  /* 008ff5c7 JA 0x8ff6e6 */
    s3_instruction(c, 0x008ff5cdu, 6u, 0xfc840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff6cf; }  /* 008ff5cd JE 0x8ff6cf */
    s3_instruction(c, 0x008ff5d3u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 008ff5d3 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x008ff5d6u, 2u, 0xc13bull, 0x0ull);
    {   /* 008ff5d6 CMP EAX,ECX */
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
    s3_instruction(c, 0x008ff5d8u, 6u, 0xc0870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008ff69e; }  /* 008ff5d8 JA 0x8ff69e */
    s3_instruction(c, 0x008ff5deu, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff677; }  /* 008ff5de JE 0x8ff677 */
    s3_instruction(c, 0x008ff5e4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 008ff5e4 MOV EDX,EAX */
    s3_instruction(c, 0x008ff5e6u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008ff5e6 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008ff5ebu, 2u, 0xd12bull, 0x0ull);
    {   /* 008ff5eb SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff5edu, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff669; }  /* 008ff5ed JE 0x8ff669 */
    s3_instruction(c, 0x008ff5efu, 2u, 0xd12bull, 0x0ull);
    {   /* 008ff5ef SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff5f1u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff64e; }  /* 008ff5f1 JE 0x8ff64e */
    s3_instruction(c, 0x008ff5f3u, 1u, 0x4aull, 0x0ull);
    {   /* 008ff5f3 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff5f4u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff641; }  /* 008ff5f4 JE 0x8ff641 */
    s3_instruction(c, 0x008ff5f6u, 1u, 0x4aull, 0x0ull);
    {   /* 008ff5f6 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff5f7u, 6u, 0x1a5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff7a2; }  /* 008ff5f7 JNE 0x8ff7a2 */
    s3_instruction(c, 0x008ff5fdu, 7u, 0x2ed4bf83ull, 0x0ull);
    {   /* 008ff5fd CMP dword ptr [EDI + 0x2ed4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x2ed4u);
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
    s3_instruction(c, 0x008ff604u, 6u, 0x1a0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff7aa; }  /* 008ff604 JE 0x8ff7aa */
    s3_instruction(c, 0x008ff60au, 6u, 0x2f86878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2f86u));  /* 008ff60a MOV EAX,dword ptr [EDI + 0x2f86] */
    s3_instruction(c, 0x008ff610u, 6u, 0x20a0873bull, 0x0ull);
    {   /* 008ff610 CMP EAX,dword ptr [EDI + 0x20a0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x20a0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff616u, 6u, 0x18e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff7aa; }  /* 008ff616 JNE 0x8ff7aa */
    s3_instruction(c, 0x008ff61cu, 5u, 0xffb383ebe8ull, 0x0ull);
    {   /* 008ff61c CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff621u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x008ff621u);
    s3_instruction(c, 0x008ff621u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff621 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff623u, 6u, 0x181840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff7aa; }  /* 008ff623 JE 0x8ff7aa */
    s3_instruction(c, 0x008ff629u, 6u, 0x668c681ull, 0x0ull);
    {   /* 008ff629 ADD ESI,0x668 */
        uint32_t a_ = c->r[6], b_ = 0x668u;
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
    s3_instruction(c, 0x008ff62fu, 1u, 0x56ull, 0x0ull);
    {   /* 008ff62f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff630u, 5u, 0xffb383d7e8ull, 0x0ull);
    {   /* 008ff630 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff635u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x008ff635u);
    s3_instruction(c, 0x008ff635u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ff635 MOV ECX,EAX */
    s3_instruction(c, 0x008ff637u, 5u, 0xffc30893e8ull, 0x0ull);
    {   /* 008ff637 CALL 0x52fecf */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff63cu);
        recomp_call(c, 0x52fecfu);
    }
    s3_verify_return(c, 0x008ff63cu);
    s3_instruction(c, 0x008ff63cu, 5u, 0x169e9ull, 0x0ull);
    goto L_008ff7aa;  /* 008ff63c JMP 0x8ff7aa */
L_008ff641: ;
    s3_instruction(c, 0x008ff641u, 7u, 0x634be83ull, 0x0ull);
    {   /* 008ff641 CMP dword ptr [ESI + 0x634],0x0 */
        uint32_t ad_ = (c->r[6] + 0x634u);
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
    s3_instruction(c, 0x008ff648u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff657; }  /* 008ff648 JNE 0x8ff657 */
    s3_instruction(c, 0x008ff64au, 2u, 0x26aull, 0x0ull);
    {   /* 008ff64a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff64cu, 2u, 0xbebull, 0x0ull);
    goto L_008ff659;  /* 008ff64c JMP 0x8ff659 */
L_008ff64e: ;
    s3_instruction(c, 0x008ff64eu, 7u, 0x62cbe83ull, 0x0ull);
    {   /* 008ff64e CMP dword ptr [ESI + 0x62c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x008ff655u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff665; }  /* 008ff655 JE 0x8ff665 */
L_008ff657: ;
    s3_instruction(c, 0x008ff657u, 2u, 0x6aull, 0x0ull);
    {   /* 008ff657 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ff659: ;
    s3_instruction(c, 0x008ff659u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff659 MOV ECX,ESI */
    s3_instruction(c, 0x008ff65bu, 5u, 0x1579e8ull, 0x0ull);
    {   /* 008ff65b CALL 0x900bd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff660u);
        recomp_call(c, 0x900bd9u);
    }
    s3_verify_return(c, 0x008ff660u);
    s3_instruction(c, 0x008ff660u, 5u, 0x145e9ull, 0x0ull);
    goto L_008ff7aa;  /* 008ff660 JMP 0x8ff7aa */
L_008ff665: ;
    s3_instruction(c, 0x008ff665u, 2u, 0x16aull, 0x0ull);
    {   /* 008ff665 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff667u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008ff659;  /* 008ff667 JMP 0x8ff659 */
L_008ff669: ;
    s3_instruction(c, 0x008ff669u, 2u, 0xa6aull, 0x0ull);
    {   /* 008ff669 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff66bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ff66b MOV ECX,EDI */
    s3_instruction(c, 0x008ff66du, 5u, 0x106ca9e8ull, 0x0ull);
    {   /* 008ff66d CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff672u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x008ff672u);
    s3_instruction(c, 0x008ff672u, 5u, 0x133e9ull, 0x0ull);
    goto L_008ff7aa;  /* 008ff672 JMP 0x8ff7aa */
L_008ff677: ;
    s3_instruction(c, 0x008ff677u, 5u, 0xffb38390e8ull, 0x0ull);
    {   /* 008ff677 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff67cu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x008ff67cu);
    s3_instruction(c, 0x008ff67cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff67c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff67eu, 6u, 0x126840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ff7aa; }  /* 008ff67e JE 0x8ff7aa */
    s3_instruction(c, 0x008ff684u, 2u, 0x6aull, 0x0ull);
    {   /* 008ff684 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff686u, 6u, 0x668c681ull, 0x0ull);
    {   /* 008ff686 ADD ESI,0x668 */
        uint32_t a_ = c->r[6], b_ = 0x668u;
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
    s3_instruction(c, 0x008ff68cu, 1u, 0x56ull, 0x0ull);
    {   /* 008ff68c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff68du, 5u, 0xffb3837ae8ull, 0x0ull);
    {   /* 008ff68d CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff692u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x008ff692u);
    s3_instruction(c, 0x008ff692u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ff692 MOV ECX,EAX */
    s3_instruction(c, 0x008ff694u, 5u, 0xffc3043be8ull, 0x0ull);
    {   /* 008ff694 CALL 0x52fad4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff699u);
        recomp_call(c, 0x52fad4u);
    }
    s3_verify_return(c, 0x008ff699u);
    s3_instruction(c, 0x008ff699u, 5u, 0x10ce9ull, 0x0ull);
    goto L_008ff7aa;  /* 008ff699 JMP 0x8ff7aa */
L_008ff69e: ;
    s3_instruction(c, 0x008ff69eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ff69e MOV ECX,EAX */
    s3_instruction(c, 0x008ff6a0u, 6u, 0x7d4e981ull, 0x0ull);
    {   /* 008ff6a0 SUB ECX,0x7d4 */
        uint32_t a_ = c->r[1], b_ = 0x7d4u;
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
    s3_instruction(c, 0x008ff6a6u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff6cb; }  /* 008ff6a6 JE 0x8ff6cb */
    s3_instruction(c, 0x008ff6a8u, 1u, 0x49ull, 0x0ull);
    {   /* 008ff6a8 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff6a9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff6b7; }  /* 008ff6a9 JE 0x8ff6b7 */
    s3_instruction(c, 0x008ff6abu, 1u, 0x49ull, 0x0ull);
    {   /* 008ff6ab DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff6acu, 6u, 0xf0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff7a2; }  /* 008ff6ac JNE 0x8ff7a2 */
    s3_instruction(c, 0x008ff6b2u, 5u, 0xe0e9ull, 0x0ull);
    goto L_008ff797;  /* 008ff6b2 JMP 0x8ff797 */
L_008ff6b7: ;
    s3_instruction(c, 0x008ff6b7u, 2u, 0x6aull, 0x0ull);
    {   /* 008ff6b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ff6b9: ;
    s3_instruction(c, 0x008ff6b9u, 6u, 0x668b6ffull, 0x0ull);
    {   /* 008ff6b9 PUSH dword ptr [ESI + 0x668] */
        uint32_t v_ = rd32((c->r[6] + 0x668u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff6bfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ff6bf MOV ECX,EDI */
    s3_instruction(c, 0x008ff6c1u, 5u, 0x1247efe8ull, 0x0ull);
    {   /* 008ff6c1 CALL 0xa23eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff6c6u);
        CALL_FN(00a23eb5);
    }
    s3_verify_return(c, 0x008ff6c6u);
    s3_instruction(c, 0x008ff6c6u, 5u, 0xdfe9ull, 0x0ull);
    goto L_008ff7aa;  /* 008ff6c6 JMP 0x8ff7aa */
L_008ff6cb: ;
    s3_instruction(c, 0x008ff6cbu, 2u, 0x16aull, 0x0ull);
    {   /* 008ff6cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff6cdu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008ff6b9;  /* 008ff6cd JMP 0x8ff6b9 */
L_008ff6cf: ;
    s3_instruction(c, 0x008ff6cfu, 7u, 0xc2cbe83ull, 0x0ull);
    {   /* 008ff6cf CMP dword ptr [ESI + 0xc2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc2cu);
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
    s3_instruction(c, 0x008ff6d6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff6df; }  /* 008ff6d6 JE 0x8ff6df */
    s3_instruction(c, 0x008ff6d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff6d8 MOV ECX,ESI */
    s3_instruction(c, 0x008ff6dau, 5u, 0x12e0e8ull, 0x0ull);
    {   /* 008ff6da CALL 0x9009bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff6dfu);
        recomp_call(c, 0x9009bfu);
    }
    s3_verify_return(c, 0x008ff6dfu);
L_008ff6df: ;
    s3_instruction(c, 0x008ff6dfu, 2u, 0x6aull, 0x0ull);
    {   /* 008ff6df PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff6e1u, 5u, 0xb3e9ull, 0x0ull);
    goto L_008ff799;  /* 008ff6e1 JMP 0x8ff799 */
L_008ff6e6: ;
    s3_instruction(c, 0x008ff6e6u, 6u, 0xfffff828888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffff828u);  /* 008ff6e6 LEA ECX,dword ptr [EAX + -0x7d8] */
    s3_instruction(c, 0x008ff6ecu, 3u, 0x8f983ull, 0x0ull);
    {   /* 008ff6ec CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff6efu, 6u, 0xad870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008ff7a2; }  /* 008ff6ef JA 0x8ff7a2 */
    s3_instruction(c, 0x008ff6f5u, 7u, 0x8ff7b08d24ffull, 0x0ull);
    {   /* 008ff6f5 JMP dword ptr [ECX*0x4 + 0x8ff7b0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x8ff7b0u));
        switch (t_) {
        case 0x8ff6dfu: RECOMP_BACKEDGE(c); goto L_008ff6df;
        case 0x8ff6fcu: goto L_008ff6fc;
        case 0x8ff762u: goto L_008ff762;
        case 0x8ff766u: goto L_008ff766;
        case 0x8ff76au: goto L_008ff76a;
        case 0x8ff773u: goto L_008ff773;
        default: c->eip = 0x8ff6f5u; recomp_jump(c, t_); return;
        }
    }
L_008ff6fc: ;
    s3_instruction(c, 0x008ff6fcu, 6u, 0x20b8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20b8u));  /* 008ff6fc MOV EAX,dword ptr [EDI + 0x20b8] */
    s3_instruction(c, 0x008ff702u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff704u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff70b; }  /* 008ff704 JE 0x8ff70b */
    s3_instruction(c, 0x008ff706u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008ff706 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008ff709u, 2u, 0x2ebull, 0x0ull);
    goto L_008ff70d;  /* 008ff709 JMP 0x8ff70d */
L_008ff70b: ;
    s3_instruction(c, 0x008ff70bu, 2u, 0xc033ull, 0x0ull);
    {   /* 008ff70b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ff70d: ;
    s3_instruction(c, 0x008ff70du, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 008ff70d MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x008ff713u, 6u, 0x668c681ull, 0x0ull);
    {   /* 008ff713 ADD ESI,0x668 */
        uint32_t a_ = c->r[6], b_ = 0x668u;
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
    s3_instruction(c, 0x008ff719u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff71bu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff71f; }  /* 008ff71b JNE 0x8ff71f */
    s3_instruction(c, 0x008ff71du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008ff71d MOV EAX,EDX */
L_008ff71f: ;
    s3_instruction(c, 0x008ff71fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008ff71f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008ff721u, 2u, 0xc985ull, 0x0ull);
    {   /* 008ff721 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff723u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff727; }  /* 008ff723 JNE 0x8ff727 */
    s3_instruction(c, 0x008ff725u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 008ff725 MOV ECX,EDX */
L_008ff727: ;
    s3_instruction(c, 0x008ff727u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff728u, 1u, 0x51ull, 0x0ull);
    {   /* 008ff728 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff729u, 5u, 0x162212e8ull, 0x0ull);
    {   /* 008ff729 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff72eu);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x008ff72eu);
    s3_instruction(c, 0x008ff72eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ff72e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff730u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff731u, 1u, 0x59ull, 0x0ull);
    {   /* 008ff731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ff732u, 2u, 0xff6aull, 0x0ull);
    {   /* 008ff732 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff734u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff741; }  /* 008ff734 JNE 0x8ff741 */
    s3_instruction(c, 0x008ff736u, 2u, 0x1b6aull, 0x0ull);
    {   /* 008ff736 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff738u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ff738 MOV ECX,EDI */
    s3_instruction(c, 0x008ff73au, 5u, 0x10583be8ull, 0x0ull);
    {   /* 008ff73a CALL 0xa04f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff73fu);
        recomp_call(c, 0xa04f7au);
    }
    s3_verify_return(c, 0x008ff73fu);
    s3_instruction(c, 0x008ff73fu, 2u, 0x69ebull, 0x0ull);
    goto L_008ff7aa;  /* 008ff73f JMP 0x8ff7aa */
L_008ff741: ;
    s3_instruction(c, 0x008ff741u, 2u, 0x1c6aull, 0x0ull);
    {   /* 008ff741 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff743u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ff743 MOV ECX,EDI */
    s3_instruction(c, 0x008ff745u, 5u, 0x10636ee8ull, 0x0ull);
    {   /* 008ff745 CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff74au);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x008ff74au);
    s3_instruction(c, 0x008ff74au, 1u, 0x51ull, 0x0ull);
    {   /* 008ff74a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff74bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ff74b MOV ECX,ESP */
    s3_instruction(c, 0x008ff74du, 3u, 0x2183ull, 0x0ull);
    {   /* 008ff74d AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff750u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008ff750 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008ff753u, 1u, 0x56ull, 0x0ull);
    {   /* 008ff753 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff754u, 5u, 0xffb18a70e8ull, 0x0ull);
    {   /* 008ff754 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff759u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008ff759u);
    s3_instruction(c, 0x008ff759u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ff759 MOV ECX,EDI */
    s3_instruction(c, 0x008ff75bu, 5u, 0x1348e0e8ull, 0x0ull);
    {   /* 008ff75b CALL 0xa34040 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff760u);
        recomp_call(c, 0xa34040u);
    }
    s3_verify_return(c, 0x008ff760u);
    s3_instruction(c, 0x008ff760u, 2u, 0x48ebull, 0x0ull);
    goto L_008ff7aa;  /* 008ff760 JMP 0x8ff7aa */
L_008ff762: ;
    s3_instruction(c, 0x008ff762u, 2u, 0x26aull, 0x0ull);
    {   /* 008ff762 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff764u, 2u, 0x33ebull, 0x0ull);
    goto L_008ff799;  /* 008ff764 JMP 0x8ff799 */
L_008ff766: ;
    s3_instruction(c, 0x008ff766u, 2u, 0x36aull, 0x0ull);
    {   /* 008ff766 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff768u, 2u, 0x2febull, 0x0ull);
    goto L_008ff799;  /* 008ff768 JMP 0x8ff799 */
L_008ff76a: ;
    s3_instruction(c, 0x008ff76au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff76a MOV ECX,ESI */
    s3_instruction(c, 0x008ff76cu, 5u, 0x124ee8ull, 0x0ull);
    {   /* 008ff76c CALL 0x9009bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff771u);
        recomp_call(c, 0x9009bfu);
    }
    s3_verify_return(c, 0x008ff771u);
    s3_instruction(c, 0x008ff771u, 2u, 0x37ebull, 0x0ull);
    goto L_008ff7aa;  /* 008ff771 JMP 0x8ff7aa */
L_008ff773: ;
    s3_instruction(c, 0x008ff773u, 5u, 0xfffff82305ull, 0x0ull);
    {   /* 008ff773 ADD EAX,0xfffff823 */
        uint32_t a_ = c->r[0], b_ = 0xfffff823u;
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
    s3_instruction(c, 0x008ff778u, 6u, 0x6848689ull, 0x0ull);
    wr32((c->r[6] + 0x684u), (uint32_t)(c->r[0]));  /* 008ff778 MOV dword ptr [ESI + 0x684],EAX */
    s3_instruction(c, 0x008ff77eu, 6u, 0x63c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x63cu));  /* 008ff77e MOV ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x008ff784u, 2u, 0xc985ull, 0x0ull);
    {   /* 008ff784 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff786u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff797; }  /* 008ff786 JE 0x8ff797 */
    s3_instruction(c, 0x008ff788u, 6u, 0xa48139ull, 0x0ull);
    {   /* 008ff788 CMP dword ptr [ECX + 0xa4],EAX */
        uint32_t ad_ = (c->r[1] + 0xa4u);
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
    s3_instruction(c, 0x008ff78eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ff797; }  /* 008ff78e JE 0x8ff797 */
    s3_instruction(c, 0x008ff790u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff790 MOV ECX,ESI */
    s3_instruction(c, 0x008ff792u, 5u, 0x1228e8ull, 0x0ull);
    {   /* 008ff792 CALL 0x9009bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff797u);
        recomp_call(c, 0x9009bfu);
    }
    s3_verify_return(c, 0x008ff797u);
L_008ff797: ;
    s3_instruction(c, 0x008ff797u, 2u, 0x16aull, 0x0ull);
    {   /* 008ff797 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ff799: ;
    s3_instruction(c, 0x008ff799u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff799 MOV ECX,ESI */
    s3_instruction(c, 0x008ff79bu, 5u, 0x5ae8ull, 0x0ull);
    {   /* 008ff79b CALL 0x8ff7fa */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff7a0u);
        recomp_call(c, 0x8ff7fau);
    }
    s3_verify_return(c, 0x008ff7a0u);
    s3_instruction(c, 0x008ff7a0u, 2u, 0x8ebull, 0x0ull);
    goto L_008ff7aa;  /* 008ff7a0 JMP 0x8ff7aa */
L_008ff7a2: ;
    s3_instruction(c, 0x008ff7a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008ff7a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff7a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ff7a3 MOV ECX,ESI */
    s3_instruction(c, 0x008ff7a5u, 5u, 0x2ce04e8ull, 0x0ull);
    {   /* 008ff7a5 CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff7aau);
        CALL_FN(0092c5ae);
    }
    s3_verify_return(c, 0x008ff7aau);
L_008ff7aa: ;
    s3_instruction(c, 0x008ff7aau, 1u, 0x5full, 0x0ull);
    {   /* 008ff7aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ff7abu, 1u, 0x5eull, 0x0ull);
    {   /* 008ff7ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ff7acu, 1u, 0x5dull, 0x0ull);
    {   /* 008ff7ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008ff7adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ff7ad RET 0x4 */
}
void fn_008ff7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ff7d4u, 8u, 0x7e104247c81ull, 0x0ull);
    {   /* 008ff7d4 CMP dword ptr [ESP + 0x4],0x7e1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x7e1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ff7dcu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff7e7; }  /* 008ff7dc JNE 0x8ff7e7 */
    s3_instruction(c, 0x008ff7deu, 2u, 0x6aull, 0x0ull);
    {   /* 008ff7de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff7e0u, 5u, 0xe0ce4e8ull, 0x0ull);
    {   /* 008ff7e0 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ff7e5u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008ff7e5u);
    s3_instruction(c, 0x008ff7e5u, 2u, 0x10ebull, 0x0ull);
    goto L_008ff7f7;  /* 008ff7e5 JMP 0x8ff7f7 */
L_008ff7e7: ;
    s3_instruction(c, 0x008ff7e7u, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 008ff7e7 CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x008ff7ecu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ff7f7; }  /* 008ff7ec JNE 0x8ff7f7 */
    s3_instruction(c, 0x008ff7eeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 008ff7ee PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ff7f2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008ff7f2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008ff7f4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008ff7f4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ff7f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ff7f7u);
L_008ff7f7: ;
    s3_instruction(c, 0x008ff7f7u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008ff7f7 RET 0xc */
}
