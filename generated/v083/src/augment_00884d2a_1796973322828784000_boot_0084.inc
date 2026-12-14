#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0084036c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084036cu, 5u, 0xbf0f38b8ull, 0x0ull);
    c->r[0] = 0xbf0f38u;  /* 0084036c MOV EAX,0xbf0f38 */
    s3_instruction(c, 0x00840371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00840371 RET */
}
void fn_00840372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840372u, 5u, 0xbf0f38b8ull, 0x0ull);
    c->r[0] = 0xbf0f38u;  /* 00840372 MOV EAX,0xbf0f38 */
    s3_instruction(c, 0x00840377u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00840377 MOV ECX,EAX */
    s3_instruction(c, 0x00840379u, 2u, 0xc985ull, 0x0ull);
    {   /* 00840379 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084037bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840389; }  /* 0084037b JE 0x840389 */
L_0084037d: ;
    s3_instruction(c, 0x0084037du, 4u, 0x424443bull, 0x0ull);
    {   /* 0084037d CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00840381u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084038e; }  /* 00840381 JE 0x84038e */
    s3_instruction(c, 0x00840383u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00840383 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00840385u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840385 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840387u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084037d; }  /* 00840387 JNE 0x84037d */
L_00840389: ;
    s3_instruction(c, 0x00840389u, 2u, 0xc033ull, 0x0ull);
    {   /* 00840389 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084038b: ;
    s3_instruction(c, 0x0084038bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084038b RET 0x4 */
L_0084038e: ;
    s3_instruction(c, 0x0084038eu, 2u, 0x16aull, 0x0ull);
    {   /* 0084038e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840390u, 1u, 0x58ull, 0x0ull);
    {   /* 00840390 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00840391u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084038b;  /* 00840391 JMP 0x84038b */
}
void fn_00841678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841678u, 5u, 0xac500cb8ull, 0x0ull);
    c->r[0] = 0xac500cu;  /* 00841678 MOV EAX,0xac500c */
    s3_instruction(c, 0x0084167du, 5u, 0x21f516e8ull, 0x0ull);
    {   /* 0084167d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x841682u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00841682u);
    s3_instruction(c, 0x00841682u, 1u, 0x51ull, 0x0ull);
    {   /* 00841682 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841683u, 1u, 0x51ull, 0x0ull);
    {   /* 00841683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841684u, 4u, 0x28147d83ull, 0x0ull);
    {   /* 00841684 CMP dword ptr [EBP + 0x14],0x28 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00841688u, 1u, 0x53ull, 0x0ull);
    {   /* 00841688 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841689u, 1u, 0x56ull, 0x0ull);
    {   /* 00841689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084168au, 1u, 0x57ull, 0x0ull);
    {   /* 0084168a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084168bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084168b MOV ESI,ECX */
    s3_instruction(c, 0x0084168du, 6u, 0x1488c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(008417db); return; }  /* 0084168d JL 0x8417db */
    s3_instruction(c, 0x00841693u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00841693 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00841699u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841699 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084169bu, 6u, 0x13a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(008417db); return; }  /* 0084169b JL 0x8417db */
    s3_instruction(c, 0x008416a1u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008416a1 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008416a4u, 6u, 0x1318d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(008417db); return; }  /* 008416a4 JGE 0x8417db */
    s3_instruction(c, 0x008416aau, 3u, 0x1475ffull, 0x0ull);
    {   /* 008416aa PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008416adu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 008416ad LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008416b0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008416b0 MOV ECX,EDI */
    s3_instruction(c, 0x008416b2u, 5u, 0x2bfe8ull, 0x0ull);
    {   /* 008416b2 CALL 0x841976 */
        c->r[4] -= 4; wr32(c->r[4], 0x8416b7u);
        CALL_FN(00841976);
    }
    s3_verify_return(c, 0x008416b7u);
    s3_instruction(c, 0x008416b7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008416b7 MOV EBX,EAX */
    s3_instruction(c, 0x008416b9u, 3u, 0xfffb83ull, 0x0ull);
    {   /* 008416b9 CMP EBX,-0x1 */
        uint32_t a_ = c->r[3], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008416bcu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008416e5; }  /* 008416bc JNE 0x8416e5 */
    s3_instruction(c, 0x008416beu, 6u, 0x5c4c681ull, 0x0ull);
    {   /* 008416be ADD ESI,0x5c4 */
        uint32_t a_ = c->r[6], b_ = 0x5c4u;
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
    s3_instruction(c, 0x008416c4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008416c4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008416c6u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008416c6 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008416c8u, 6u, 0x10d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(008417db); return; }  /* 008416c8 JL 0x8417db */
    s3_instruction(c, 0x008416ceu, 2u, 0x609ull, 0x0ull);
    {   /* 008416ce OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008416d0u, 1u, 0x53ull, 0x0ull);
    {   /* 008416d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008416d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008416d1 MOV ECX,EDI */
    s3_instruction(c, 0x008416d3u, 5u, 0x3747e8ull, 0x0ull);
    {   /* 008416d3 CALL 0x844e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x8416d8u);
        recomp_call(c, 0x844e1fu);
    }
    s3_verify_return(c, 0x008416d8u);
    s3_instruction(c, 0x008416d8u, 1u, 0x53ull, 0x0ull);
    {   /* 008416d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008416d9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008416d9 MOV ECX,EDI */
    s3_instruction(c, 0x008416dbu, 5u, 0x19ede9e8ull, 0x0ull);
    {   /* 008416db CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8416e0u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008416e0u);
    s3_instruction(c, 0x008416e0u, 5u, 0xf6e9ull, 0x0ull);
    TAIL_FN(008417db); return;  /* 008416e0 JMP 0x8417db */
L_008416e5: ;
    s3_instruction(c, 0x008416e5u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 008416e5 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008416ebu, 7u, 0x61486848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x614u));  /* 008416eb MOV EAX,dword ptr [ESI + EAX*0x4 + 0x614] */
    s3_instruction(c, 0x008416f2u, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 008416f2 LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x008416f5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008416f5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008416f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008416f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008416fbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008416fb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008416feu, 5u, 0x3fbce8ull, 0x0ull);
    {   /* 008416fe CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x841703u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00841703u);
    s3_instruction(c, 0x00841703u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00841703 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00841706u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00841706 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084170au, 1u, 0x51ull, 0x0ull);
    {   /* 0084170a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084170bu, 1u, 0x51ull, 0x0ull);
    {   /* 0084170b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084170cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084170c MOV ECX,ESP */
    s3_instruction(c, 0x0084170eu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 0084170e MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x00841711u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00841711 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00841714u, 5u, 0x3fa6e8ull, 0x0ull);
    {   /* 00841714 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x841719u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00841719u);
    s3_instruction(c, 0x00841719u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00841719 MOV ECX,EDI */
    s3_instruction(c, 0x0084171bu, 5u, 0x2186e8ull, 0x0ull);
    {   /* 0084171b CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x841720u);
        recomp_call(c, 0x8438a6u);
    }
    s3_verify_return(c, 0x00841720u);
    s3_instruction(c, 0x00841720u, 2u, 0xd233ull, 0x0ull);
    {   /* 00841720 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841722u, 2u, 0xc23bull, 0x0ull);
    {   /* 00841722 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841724u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0084177d); return; }  /* 00841724 JE 0x84177d */
    s3_instruction(c, 0x00841726u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00841726 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084172du, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0084176f); return; }  /* 0084172d JNE 0x84176f */
    s3_instruction(c, 0x0084172fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084172f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00841732u, 3u, 0x8b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[0]));  /* 00841732 MOVZX ECX,word ptr [EAX] */
    TAIL_FN(00841735); return;
}
static void body_00841735(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84176fu: goto L_0084176f;
    case 0x8417d3u: goto L_008417d3;
    case 0x8417dbu: goto L_008417db;
    default: break;
    }
    s3_instruction(c, 0x00841735u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00841735 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0084173bu, 7u, 0x630869c8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + c->r[0] * 4u + 0x630u));  /* 0084173b MOV EBX,dword ptr [ESI + EAX*0x4 + 0x630] */
    s3_instruction(c, 0x00841742u, 4u, 0x4cb5439ull, 0x0ull);
    {   /* 00841742 CMP dword ptr [EBX + ECX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[3] + c->r[1] * 8u + 0x4u);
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
    s3_instruction(c, 0x00841746u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841753; }  /* 00841746 JE 0x841753 */
    s3_instruction(c, 0x00841748u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 00841748 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x0084174au, 7u, 0xbb888848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u + 0xbb8u);  /* 0084174a LEA EAX,dword ptr [EAX + ECX*0x4 + 0xbb8] */
    s3_instruction(c, 0x00841751u, 2u, 0x16ebull, 0x0ull);
    goto L_00841769;  /* 00841751 JMP 0x841769 */
L_00841753: ;
    s3_instruction(c, 0x00841753u, 7u, 0x64086b48bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[0] * 4u + 0x640u));  /* 00841753 MOV ESI,dword ptr [ESI + EAX*0x4 + 0x640] */
    s3_instruction(c, 0x0084175au, 4u, 0x4ce5439ull, 0x0ull);
    {   /* 0084175a CMP dword ptr [ESI + ECX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[6] + c->r[1] * 8u + 0x4u);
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
    s3_instruction(c, 0x0084175eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084176f; }  /* 0084175e JE 0x84176f */
    s3_instruction(c, 0x00841760u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 00841760 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x00841762u, 7u, 0xfa088848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u + 0xfa0u);  /* 00841762 LEA EAX,dword ptr [EAX + ECX*0x4 + 0xfa0] */
L_00841769: ;
    s3_instruction(c, 0x00841769u, 1u, 0x50ull, 0x0ull);
    {   /* 00841769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084176au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084176a MOV ECX,EDI */
    s3_instruction(c, 0x0084176cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0084176c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84176fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084176fu);
L_0084176f: ;
    s3_instruction(c, 0x0084176fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084176f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841773u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00841773 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00841777u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008417db; }  /* 00841777 JE 0x8417db */
    s3_instruction(c, 0x00841779u, 2u, 0x6aull, 0x0ull);
    {   /* 00841779 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084177bu, 2u, 0x56ebull, 0x0ull);
    goto L_008417d3;  /* 0084177b JMP 0x8417d3 */
L_008417d3: ;
    s3_instruction(c, 0x008417d3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008417d3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008417d6u, 5u, 0x3f93e8ull, 0x0ull);
    {   /* 008417d6 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8417dbu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008417dbu);
L_008417db: ;
    s3_instruction(c, 0x008417dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008417db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008417deu, 1u, 0x5full, 0x0ull);
    {   /* 008417de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008417dfu, 1u, 0x5eull, 0x0ull);
    {   /* 008417df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008417e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008417e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008417e7u, 1u, 0x5bull, 0x0ull);
    {   /* 008417e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008417e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008417e8 LEAVE */
    s3_instruction(c, 0x008417e9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008417e9 RET 0x10 */
}
void fn_00841735(X86 *RECOMP_CTX c) { body_00841735(c, 0u); }
void fn_0084176f(X86 *RECOMP_CTX c) { body_00841735(c, 0x84176fu); }
void fn_008417d3(X86 *RECOMP_CTX c) { body_00841735(c, 0x8417d3u); }
void fn_008417db(X86 *RECOMP_CTX c) { body_00841735(c, 0x8417dbu); }
void fn_0084177d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084177du, 6u, 0x5c49e39ull, 0x0ull);
    {   /* 0084177d CMP dword ptr [ESI + 0x5c4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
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
    s3_instruction(c, 0x00841783u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008417c9; }  /* 00841783 JE 0x8417c9 */
    s3_instruction(c, 0x00841785u, 1u, 0x53ull, 0x0ull);
    {   /* 00841785 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841786u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00841786 MOV ECX,EDI */
    s3_instruction(c, 0x00841788u, 5u, 0x3b3ce8ull, 0x0ull);
    {   /* 00841788 CALL 0x8452c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84178du);
        recomp_call(c, 0x8452c9u);
    }
    s3_verify_return(c, 0x0084178du);
    s3_instruction(c, 0x0084178du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084178d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084178fu, 6u, 0x5cc9e39ull, 0x0ull);
    {   /* 0084178f CMP dword ptr [ESI + 0x5cc],EBX */
        uint32_t ad_ = (c->r[6] + 0x5ccu);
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
    s3_instruction(c, 0x00841795u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008417ac; }  /* 00841795 JE 0x8417ac */
    s3_instruction(c, 0x00841797u, 6u, 0x5d09e39ull, 0x0ull);
    {   /* 00841797 CMP dword ptr [ESI + 0x5d0],EBX */
        uint32_t ad_ = (c->r[6] + 0x5d0u);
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
    s3_instruction(c, 0x0084179du, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008417b5; }  /* 0084179d JE 0x8417b5 */
    s3_instruction(c, 0x0084179fu, 6u, 0x62c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x62cu));  /* 0084179f MOV ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x008417a5u, 5u, 0xffffc96ee8ull, 0x0ull);
    {   /* 008417a5 CALL 0x83e118 */
        c->r[4] -= 4; wr32(c->r[4], 0x8417aau);
        recomp_call(c, 0x83e118u);
    }
    s3_verify_return(c, 0x008417aau);
    s3_instruction(c, 0x008417aau, 2u, 0x9ebull, 0x0ull);
    goto L_008417b5;  /* 008417aa JMP 0x8417b5 */
L_008417ac: ;
    s3_instruction(c, 0x008417acu, 2u, 0x16aull, 0x0ull);
    {   /* 008417ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008417aeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008417ae MOV ECX,EDI */
    s3_instruction(c, 0x008417b0u, 5u, 0x366ae8ull, 0x0ull);
    {   /* 008417b0 CALL 0x844e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x8417b5u);
        recomp_call(c, 0x844e1fu);
    }
    s3_verify_return(c, 0x008417b5u);
L_008417b5: ;
    s3_instruction(c, 0x008417b5u, 1u, 0x53ull, 0x0ull);
    {   /* 008417b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008417b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008417b6 MOV ECX,EDI */
    s3_instruction(c, 0x008417b8u, 5u, 0x19ed0ce8ull, 0x0ull);
    {   /* 008417b8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8417bdu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008417bdu);
    s3_instruction(c, 0x008417bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008417bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008417c1u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008417c1 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008417c4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008417db); return; }  /* 008417c4 JE 0x8417db */
    s3_instruction(c, 0x008417c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008417c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008417c7u, 2u, 0xaebull, 0x0ull);
    TAIL_FN(008417d3); return;  /* 008417c7 JMP 0x8417d3 */
L_008417c9: ;
    s3_instruction(c, 0x008417c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008417c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008417cdu, 3u, 0xf05539ull, 0x0ull);
    {   /* 008417cd CMP dword ptr [EBP + -0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008417d0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008417db); return; }  /* 008417d0 JE 0x8417db */
    s3_instruction(c, 0x008417d2u, 1u, 0x52ull, 0x0ull);
    {   /* 008417d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008417d3); return;
}
void fn_008417ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008417ecu, 5u, 0xac5028b8ull, 0x0ull);
    c->r[0] = 0xac5028u;  /* 008417ec MOV EAX,0xac5028 */
    s3_instruction(c, 0x008417f1u, 5u, 0x21f3a2e8ull, 0x0ull);
    {   /* 008417f1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8417f6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008417f6u);
    s3_instruction(c, 0x008417f6u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 008417f6 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x008417f9u, 1u, 0x53ull, 0x0ull);
    {   /* 008417f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008417fau, 1u, 0x56ull, 0x0ull);
    {   /* 008417fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008417fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008417fb MOV ESI,ECX */
    s3_instruction(c, 0x008417fdu, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 008417fd MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00841803u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00841803 CMP EAX,0x64 */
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
    s3_instruction(c, 0x00841806u, 1u, 0x57ull, 0x0ull);
    {   /* 00841806 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841807u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00841811; }  /* 00841807 JNE 0x841811 */
    s3_instruction(c, 0x00841809u, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 00841809 MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0084180fu, 2u, 0x9ebull, 0x0ull);
    goto L_0084181a;  /* 0084180f JMP 0x84181a */
L_00841811: ;
    s3_instruction(c, 0x00841811u, 7u, 0x61486848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x614u);  /* 00841811 LEA EAX,dword ptr [ESI + EAX*0x4 + 0x614] */
    s3_instruction(c, 0x00841818u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00841818 MOV EAX,dword ptr [EAX] */
L_0084181a: ;
    s3_instruction(c, 0x0084181au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084181a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084181cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084181c CMP EAX,EBX */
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
    s3_instruction(c, 0x0084181eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00841825; }  /* 0084181e JNE 0x841825 */
    s3_instruction(c, 0x00841820u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00841820 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00841823u, 2u, 0x6ebull, 0x0ull);
    goto L_0084182b;  /* 00841823 JMP 0x84182b */
L_00841825: ;
    s3_instruction(c, 0x00841825u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00841825 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00841828u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00841828 MOV dword ptr [EBP + -0x10],EAX */
L_0084182b: ;
    s3_instruction(c, 0x0084182bu, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 0084182b MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00841831u, 3u, 0x38788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x38u));  /* 00841831 MOV EDI,dword ptr [EAX + 0x38] */
L_00841834: ;
    s3_instruction(c, 0x00841834u, 3u, 0xf07d3bull, 0x0ull);
    {   /* 00841834 CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841837u, 6u, 0x11b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841958; }  /* 00841837 JGE 0x841958 */
    s3_instruction(c, 0x0084183du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0084183d MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00841840u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00841840 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00841846u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00841846 CMP EAX,0x64 */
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
    s3_instruction(c, 0x00841849u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00841849 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084184cu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00841865; }  /* 0084184c JNE 0x841865 */
    s3_instruction(c, 0x0084184eu, 6u, 0x624868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x624u));  /* 0084184e MOV EAX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00841854u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00841854 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00841857u, 1u, 0x50ull, 0x0ull);
    {   /* 00841857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841858u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00841858 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084185bu, 5u, 0x3d5ce8ull, 0x0ull);
    {   /* 0084185b CALL 0x8455bc */
        c->r[4] -= 4; wr32(c->r[4], 0x841860u);
        recomp_call(c, 0x8455bcu);
    }
    s3_verify_return(c, 0x00841860u);
    s3_instruction(c, 0x00841860u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00841860 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00841863u, 2u, 0x43ebull, 0x0ull);
    goto L_008418a8;  /* 00841863 JMP 0x8418a8 */
L_00841865: ;
    s3_instruction(c, 0x00841865u, 7u, 0x61486848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x614u));  /* 00841865 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x614] */
    s3_instruction(c, 0x0084186cu, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 0084186c LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0084186fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084186f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841870u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00841870 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00841873u, 5u, 0x3d44e8ull, 0x0ull);
    {   /* 00841873 CALL 0x8455bc */
        c->r[4] -= 4; wr32(c->r[4], 0x841878u);
        recomp_call(c, 0x8455bcu);
    }
    s3_verify_return(c, 0x00841878u);
    s3_instruction(c, 0x00841878u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00841878 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084187bu, 1u, 0x51ull, 0x0ull);
    {   /* 0084187b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084187cu, 1u, 0x51ull, 0x0ull);
    {   /* 0084187c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084187du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084187d MOV ECX,ESP */
    s3_instruction(c, 0x0084187fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0084187f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00841882u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00841882 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00841885u, 5u, 0x3e35e8ull, 0x0ull);
    {   /* 00841885 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x84188au);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x0084188au);
    s3_instruction(c, 0x0084188au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084188a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084188du, 5u, 0x2014e8ull, 0x0ull);
    {   /* 0084188d CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x841892u);
        recomp_call(c, 0x8438a6u);
    }
    s3_verify_return(c, 0x00841892u);
    s3_instruction(c, 0x00841892u, 2u, 0xc33bull, 0x0ull);
    {   /* 00841892 CMP EAX,EBX */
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
    s3_instruction(c, 0x00841894u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084189f; }  /* 00841894 JE 0x84189f */
    s3_instruction(c, 0x00841896u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00841896 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084189au, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0084189a CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0084189du, 2u, 0x35ebull, 0x0ull);
    goto L_008418d4;  /* 0084189d JMP 0x8418d4 */
L_0084189f: ;
    s3_instruction(c, 0x0084189fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0084189f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008418a2u, 4u, 0x10c7983ull, 0x0ull);
    {   /* 008418a2 CMP dword ptr [ECX + 0xc],0x1 */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x008418a6u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008418ce; }  /* 008418a6 JE 0x8418ce */
L_008418a8: ;
    s3_instruction(c, 0x008418a8u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 008418a8 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x008418abu, 3u, 0x5c083ull, 0x0ull);
    {   /* 008418ab ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x008418aeu, 3u, 0xc453bull, 0x0ull);
    {   /* 008418ae CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008418b1u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008418ce; }  /* 008418b1 JGE 0x8418ce */
    s3_instruction(c, 0x008418b3u, 3u, 0x20c083ull, 0x0ull);
    {   /* 008418b3 ADD EAX,0x20 */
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
    s3_instruction(c, 0x008418b6u, 3u, 0xc4539ull, 0x0ull);
    {   /* 008418b6 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x008418b9u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008418ce; }  /* 008418b9 JGE 0x8418ce */
    s3_instruction(c, 0x008418bbu, 4u, 0xc087d83ull, 0x0ull);
    {   /* 008418bb CMP dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008418bfu, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008418ce; }  /* 008418bf JLE 0x8418ce */
    s3_instruction(c, 0x008418c1u, 4u, 0x2c087d83ull, 0x0ull);
    {   /* 008418c1 CMP dword ptr [EBP + 0x8],0x2c */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008418c5u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008418ce; }  /* 008418c5 JGE 0x8418ce */
    s3_instruction(c, 0x008418c7u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 008418c7 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x008418cau, 2u, 0xc33bull, 0x0ull);
    {   /* 008418ca CMP EAX,EBX */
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
    s3_instruction(c, 0x008418ccu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008418e8; }  /* 008418cc JNE 0x8418e8 */
L_008418ce: ;
    s3_instruction(c, 0x008418ceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008418ce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008418d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008418d2 CMP ECX,EBX */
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
L_008418d4: ;
    s3_instruction(c, 0x008418d4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008418e2; }  /* 008418d4 JE 0x8418e2 */
    s3_instruction(c, 0x008418d6u, 1u, 0x53ull, 0x0ull);
    {   /* 008418d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418d7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008418d7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008418dau, 5u, 0x3e8fe8ull, 0x0ull);
    {   /* 008418da CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8418dfu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008418dfu);
    s3_instruction(c, 0x008418dfu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008418df MOV dword ptr [EBP + -0x1c],EBX */
L_008418e2: ;
    s3_instruction(c, 0x008418e2u, 1u, 0x47ull, 0x0ull);
    {   /* 008418e2 INC EDI */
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
    s3_instruction(c, 0x008418e3u, 5u, 0xffffff4ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00841834;  /* 008418e3 JMP 0x841834 */
L_008418e8: ;
    s3_instruction(c, 0x008418e8u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008418e8 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008418eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008418ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418efu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008418ef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008418f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008418f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418f3u, 5u, 0xffd9449de8ull, 0x0ull);
    {   /* 008418f3 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x8418f8u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x008418f8u);
    s3_instruction(c, 0x008418f8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008418f8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008418fau, 1u, 0x53ull, 0x0ull);
    {   /* 008418fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418fbu, 1u, 0x53ull, 0x0ull);
    {   /* 008418fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418fcu, 1u, 0x53ull, 0x0ull);
    {   /* 008418fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418fdu, 1u, 0x53ull, 0x0ull);
    {   /* 008418fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418feu, 1u, 0x53ull, 0x0ull);
    {   /* 008418fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008418ffu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008418ff PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841902u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00841902 MOV ECX,ESI */
    s3_instruction(c, 0x00841904u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00841904 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00841908u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00841908 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x84190bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084190bu);
    s3_instruction(c, 0x0084190bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0084190b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084190eu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0084190e LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00841912u, 1u, 0x50ull, 0x0ull);
    {   /* 00841912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841913u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00841913 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00841915u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00841915 MOV ECX,ESI */
    s3_instruction(c, 0x00841917u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00841917 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x84191au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084191au);
    s3_instruction(c, 0x0084191au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0084191a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084191du, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0084191d LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00841921u, 1u, 0x50ull, 0x0ull);
    {   /* 00841921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841922u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 00841922 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x00841928u, 5u, 0xb41f3e8ull, 0x0ull);
    {   /* 00841928 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x84192du);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0084192du);
    s3_instruction(c, 0x0084192du, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0084192d CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00841930u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00841930 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00841933u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841941; }  /* 00841933 JE 0x841941 */
    s3_instruction(c, 0x00841935u, 1u, 0x53ull, 0x0ull);
    {   /* 00841935 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841936u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00841936 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00841939u, 5u, 0xffbe7112e8ull, 0x0ull);
    {   /* 00841939 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x84193eu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0084193eu);
    s3_instruction(c, 0x0084193eu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084193e MOV dword ptr [EBP + -0x14],EBX */
L_00841941: ;
    s3_instruction(c, 0x00841941u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00841941 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841945u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00841945 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00841948u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841953; }  /* 00841948 JE 0x841953 */
    s3_instruction(c, 0x0084194au, 1u, 0x53ull, 0x0ull);
    {   /* 0084194a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084194bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0084194b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084194eu, 5u, 0x3e1be8ull, 0x0ull);
    {   /* 0084194e CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x841953u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00841953u);
L_00841953: ;
    s3_instruction(c, 0x00841953u, 2u, 0x16aull, 0x0ull);
    {   /* 00841953 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841955u, 1u, 0x58ull, 0x0ull);
    {   /* 00841955 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00841956u, 2u, 0xdebull, 0x0ull);
    goto L_00841965;  /* 00841956 JMP 0x841965 */
L_00841958: ;
    s3_instruction(c, 0x00841958u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 00841958 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x0084195eu, 5u, 0xa54c0e8ull, 0x0ull);
    {   /* 0084195e CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x841963u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00841963u);
    s3_instruction(c, 0x00841963u, 2u, 0xc033ull, 0x0ull);
    {   /* 00841963 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00841965: ;
    s3_instruction(c, 0x00841965u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00841965 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00841968u, 1u, 0x5full, 0x0ull);
    {   /* 00841968 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00841969u, 1u, 0x5eull, 0x0ull);
    {   /* 00841969 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084196au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084196a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00841971u, 1u, 0x5bull, 0x0ull);
    {   /* 00841971 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00841972u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00841972 LEAVE */
    s3_instruction(c, 0x00841973u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00841973 RET 0x8 */
}
void fn_00841976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00841976u, 5u, 0xac503cb8ull, 0x0ull);
    c->r[0] = 0xac503cu;  /* 00841976 MOV EAX,0xac503c */
    s3_instruction(c, 0x0084197bu, 5u, 0x21f218e8ull, 0x0ull);
    {   /* 0084197b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x841980u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00841980u);
    s3_instruction(c, 0x00841980u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00841980 SUB ESP,0xc */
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
    s3_instruction(c, 0x00841983u, 1u, 0x53ull, 0x0ull);
    {   /* 00841983 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841984u, 1u, 0x56ull, 0x0ull);
    {   /* 00841984 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841985u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00841985 MOV ESI,ECX */
    s3_instruction(c, 0x00841987u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 00841987 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0084198du, 7u, 0x61886848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x618u);  /* 0084198d LEA EAX,dword ptr [ESI + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x00841994u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00841994 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00841996u, 2u, 0xc085ull, 0x0ull);
    {   /* 00841996 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841998u, 1u, 0x57ull, 0x0ull);
    {   /* 00841998 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841999u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084199f; }  /* 00841999 JNE 0x84199f */
    s3_instruction(c, 0x0084199bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084199b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084199du, 2u, 0x3ebull, 0x0ull);
    goto L_008419a2;  /* 0084199d JMP 0x8419a2 */
L_0084199f: ;
    s3_instruction(c, 0x0084199fu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 0084199f MOV EBX,dword ptr [EAX + -0x4] */
L_008419a2: ;
    s3_instruction(c, 0x008419a2u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 008419a2 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008419a8u, 3u, 0x38788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x38u));  /* 008419a8 MOV EDI,dword ptr [EAX + 0x38] */
L_008419ab: ;
    s3_instruction(c, 0x008419abu, 2u, 0xfb3bull, 0x0ull);
    {   /* 008419ab CMP EDI,EBX */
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
    s3_instruction(c, 0x008419adu, 6u, 0x868d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841a39; }  /* 008419ad JGE 0x841a39 */
    s3_instruction(c, 0x008419b3u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 008419b3 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x008419b9u, 7u, 0x61886848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 4u + 0x618u));  /* 008419b9 MOV EAX,dword ptr [ESI + EAX*0x4 + 0x618] */
    s3_instruction(c, 0x008419c0u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 008419c0 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x008419c3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008419c3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008419c6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008419c6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008419c9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008419c9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008419ccu, 5u, 0x3ceee8ull, 0x0ull);
    {   /* 008419cc CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8419d1u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x008419d1u);
    s3_instruction(c, 0x008419d1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008419d1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008419d4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008419d4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008419d8u, 1u, 0x51ull, 0x0ull);
    {   /* 008419d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008419d9u, 1u, 0x51ull, 0x0ull);
    {   /* 008419d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008419dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008419da MOV ECX,ESP */
    s3_instruction(c, 0x008419dcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008419dc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008419dfu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 008419df MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x008419e2u, 5u, 0x3cd8e8ull, 0x0ull);
    {   /* 008419e2 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8419e7u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x008419e7u);
    s3_instruction(c, 0x008419e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008419e7 MOV ECX,ESI */
    s3_instruction(c, 0x008419e9u, 5u, 0x1eb8e8ull, 0x0ull);
    {   /* 008419e9 CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8419eeu);
        recomp_call(c, 0x8438a6u);
    }
    s3_verify_return(c, 0x008419eeu);
    s3_instruction(c, 0x008419eeu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 008419ee MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008419f1u, 3u, 0x384a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x38u));  /* 008419f1 MOV ECX,dword ptr [EDX + 0x38] */
    s3_instruction(c, 0x008419f4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008419f4 NEG EAX */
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
    s3_instruction(c, 0x008419f6u, 2u, 0xc01bull, 0x0ull);
    {   /* 008419f6 SBB EAX,EAX */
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
    s3_instruction(c, 0x008419f8u, 3u, 0xe4e083ull, 0x0ull);
    {   /* 008419f8 AND EAX,0xffffffe4 */
        uint32_t r_ = (c->r[0] & 0xffffffe4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008419fbu, 3u, 0x2ec083ull, 0x0ull);
    {   /* 008419fb ADD EAX,0x2e */
        uint32_t a_ = c->r[0], b_ = 0x2eu;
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
    s3_instruction(c, 0x008419feu, 3u, 0x84d3bull, 0x0ull);
    {   /* 008419fe CMP ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a01u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00841a0a; }  /* 00841a01 JGE 0x841a0a */
    s3_instruction(c, 0x00841a03u, 2u, 0xc803ull, 0x0ull);
    {   /* 00841a03 ADD ECX,EAX */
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
    s3_instruction(c, 0x00841a05u, 3u, 0x84d39ull, 0x0ull);
    {   /* 00841a05 CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a08u, 2u, 0x197cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00841a23; }  /* 00841a08 JL 0x841a23 */
L_00841a0a: ;
    s3_instruction(c, 0x00841a0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00841a0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a0eu, 2u, 0xd285ull, 0x0ull);
    {   /* 00841a0e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a10u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841a20; }  /* 00841a10 JE 0x841a20 */
    s3_instruction(c, 0x00841a12u, 2u, 0x6aull, 0x0ull);
    {   /* 00841a12 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841a14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00841a14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00841a17u, 5u, 0x3d52e8ull, 0x0ull);
    {   /* 00841a17 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x841a1cu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00841a1cu);
    s3_instruction(c, 0x00841a1cu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00841a1c AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00841a20: ;
    s3_instruction(c, 0x00841a20u, 1u, 0x47ull, 0x0ull);
    {   /* 00841a20 INC EDI */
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
    s3_instruction(c, 0x00841a21u, 2u, 0x88ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008419ab;  /* 00841a21 JMP 0x8419ab */
L_00841a23: ;
    s3_instruction(c, 0x00841a23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00841a23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a27u, 2u, 0xd285ull, 0x0ull);
    {   /* 00841a27 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00841a29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00841a35; }  /* 00841a29 JE 0x841a35 */
    s3_instruction(c, 0x00841a2bu, 2u, 0x6aull, 0x0ull);
    {   /* 00841a2b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00841a2du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00841a2d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00841a30u, 5u, 0x3d39e8ull, 0x0ull);
    {   /* 00841a30 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x841a35u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00841a35u);
L_00841a35: ;
    s3_instruction(c, 0x00841a35u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00841a35 MOV EAX,EDI */
    s3_instruction(c, 0x00841a37u, 2u, 0x3ebull, 0x0ull);
    goto L_00841a3c;  /* 00841a37 JMP 0x841a3c */
L_00841a39: ;
    s3_instruction(c, 0x00841a39u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00841a39 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00841a3c: ;
    s3_instruction(c, 0x00841a3cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00841a3c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00841a3fu, 1u, 0x5full, 0x0ull);
    {   /* 00841a3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00841a40u, 1u, 0x5eull, 0x0ull);
    {   /* 00841a40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00841a41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00841a41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00841a48u, 1u, 0x5bull, 0x0ull);
    {   /* 00841a48 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00841a49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00841a49 LEAVE */
    s3_instruction(c, 0x00841a4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00841a4a RET 0x4 */
}
void fn_0084a36b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a36bu, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 0084a36b TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a370u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a370 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a371u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084a371 MOV ESI,ECX */
    s3_instruction(c, 0x0084a373u, 6u, 0xd6850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0084a44f); return; }  /* 0084a373 JNE 0x84a44f */
    s3_instruction(c, 0x0084a379u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0084a379 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0084a37du, 3u, 0xde883ull, 0x0ull);
    {   /* 0084a37d SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x0084a380u, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0084a42f); return; }  /* 0084a380 JE 0x84a42f */
    s3_instruction(c, 0x0084a386u, 3u, 0xee883ull, 0x0ull);
    {   /* 0084a386 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x0084a389u, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0084a426); return; }  /* 0084a389 JE 0x84a426 */
    s3_instruction(c, 0x0084a38fu, 3u, 0xbe883ull, 0x0ull);
    {   /* 0084a38f SUB EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x0084a392u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a3dc; }  /* 0084a392 JE 0x84a3dc */
    s3_instruction(c, 0x0084a394u, 1u, 0x48ull, 0x0ull);
    {   /* 0084a394 DEC EAX */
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
    s3_instruction(c, 0x0084a395u, 1u, 0x48ull, 0x0ull);
    {   /* 0084a395 DEC EAX */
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
    s3_instruction(c, 0x0084a396u, 6u, 0xb3850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0084a44f); return; }  /* 0084a396 JNE 0x84a44f */
    s3_instruction(c, 0x0084a39cu, 10u, 0x1000000f086c7ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(0x1u));  /* 0084a39c MOV dword ptr [ESI + 0xf0],0x1 */
L_0084a3a6: ;
    s3_instruction(c, 0x0084a3a6u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0084a3a6 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0084a3acu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0084a3ac CMP EAX,0x3 */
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
    s3_instruction(c, 0x0084a3afu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0084a3ba; }  /* 0084a3af JL 0x84a3ba */
    s3_instruction(c, 0x0084a3b1u, 7u, 0xf4a683ull, 0x0ull);
    {   /* 0084a3b1 AND dword ptr [ESI + 0xf4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xf4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a3b8u, 2u, 0x7ebull, 0x0ull);
    goto L_0084a3c1;  /* 0084a3b8 JMP 0x84a3c1 */
L_0084a3ba: ;
    s3_instruction(c, 0x0084a3bau, 1u, 0x40ull, 0x0ull);
    {   /* 0084a3ba INC EAX */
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
    s3_instruction(c, 0x0084a3bbu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0084a3bb MOV dword ptr [ESI + 0xf4],EAX */
L_0084a3c1: ;
    s3_instruction(c, 0x0084a3c1u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0084a3c1 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0084a3c7u, 7u, 0xd4c6848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 8u + 0xd4u));  /* 0084a3c7 MOV EAX,dword ptr [ESI + EAX*0x8 + 0xd4] */
    s3_instruction(c, 0x0084a3ceu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084a3ce LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084a3d1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a3d1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a3d3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a3d3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a3d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a3d6u);
    s3_instruction(c, 0x0084a3d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a3d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a3d8u, 2u, 0xcc74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084a3a6; }  /* 0084a3d8 JE 0x84a3a6 */
    s3_instruction(c, 0x0084a3dau, 2u, 0x40ebull, 0x0ull);
    goto L_0084a41c;  /* 0084a3da JMP 0x84a41c */
L_0084a3dc: ;
    s3_instruction(c, 0x0084a3dcu, 10u, 0x1000000f086c7ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(0x1u));  /* 0084a3dc MOV dword ptr [ESI + 0xf0],0x1 */
L_0084a3e6: ;
    s3_instruction(c, 0x0084a3e6u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0084a3e6 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0084a3ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a3ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a3eeu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a3fc; }  /* 0084a3ee JNE 0x84a3fc */
    s3_instruction(c, 0x0084a3f0u, 10u, 0x3000000f486c7ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(0x3u));  /* 0084a3f0 MOV dword ptr [ESI + 0xf4],0x3 */
    s3_instruction(c, 0x0084a3fau, 2u, 0x7ebull, 0x0ull);
    goto L_0084a403;  /* 0084a3fa JMP 0x84a403 */
L_0084a3fc: ;
    s3_instruction(c, 0x0084a3fcu, 1u, 0x48ull, 0x0ull);
    {   /* 0084a3fc DEC EAX */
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
    s3_instruction(c, 0x0084a3fdu, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0084a3fd MOV dword ptr [ESI + 0xf4],EAX */
L_0084a403: ;
    s3_instruction(c, 0x0084a403u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0084a403 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0084a409u, 7u, 0xd4c6848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 8u + 0xd4u));  /* 0084a409 MOV EAX,dword ptr [ESI + EAX*0x8 + 0xd4] */
    s3_instruction(c, 0x0084a410u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084a410 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084a413u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084a413 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084a415u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084a415 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a418u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a418u);
    s3_instruction(c, 0x0084a418u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a418 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a41au, 2u, 0xca74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084a3e6; }  /* 0084a41a JE 0x84a3e6 */
L_0084a41c: ;
    s3_instruction(c, 0x0084a41cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084a41c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084a41fu, 5u, 0xece8ull, 0x0ull);
    {   /* 0084a41f CALL 0x84a510 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a424u);
        recomp_call(c, 0x84a510u);
    }
    s3_verify_return(c, 0x0084a424u);
    s3_instruction(c, 0x0084a424u, 2u, 0x29ebull, 0x0ull);
    TAIL_FN(0084a44f); return;  /* 0084a424 JMP 0x84a44f */
}
void fn_0084a426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a426u, 7u, 0xff000000f88e83ull, 0x0ull);
    {   /* 0084a426 OR dword ptr [ESI + 0xf8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a42du, 2u, 0x15ebull, 0x0ull);
    TAIL_FN(0084a444); return;  /* 0084a42d JMP 0x84a444 */
}
static void body_0084a42f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84a444u: goto L_0084a444;
    default: break;
    }
    s3_instruction(c, 0x0084a42fu, 7u, 0xf0be83ull, 0x0ull);
    {   /* 0084a42f CMP dword ptr [ESI + 0xf0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xf0u);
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
    s3_instruction(c, 0x0084a436u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0084a44f); return; }  /* 0084a436 JE 0x84a44f */
    s3_instruction(c, 0x0084a438u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 0084a438 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0084a43eu, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0084a43e MOV dword ptr [ESI + 0xf8],EAX */
L_0084a444: ;
    s3_instruction(c, 0x0084a444u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0084a444 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084a447u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084a447 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084a44au, 2u, 0x16aull, 0x0ull);
    {   /* 0084a44a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a44cu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084a44c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a44fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a44fu);
    TAIL_FN2(0084a44f); return;
}
void fn_0084a42f(X86 *RECOMP_CTX c) { body_0084a42f(c, 0u); }
void fn_0084a444(X86 *RECOMP_CTX c) { body_0084a42f(c, 0x84a444u); }
void fn_0084a44f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a44fu, 1u, 0x5eull, 0x0ull);
    {   /* 0084a44f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a450u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084a450 RET 0x8 */
}
void fn_0084a4d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a4d5u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 0084a4d5 CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a4ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0084a4dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4deu, 1u, 0x57ull, 0x0ull);
    {   /* 0084a4de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4dfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084a4df MOV EDI,ECX */
    s3_instruction(c, 0x0084a4e1u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a50b; }  /* 0084a4e1 JNE 0x84a50b */
    s3_instruction(c, 0x0084a4e3u, 2u, 0x6aull, 0x0ull);
    {   /* 0084a4e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4e5u, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 0084a4e5 PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4e9u, 3u, 0xfc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xfffffffcu);  /* 0084a4e9 LEA ESI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0084a4ecu, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 0084a4ec PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a4f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a4f0 MOV ECX,ESI */
    s3_instruction(c, 0x0084a4f2u, 5u, 0x195cf0e8ull, 0x0ull);
    {   /* 0084a4f2 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a4f7u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0084a4f7u);
    s3_instruction(c, 0x0084a4f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084a4f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a4f9u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084a50b; }  /* 0084a4f9 JNE 0x84a50b */
    s3_instruction(c, 0x0084a4fbu, 7u, 0xff000000f88f83ull, 0x0ull);
    {   /* 0084a4fb OR dword ptr [EDI + 0xf8],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0xf8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a502u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084a502 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084a504u, 2u, 0x16aull, 0x0ull);
    {   /* 0084a504 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a506u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a506 MOV ECX,ESI */
    s3_instruction(c, 0x0084a508u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084a508 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84a50bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084a50bu);
L_0084a50b: ;
    s3_instruction(c, 0x0084a50bu, 1u, 0x5full, 0x0ull);
    {   /* 0084a50b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084a50cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084a50c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a50du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0084a50d RET 0x10 */
}
static void body_0084ad3a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84adf3u: goto L_0084adf3;
    default: break;
    }
    s3_instruction(c, 0x0084ad3au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0084ad3a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0084ad3eu, 5u, 0x80000000a9ull, 0x0ull);
    {   /* 0084ad3e TEST EAX,0x80000000 */
        uint32_t r_ = (c->r[0] & 0x80000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad43u, 1u, 0x56ull, 0x0ull);
    {   /* 0084ad43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ad44u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084ad44 MOV ESI,ECX */
    s3_instruction(c, 0x0084ad46u, 6u, 0x107850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0084ae53); return; }  /* 0084ad46 JNE 0x84ae53 */
    s3_instruction(c, 0x0084ad4cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0084ad4c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0084ad50u, 3u, 0xde983ull, 0x0ull);
    {   /* 0084ad50 SUB ECX,0xd */
        uint32_t a_ = c->r[1], b_ = 0xdu;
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
    s3_instruction(c, 0x0084ad53u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0084ae33); return; }  /* 0084ad53 JE 0x84ae33 */
    s3_instruction(c, 0x0084ad59u, 3u, 0xee983ull, 0x0ull);
    {   /* 0084ad59 SUB ECX,0xe */
        uint32_t a_ = c->r[1], b_ = 0xeu;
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
    s3_instruction(c, 0x0084ad5cu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ad9d; }  /* 0084ad5c JE 0x84ad9d */
    s3_instruction(c, 0x0084ad5eu, 3u, 0xbe983ull, 0x0ull);
    {   /* 0084ad5e SUB ECX,0xb */
        uint32_t a_ = c->r[1], b_ = 0xbu;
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
    s3_instruction(c, 0x0084ad61u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084ade9; }  /* 0084ad61 JE 0x84ade9 */
    s3_instruction(c, 0x0084ad67u, 1u, 0x49ull, 0x0ull);
    {   /* 0084ad67 DEC ECX */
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
    s3_instruction(c, 0x0084ad68u, 1u, 0x49ull, 0x0ull);
    {   /* 0084ad68 DEC ECX */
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
    s3_instruction(c, 0x0084ad69u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ada9; }  /* 0084ad69 JE 0x84ada9 */
    s3_instruction(c, 0x0084ad6bu, 6u, 0xbed5a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbed5a0u);  /* 0084ad6b MOV ECX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0084ad71u, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 0084ad71 SHR EAX,0x10 */
    s3_instruction(c, 0x0084ad74u, 5u, 0xff25ull, 0x0ull);
    {   /* 0084ad74 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad79u, 3u, 0x36f883ull, 0x0ull);
    {   /* 0084ad79 CMP EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad7cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ad81; }  /* 0084ad7c JNE 0x84ad81 */
    s3_instruction(c, 0x0084ad7eu, 2u, 0x2a6aull, 0x0ull);
    {   /* 0084ad7e PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ad80u, 1u, 0x58ull, 0x0ull);
    {   /* 0084ad80 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0084ad81: ;
    s3_instruction(c, 0x0084ad81u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 0084ad81 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0084ad84u, 5u, 0x404087c80ull, 0x0ull);
    {   /* 0084ad84 CMP byte ptr [EAX + ECX*0x1 + 0x4],0x4 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad89u, 4u, 0x408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x4u);  /* 0084ad89 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x0084ad8du, 6u, 0xc0850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0084ae53); return; }  /* 0084ad8d JNE 0x84ae53 */
    s3_instruction(c, 0x0084ad93u, 4u, 0xe017883ull, 0x0ull);
    {   /* 0084ad93 CMP dword ptr [EAX + 0x1],0xe */
        uint32_t ad_ = (c->r[0] + 0x1u);
        uint32_t a_ = rd32(ad_), b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ad97u, 6u, 0xb6850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0084ae53); return; }  /* 0084ad97 JNE 0x84ae53 */
L_0084ad9d: ;
    s3_instruction(c, 0x0084ad9du, 7u, 0xff000001188e83ull, 0x0ull);
    {   /* 0084ad9d OR dword ptr [ESI + 0x118],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x118u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ada4u, 5u, 0x9fe9ull, 0x0ull);
    TAIL_FN2(0084ae48); return;  /* 0084ada4 JMP 0x84ae48 */
L_0084ada9: ;
    s3_instruction(c, 0x0084ada9u, 10u, 0x10000011086c7ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(0x1u));  /* 0084ada9 MOV dword ptr [ESI + 0x110],0x1 */
L_0084adb3: ;
    s3_instruction(c, 0x0084adb3u, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 0084adb3 MOV EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x0084adb9u, 3u, 0x7f883ull, 0x0ull);
    {   /* 0084adb9 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084adbcu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0084adc7; }  /* 0084adbc JL 0x84adc7 */
    s3_instruction(c, 0x0084adbeu, 7u, 0x114a683ull, 0x0ull);
    {   /* 0084adbe AND dword ptr [ESI + 0x114],0x0 */
        uint32_t ad_ = (c->r[6] + 0x114u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084adc5u, 2u, 0x7ebull, 0x0ull);
    goto L_0084adce;  /* 0084adc5 JMP 0x84adce */
L_0084adc7: ;
    s3_instruction(c, 0x0084adc7u, 1u, 0x40ull, 0x0ull);
    {   /* 0084adc7 INC EAX */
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
    s3_instruction(c, 0x0084adc8u, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0084adc8 MOV dword ptr [ESI + 0x114],EAX */
L_0084adce: ;
    s3_instruction(c, 0x0084adceu, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 0084adce MOV EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x0084add4u, 7u, 0xd4c6848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 8u + 0xd4u));  /* 0084add4 MOV EAX,dword ptr [ESI + EAX*0x8 + 0xd4] */
    s3_instruction(c, 0x0084addbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084addb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084addeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084adde MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084ade0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084ade0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ade3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ade3u);
    s3_instruction(c, 0x0084ade3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084ade3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ade5u, 2u, 0xcc74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084adb3; }  /* 0084ade5 JE 0x84adb3 */
    s3_instruction(c, 0x0084ade7u, 2u, 0x40ebull, 0x0ull);
    TAIL_FN2(0084ae29); return;  /* 0084ade7 JMP 0x84ae29 */
L_0084ade9: ;
    s3_instruction(c, 0x0084ade9u, 10u, 0x10000011086c7ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(0x1u));  /* 0084ade9 MOV dword ptr [ESI + 0x110],0x1 */
L_0084adf3: ;
    s3_instruction(c, 0x0084adf3u, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 0084adf3 MOV EAX,dword ptr [ESI + 0x114] */
    TAIL_FN2(0084adf9); return;
}
void fn_0084ad3a(X86 *RECOMP_CTX c) { body_0084ad3a(c, 0u); }
void fn_0084adf3(X86 *RECOMP_CTX c) { body_0084ad3a(c, 0x84adf3u); }
static void body_0084adf9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84ae29u: goto L_0084ae29;
    case 0x84ae53u: goto L_0084ae53;
    default: break;
    }
    s3_instruction(c, 0x0084adf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084adf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084adfbu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ae09; }  /* 0084adfb JNE 0x84ae09 */
    s3_instruction(c, 0x0084adfdu, 10u, 0x70000011486c7ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(0x7u));  /* 0084adfd MOV dword ptr [ESI + 0x114],0x7 */
    s3_instruction(c, 0x0084ae07u, 2u, 0x7ebull, 0x0ull);
    goto L_0084ae10;  /* 0084ae07 JMP 0x84ae10 */
L_0084ae09: ;
    s3_instruction(c, 0x0084ae09u, 1u, 0x48ull, 0x0ull);
    {   /* 0084ae09 DEC EAX */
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
    s3_instruction(c, 0x0084ae0au, 6u, 0x1148689ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0084ae0a MOV dword ptr [ESI + 0x114],EAX */
L_0084ae10: ;
    s3_instruction(c, 0x0084ae10u, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 0084ae10 MOV EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x0084ae16u, 7u, 0xd4c6848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] * 8u + 0xd4u));  /* 0084ae16 MOV EAX,dword ptr [ESI + EAX*0x8 + 0xd4] */
    s3_instruction(c, 0x0084ae1du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084ae1d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084ae20u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084ae20 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084ae22u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084ae22 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ae25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ae25u);
    s3_instruction(c, 0x0084ae25u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084ae25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ae27u, 2u, 0xca74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0084adf3); return; }  /* 0084ae27 JE 0x84adf3 */
L_0084ae29: ;
    s3_instruction(c, 0x0084ae29u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084ae29 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084ae2cu, 5u, 0xe3e8ull, 0x0ull);
    {   /* 0084ae2c CALL 0x84af14 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ae31u);
        recomp_call(c, 0x84af14u);
    }
    s3_verify_return(c, 0x0084ae31u);
    s3_instruction(c, 0x0084ae31u, 2u, 0x20ebull, 0x0ull);
    goto L_0084ae53;  /* 0084ae31 JMP 0x84ae53 */
L_0084ae53: ;
    s3_instruction(c, 0x0084ae53u, 1u, 0x5eull, 0x0ull);
    {   /* 0084ae53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ae54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084ae54 RET 0x8 */
}
void fn_0084adf9(X86 *RECOMP_CTX c) { body_0084adf9(c, 0u); }
void fn_0084ae29(X86 *RECOMP_CTX c) { body_0084adf9(c, 0x84ae29u); }
void fn_0084ae53(X86 *RECOMP_CTX c) { body_0084adf9(c, 0x84ae53u); }
static void body_0084ae33(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84ae48u: goto L_0084ae48;
    default: break;
    }
    s3_instruction(c, 0x0084ae33u, 7u, 0x110be83ull, 0x0ull);
    {   /* 0084ae33 CMP dword ptr [ESI + 0x110],0x0 */
        uint32_t ad_ = (c->r[6] + 0x110u);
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
    s3_instruction(c, 0x0084ae3au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0084ae53); return; }  /* 0084ae3a JE 0x84ae53 */
    s3_instruction(c, 0x0084ae3cu, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 0084ae3c MOV EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x0084ae42u, 6u, 0x1188689ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 0084ae42 MOV dword ptr [ESI + 0x118],EAX */
L_0084ae48: ;
    s3_instruction(c, 0x0084ae48u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0084ae48 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084ae4bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084ae4b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084ae4eu, 2u, 0x16aull, 0x0ull);
    {   /* 0084ae4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ae50u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084ae50 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ae53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ae53u);
    TAIL_FN2(0084ae53); return;
}
void fn_0084ae33(X86 *RECOMP_CTX c) { body_0084ae33(c, 0u); }
void fn_0084ae48(X86 *RECOMP_CTX c) { body_0084ae33(c, 0x84ae48u); }
void fn_0084aed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084aed9u, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 0084aed9 CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aee1u, 1u, 0x56ull, 0x0ull);
    {   /* 0084aee1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aee2u, 1u, 0x57ull, 0x0ull);
    {   /* 0084aee2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aee3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084aee3 MOV EDI,ECX */
    s3_instruction(c, 0x0084aee5u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084af0f; }  /* 0084aee5 JNE 0x84af0f */
    s3_instruction(c, 0x0084aee7u, 2u, 0x6aull, 0x0ull);
    {   /* 0084aee7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aee9u, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 0084aee9 PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aeedu, 3u, 0xfc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xfffffffcu);  /* 0084aeed LEA ESI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0084aef0u, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 0084aef0 PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084aef4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084aef4 MOV ECX,ESI */
    s3_instruction(c, 0x0084aef6u, 5u, 0x1952ece8ull, 0x0ull);
    {   /* 0084aef6 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84aefbu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0084aefbu);
    s3_instruction(c, 0x0084aefbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084aefb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084aefdu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084af0f; }  /* 0084aefd JNE 0x84af0f */
    s3_instruction(c, 0x0084aeffu, 7u, 0xff000001188f83ull, 0x0ull);
    {   /* 0084aeff OR dword ptr [EDI + 0x118],0xffffffff */
        uint32_t ad_ = (c->r[7] + 0x118u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084af06u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084af06 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084af08u, 2u, 0x16aull, 0x0ull);
    {   /* 0084af08 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084af0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084af0a MOV ECX,ESI */
    s3_instruction(c, 0x0084af0cu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0084af0c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x84af0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084af0fu);
L_0084af0f: ;
    s3_instruction(c, 0x0084af0fu, 1u, 0x5full, 0x0ull);
    {   /* 0084af0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084af10u, 1u, 0x5eull, 0x0ull);
    {   /* 0084af10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084af11u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0084af11 RET 0x10 */
}
